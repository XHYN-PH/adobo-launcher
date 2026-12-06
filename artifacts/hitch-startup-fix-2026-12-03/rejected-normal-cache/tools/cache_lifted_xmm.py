#!/usr/bin/env python3
"""Cache SIMD state in audited lifted hot functions, flushing at guest calls.

Only the two measured studiorender routines are enabled. Their only external
CPU call is f_2101080, bracketed by SPILL/RELOAD. Other lifted routines need an
equivalent boundary audit and differential tests before entering this list.
"""
import argparse
from pathlib import Path
import re

AUDITED = {0x2110F30, 0x2111170}
PURE_AUDITED = {0x2109A70}  # Measured normal packing leaf; no guest/helper calls.
MARKER = "/* L4D2 local SIMD cache: audited guest-call boundaries. */"


def extract_function(source, address):
    match = re.search(rf"^void f_{address:X}\(CPU \*c\) \{{\n.*?^\}}", source, re.M | re.S)
    if not match:
        raise ValueError(f"Missing lifted function f_{address:X}")
    return match


def cache_function(source, address):
    if address not in AUDITED | PURE_AUDITED:
        raise ValueError(f"f_{address:X} has not been audited")
    # Fail closed when lifting changes the call boundaries we have tested.
    calls = set(re.findall(r"\b(f_[0-9A-F]+)\(c\)", source))
    expected_calls = set() if address in PURE_AUDITED else {"f_2101080"}
    if calls != expected_calls:
        raise ValueError(f"Unexpected guest callees in f_{address:X}: {calls}")
    if expected_calls and source.count("SPILL(); f_2101080(c); RELOAD();") != 1:
        raise ValueError("Guest call is no longer bracketed by SPILL/RELOAD")
    if source.count("return;") != 1 or "SPILL(); return;" not in source:
        raise ValueError("Unrecognized lifted return boundary")
    # Any other helper accepting CPU* would need a separate SIMD-state audit.
    scrubbed = source.replace("f_2101080(c)", "")
    if re.search(r"\b\w+\(c(?:\s*[,)]|\s*\+)", scrubbed):
        raise ValueError("Unrecognized helper accepting CPU*")
    if MARKER in source:
        return source.replace("#pragma clang fp contract(off)\n",
                              "#pragma clang fp contract(off) exceptions(strict)\n")
    used = sorted({int(n) for n in re.findall(r"c->xmm\[([0-7])\]", source)})
    if not used or re.search(r"c->xmm\[(?![0-7]\])", source):
        raise ValueError("Nonconstant SIMD register index")
    body = re.sub(r"c->xmm\[([0-7])\]", lambda m: f"xmm_cache_{m[1]}", source)
    flush = " ".join(f"c->xmm[{n}] = xmm_cache_{n};" for n in used)
    reload = " ".join(f"xmm_cache_{n} = c->xmm[{n}];" for n in used)
    body = body.replace("SPILL();", flush + " SPILL();")
    body = body.replace("RELOAD();", "RELOAD(); " + reload)
    lines = [f"    Xmm xmm_cache_{n} = c->xmm[{n}];" for n in used]
    # Keep ordinary x86 SSE multiply/add operations separate; do not introduce
    # fused arithmetic when making values visible to the host register allocator.
    # Strict exceptions also preserve NaN operand ordering on ARM64; without it
    # the register allocator can select a different NaN payload than the source.
    prefix = "\n    " + MARKER + "\n#ifdef __clang__\n#pragma clang fp contract(off) exceptions(strict)\n#endif\n"
    prefix += "\n".join(lines) + "\n"
    return body.replace("{\n", "{" + prefix, 1)


def optimize(source, addresses=None):
    for address in sorted(AUDITED if addresses is None else addresses):
        match = extract_function(source, address)
        replacement = cache_function(match[0], address)
        source = source[:match.start()] + replacement + source[match.end():]
    return source


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--function", action="append", type=lambda v: int(v, 0),
                        help="Explicit audited function address; default retains the original pair")
    args = parser.parse_args()
    args.output.write_text(optimize(args.source.read_text(), args.function))


if __name__ == "__main__":
    main()

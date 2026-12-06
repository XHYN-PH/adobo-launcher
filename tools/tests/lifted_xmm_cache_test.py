#!/usr/bin/env python3
"""Differentially execute the original and cached lifted hot routines."""
import argparse
import importlib.util
from pathlib import Path
import subprocess
import uuid

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location("cache_xmm", ROOT / "tools/cache_lifted_xmm.py")
cache = importlib.util.module_from_spec(spec)
spec.loader.exec_module(cache)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path,
                        default=ROOT / "tools/tests/fixtures/lifted_studiorender_xmm.c")
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--cc", default="clang")
    parser.add_argument("--android-serial", help="Run a cross-compiled test on this ADB device")
    args = parser.parse_args()
    out = args.output.resolve()
    (out / "android").mkdir(parents=True, exist_ok=True)
    (out / "android/log.h").write_text("#pragma once\n")
    original = args.source.read_text()
    if cache.MARKER in original:
        raise ValueError("Use the pre-optimization source for the differential reference")
    includes = '#include "x86.h"\n#include "lift_prelude.h"\nvoid f_2101080(CPU *c);\n'
    parts = []
    for address in sorted(cache.AUDITED):
        function = cache.extract_function(original, address)[0]
        parts.append(function.replace(f"f_{address:X}(", f"original_{address:X}(", 1))
        transformed = cache.cache_function(function, address)
        assert cache.cache_function(transformed, address) == transformed
        parts.append(transformed.replace(f"f_{address:X}(", f"cached_{address:X}(", 1))
    (out / "functions.c").write_text(includes + "\n\n".join(parts) + "\n")
    harness = ROOT / "tools/tests/lifted_xmm_cache_test.c"
    exe = out / "differential"
    sanitizers = [] if args.android_serial else ["-fsanitize=address,undefined", "-fno-omit-frame-pointer"]
    command = [args.cc, "-std=c11", "-O3", "-fno-strict-aliasing", "-fwrapv", "-ffp-contract=off",
               *sanitizers, "-I", str(ROOT / "runtime"),
               "-I", str(ROOT / "gen"), "-I", str(out), str(out / "functions.c"), str(harness),
               "-lm", "-o", str(exe)]
    subprocess.run(command, check=True)
    if args.android_serial:
        adb = ["adb", "-s", args.android_serial]
        remote = "/data/local/tmp/l4d2-xmm-test-" + uuid.uuid4().hex
        try:
            subprocess.run(adb + ["push", str(exe), remote], check=True)
            subprocess.run(adb + ["shell", "chmod", "700", remote], check=True)
            subprocess.run(adb + ["shell", remote], check=True, timeout=30)
        finally:
            subprocess.run(adb + ["shell", "rm", "-f", remote], check=False)
    else:
        subprocess.run([str(exe)], check=True)


if __name__ == "__main__":
    main()

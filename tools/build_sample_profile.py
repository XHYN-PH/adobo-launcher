#!/usr/bin/env python3
"""Convert matching simpleperf CPU samples into Clang sample PGO and hot layout.

This emits context-free line samples for lifted C functions. It does not invent
branch traces or call counts: the header entry count remains zero. Unresolved
addresses are omitted and coverage is recorded in the manifest. Profiles are
valid only for the recorded source and matching ELF build ID.
"""
import argparse
from collections import Counter, defaultdict
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]


def digest(path):
    checksum = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            checksum.update(block)
    return checksum.hexdigest()


def build_id(readelf, binary):
    text = subprocess.check_output([str(readelf), "-n", str(binary)], text=True)
    return re.search(r"Build ID: ([0-9a-f]+)", text)[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--input", action="append", type=Path, required=True)
    parser.add_argument("--symbols", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--ndk", type=Path, default=os.environ.get("ANDROID_NDK_HOME"))
    parser.add_argument("--max-units", type=int, default=24)
    args = parser.parse_args()
    if not args.ndk:
        sdk = os.environ.get("ANDROID_SDK_ROOT") or os.environ.get("ANDROID_HOME")
        if not sdk:
            for line in (ROOT / "android/local.properties").read_text().splitlines():
                if line.startswith("sdk.dir="):
                    sdk = line.split("=", 1)[1]
        args.ndk = Path(sdk) / "ndk/27.2.12479018"
    if args.max_units < 1:
        parser.error("--max-units must be positive")
    ndk = args.ndk.resolve()
    llvm = ndk / "toolchains/llvm/prebuilt/linux-x86_64/bin"
    binary = args.symbols.resolve() / "libmain.so"
    expected_id = build_id(llvm / "llvm-readelf", binary)
    sys.path.insert(0, str(ndk / "simpleperf"))
    from simpleperf_report_lib import ReportLib
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    addresses = Counter()
    symbols = {}
    total_samples = 0
    for recording in args.input:
        lib = ReportLib()
        lib.SetSymfs(str(args.symbols.resolve()))
        lib.SetRecordFile(str(recording.resolve()))
        checked = set()
        while sample := lib.GetNextSample():
            total_samples += 1
            symbol = lib.GetSymbolOfCurrentSample()
            if not symbol.dso_name.endswith("/libmain.so"):
                continue
            if symbol.dso_name not in checked:
                actual_id = lib.GetBuildIdForPath(symbol.dso_name).lower().removeprefix("0x")
                if actual_id != expected_id:
                    raise RuntimeError(f"ELF/profile build ID mismatch: {actual_id} != {expected_id}")
                checked.add(symbol.dso_name)
            if not re.fullmatch(r"f_[0-9A-F]+", symbol.symbol_name):
                continue
            address = symbol.vaddr_in_file
            addresses[address] += 1
            symbols[address] = (symbol.symbol_name, symbol.symbol_addr)
        lib.Close()
    if not addresses:
        raise RuntimeError("No lifted function samples found")
    queries = sorted(set(addresses) | {start for _, start in symbols.values()})
    print(f"Symbolizing {len(queries)} addresses from {total_samples} samples", flush=True)
    result = subprocess.run([str(llvm / "llvm-addr2line"), "-e", str(binary), "--addresses",
                             "--functions", "--inlines"],
                            input="\n".join(hex(a) for a in queries) + "\n", text=True,
                            capture_output=True, check=True)
    (output / "address-lines.txt").write_text(result.stdout)
    frames = {}
    current = None
    pending = []
    for line in result.stdout.splitlines():
        if re.fullmatch(r"0x[0-9a-fA-F]+", line):
            if current is not None:
                frames[current] = list(zip(pending[::2], pending[1::2]))
            current = int(line, 16)
            pending = []
        else:
            pending.append(line)
    if current is not None:
        frames[current] = list(zip(pending[::2], pending[1::2]))

    def location(address, name):
        for function, path in reversed(frames.get(address, [])):
            match = re.match(r"(.*?/gen/[^:]+\.c):(\d+)(?:\s|$|:)", path)
            if function == name and match and int(match[2]) > 0:
                return Path(match[1]), int(match[2])
        return None

    lines = defaultdict(Counter)
    units = Counter()
    resolved = 0
    for address, count in addresses.items():
        name, start = symbols[address]
        origin, point = location(start, name), location(address, name)
        if not origin or not point or origin[0] != point[0]:
            continue
        offset = point[1] - origin[1]
        if not 0 <= offset < 65536:
            continue
        lines[name][offset] += count
        units[str(point[0].relative_to(ROOT))] += count
        resolved += count
    if not lines:
        raise RuntimeError("No source lines resolved; retain matching unstripped DWARF")
    profile = output / "game.proftext"
    with profile.open("w") as stream:
        for name, body in sorted(lines.items()):
            stream.write(f"{name}:{sum(body.values())}:0\n")
            for offset, count in sorted(body.items()):
                stream.write(f" {offset}: {count}\n")
    binary_profile = output / "game.profdata"
    subprocess.run([str(llvm / "llvm-profdata"), "merge", "--sample", str(profile),
                    "-o", str(binary_profile)], check=True)
    order = output / "hot-symbols.order"
    order.write_text("\n".join(sorted(lines, key=lambda n: -sum(lines[n].values()))) + "\n")
    selected = units.most_common(args.max_units)
    manifest = {
        "format": "clang-context-free-sample-profile", "elf_build_id": expected_id,
        "training_binary_sha256": digest(binary),
        "inputs": {str(p.resolve()): digest(p) for p in args.input},
        "total_cpu_samples": total_samples, "lifted_samples": sum(addresses.values()),
        "resolved_lifted_samples": resolved, "functions": len(lines),
        "profile": str(binary_profile), "profile_sha256": digest(binary_profile),
        "symbol_order": str(order), "symbol_order_sha256": digest(order),
        "units": [{"path": p, "samples": count, "sha256": digest(ROOT / p)} for p, count in selected],
        "selected_sample_coverage": sum(n for _, n in selected) / resolved,
        "limitations": ["Context-free line samples; no branch tracing or estimated entry counts",
                        "No invented discriminator values; validate performance on separate scenes"],
    }
    (output / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
    print(output / "manifest.json", flush=True)


if __name__ == "__main__":
    main()

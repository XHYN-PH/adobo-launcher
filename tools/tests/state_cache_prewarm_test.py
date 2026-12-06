#!/usr/bin/env python3
"""Exercise actual DXVK prewarm queue methods with a small shader fixture."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--cc", default="clang++")
    parser.add_argument("--source", type=Path, default=ROOT / "reference/dxvk-gplall/src/dxvk/dxvk_state_cache.cpp")
    parser.add_argument("--android-serial")
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    source = args.source.read_text()
    methods = []
    for name in ("registerShader", "mapShaderToPipeline"):
        start = source.index("  void DxvkStateCache::" + name + "(")
        end = source.index("\n  }", start) + len("\n  }")
        methods.append(source[start:end])
    (args.output / "prewarm-methods.inc").write_text("\n".join(methods))
    binary = args.output / "prewarm-test"
    command = [args.cc, "-std=c++17", "-O2", "-g", "-pthread", "-I" + str(args.output.resolve()),
               str(ROOT / "tools/tests/state_cache_prewarm_test.cpp"), "-o", str(binary)]
    command += ["-static-libstdc++"] if args.android_serial else ["-fsanitize=address,undefined"]
    subprocess.run(command, check=True)
    if args.android_serial:
        import uuid
        remote = "/data/local/tmp/l4d2-prewarm-test-" + uuid.uuid4().hex
        adb = ["adb", "-s", args.android_serial]
        try:
            subprocess.run(adb + ["push", str(binary), remote], check=True)
            subprocess.run(adb + ["shell", "chmod", "700", remote], check=True)
            subprocess.run(adb + ["shell", remote], check=True)
        finally:
            subprocess.run(adb + ["shell", "rm", "-f", remote], check=True)
    else:
        subprocess.run([str(binary)], check=True)


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""Verify the actual hint-group selector against live procfs worker threads."""
import argparse
from pathlib import Path
import subprocess
import uuid

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--cc", default="clang")
    parser.add_argument("--android-serial")
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    source = (ROOT / "runtime/performance.c").read_text()
    start = source.index("static size_t frame_threads(")
    end = source.index("\n}\n", start) + 3
    (args.output / "frame-threads.inc").write_text(source[start:end])
    binary = args.output / "frame-threads-test"
    flags = [] if args.android_serial else ["-fsanitize=address,undefined"]
    subprocess.run([args.cc, "-std=c11", "-O2", "-g", "-pthread", *flags,
                    "-I" + str(args.output.resolve()), str(ROOT / "tools/tests/frame_threads_test.c"),
                    "-o", str(binary)], check=True)
    if args.android_serial:
        adb = ["adb", "-s", args.android_serial]
        remote = "/data/local/tmp/l4d2-frame-threads-" + uuid.uuid4().hex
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

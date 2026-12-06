#!/usr/bin/env python3
"""Compile and exercise the actual bounded fixture codec and state guard."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    include = ROOT / "reference/dxvk-gplall/include"
    command = ["clang++", "-std=c++17", "-O1", "-g", "-fno-strict-aliasing",
               "-fsanitize=address,undefined", "-I", str(ROOT / "runtime")]
    for directory in ["native/directx", "native/windows", "native", ""]:
        command += ["-I", str(include / directory)]
    exe = args.output.resolve() / "fixture-test"
    command += [str(ROOT / "tools/tests/draw_fixture_test.cpp"), "-o", str(exe)]
    subprocess.run(command, check=True)
    result = subprocess.run([str(exe)], capture_output=True, text=True)
    (args.output / "result.txt").write_text(result.stdout + result.stderr)
    print(result.stdout + result.stderr, end="")
    result.check_returncode()


if __name__ == "__main__":
    main()

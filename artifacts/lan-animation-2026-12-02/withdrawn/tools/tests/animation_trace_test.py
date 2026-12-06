#!/usr/bin/env python3
"""Build/run the actual animation diagnostic against mock guest interfaces."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', required=True, type=Path)
    parser.add_argument('--cc', default='clang')
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    traces = args.output / 'traces'
    traces.mkdir(exist_ok=True)
    binary = args.output / 'animation-trace-test'
    subprocess.run([args.cc, '-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror',
                    '-fsanitize=address,undefined', '-fno-omit-frame-pointer',
                    str(ROOT / 'tools/tests/animation_trace_test.c'), '-o', str(binary)], check=True)
    subprocess.run([str(binary.resolve()), str(traces.resolve())], check=True, timeout=30)


if __name__ == '__main__':
    main()

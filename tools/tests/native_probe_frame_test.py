#!/usr/bin/env python3
"""Exercise actual native draw() dispatch/order and pattern bounds without a GPU."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    source = (ROOT / "runtime/renderers/native_vulkan/presentation.cpp").read_text()
    start = source.index("bool Context::draw()")
    end = source.rindex("} // namespace native_vk")
    prefix = '''#include "context.h"
#include "pattern.h"
#include <algorithm>
#include <stdexcept>
extern "C" {
#include "rt.h"
}
#include "perf.h"
#include "renderer_backend.h"
namespace native_vk {
'''
    (output / "native-draw.inc").write_text(prefix + source[start:end] + "}\n")
    command = ["clang++", "-std=c++17", "-O1", "-g", "-fsanitize=address,undefined",
               "-I", str(output), "-I", str(ROOT / "runtime"),
               "-I", str(ROOT / "runtime/renderers/native_vulkan"),
               "-I", str(ROOT / "reference/renderer/android-arm64/include"),
               "-I", str(ROOT / "reference/dxvk-gplall/include/vulkan/include"),
               str(ROOT / "tools/tests/native_probe_frame_test.cpp"), "-o", str(output / "frame-test")]
    subprocess.run(command, check=True)
    result = subprocess.run([str(output / "frame-test")], capture_output=True, text=True)
    (output / "result.txt").write_text(result.stdout + result.stderr)
    print(result.stdout + result.stderr, end="")
    result.check_returncode()


if __name__ == "__main__":
    main()

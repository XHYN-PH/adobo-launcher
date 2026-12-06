#!/usr/bin/env python3
"""Exercise the actual bridge shadow/mirror implementation without a GPU."""
import argparse
from pathlib import Path
import subprocess
import uuid

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--cc", default="clang++")
    parser.add_argument("--android-serial")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    source = (ROOT / "runtime/d3d9_bridge.cpp").read_text()
    start = source.index("namespace {\nstruct Shadow")
    end = source.index("\nnamespace {\nbool is_block_format", start)
    prefix = """#include "buffer_dirty.h"
#include "stall_trace.h"
int rt_stall_enabled = 0, rt_vertex_ranges_enabled = 1, rt_shadow_reuse_enabled = 1; int rt_stall_frame_only=0, rt_stall_model_detail=0;
extern "C" void rt_stall_finish(StallKind, uint64_t, uint64_t) {}
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <map>
#include <mutex>
#include <pthread.h>
#include <vector>
using DWORD = uint32_t;
constexpr DWORD D3DLOCK_READONLY = 0x10, D3DLOCK_NOOVERWRITE = 0x1000, D3DLOCK_DISCARD = 0x2000;
extern uint8_t *MEM;
uint32_t gmalloc(uint32_t);
void gfree(uint32_t);
[[noreturn]] void rt_fatal(const char *, ...);
"""
    (output / "bridge-shadow.inc").write_text(prefix + source[start:end])
    exe = output / "buffer-test"
    flags = ["-static-libstdc++"] if args.android_serial else ["-fsanitize=address,undefined", "-g"]
    subprocess.run([args.cc, "-std=c++17", "-O3", "-pthread", *flags, "-I", str(output), "-I", str(ROOT / "runtime"),
                    str(ROOT / "tools/tests/bridge_buffer_test.cpp"), "-o", str(exe)], check=True)
    if args.android_serial:
        adb = ["adb", "-s", args.android_serial]
        remote = "/data/local/tmp/l4d2-buffer-test-" + uuid.uuid4().hex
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

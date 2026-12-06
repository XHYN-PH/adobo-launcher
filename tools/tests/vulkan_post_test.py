#!/usr/bin/env python3
"""Run the actual Vulkan post proxy against essential failure/lifecycle contracts."""
import argparse
from pathlib import Path
import subprocess
import os

ROOT = Path(__file__).resolve().parents[2]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--output', type=Path, required=True)
args = parser.parse_args()
out = args.output.resolve()
(out / 'include/android').mkdir(parents=True, exist_ok=True)
(out / 'include/android/log.h').write_text('#pragma once\n#define ANDROID_LOG_INFO 4\nint __android_log_print(int, const char*, const char*, ...);\n')
exe = out / 'vulkan-post-test'
subprocess.run(['clang', '-std=c11', '-O1', '-g', '-pthread',
                '-fsanitize=address,undefined', '-fno-omit-frame-pointer',
                '-Wall', '-Wextra', '-Werror=incompatible-function-pointer-types',
                '-I' + str(out / 'include'),
                '-I' + str(ROOT / 'reference/dxvk-gplall/include/vulkan/include'),
                str(ROOT / 'tools/tests/vulkan_post_test.c'), '-lm', '-o', str(exe)], check=True)
env = os.environ.copy()
env.update(L4D2_DEBUG_LOGGING='1', L4D2_INTERNAL_DIR=str(out))
subprocess.run([str(exe)], check=True, env=env)
trace = (out / 'vulkan-post.log').read_text()
assert 'Swapchain direct:' in trace and 'Post pipeline created: mode=3' in trace
assert (out / 'vulkan-post.log').stat().st_size < 256 * 1024

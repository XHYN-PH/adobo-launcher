#!/usr/bin/env python3
"""Exercise actual native state storage/custom COM blocks, without a GPU or APK."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import uuid
from d3d9_test_device import generate_test_device
ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--cxx', default='clang++')
    parser.add_argument('--adb', default='adb')
    parser.add_argument('--android-serial')
    args = parser.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    include = generate_test_device(out)
    text = (ROOT/'runtime/shims/touch.cpp').read_text()
    start = text.index('    d->SetVertexShader(nullptr);', text.index('g_state->Capture();'))
    end = text.index('    const int MAX_QUADS', start)
    (out/'touch-ui-setup.inc').write_text(text[start:end])
    flags = [] if args.android_serial else ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
    exe = out/'device-state-test'
    command = [args.cxx, '-std=c++17', '-O1', '-g', '-pthread', '-Wall', '-Wextra', '-Werror', '-Wno-unused-parameter', *flags, '-I', str(out), '-I', str(ROOT/'runtime')]
    for folder in ['native/directx', 'native/windows', 'native', '']:
        command += ['-I', str(include/folder)]
    command += [str(ROOT/'runtime/renderers/native_vulkan'/name) for name in ['texture_resources.cpp', 'ui_state.cpp', 'device_state.cpp']]
    command += [str(ROOT/'tools/tests/native_device_state_test.cpp')]
    if args.android_serial:
        command += ['-static-libstdc++', '-Wl,-z,max-page-size=16384']
    command += ['-o', str(exe)]
    (out/'build-command.json').write_text(json.dumps(command, indent=2)+'\n')
    build = subprocess.run(command, capture_output=True, text=True)
    (out/'build.log').write_text(build.stdout+build.stderr); build.check_returncode()
    if args.android_serial:
        adb = [args.adb, '-s', args.android_serial]; remote = '/data/local/tmp/l4d2-device-state-'+uuid.uuid4().hex
        try:
            subprocess.run(adb+['push', str(exe), remote], check=True, capture_output=True)
            subprocess.run(adb+['shell', 'chmod', '700', remote], check=True)
            result = subprocess.run(adb+['shell', remote], capture_output=True, text=True, timeout=90)
        finally:
            subprocess.run(adb+['shell', 'rm', '-f', remote], check=False)
    else:
        result = subprocess.run([str(exe)], capture_output=True, text=True, timeout=90)
    log = result.stdout+result.stderr; (out/'result.txt').write_text(log); print(log); result.check_returncode()
    assert 'AddressSanitizer' not in log and 'runtime error:' not in log and 'Native device state suite passed' in log
    files = ['runtime/renderers/native_vulkan/'+name for name in ['device_state.h', 'device_state.cpp', 'ui_state.h', 'ui_state.cpp', 'texture_resources.h', 'texture_resources.cpp']]
    files += ['tools/tests/native_device_state_test.cpp', 'tools/tests/native_device_state_test.py', 'tools/tests/d3d9_test_device.py', 'runtime/shims/touch.cpp']
    (out/'result.json').write_text(json.dumps({'passed': True, 'android_serial': args.android_serial, 'sanitizers': None if args.android_serial else 'ASan/UBSan', 'gpu_or_game_test': False, 'predefined_state_blocks_supported': False, 'sources': {name: hashlib.sha256((ROOT/name).read_bytes()).hexdigest() for name in files}}, indent=2)+'\n')


if __name__ == '__main__':
    main()

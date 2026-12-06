#!/usr/bin/env python3
"""Test production native CPU objects, with optional real draw packets and ARM64 ADB execution."""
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
    parser.add_argument('packets', nargs='*', type=Path)
    args = parser.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    include = generate_test_device(out)
    packets = [p.resolve() for p in args.packets]
    for packet in packets:
        if not packet.is_file():
            parser.error(f'missing packet: {packet}')
    flags = [] if args.android_serial else ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
    exe = out/'object-resources-test'
    command = [args.cxx, '-std=c++17', '-O1', '-g', '-pthread', '-Wall', '-Wextra', '-Werror', '-Wno-unused-parameter', *flags, '-I', str(out), '-I', str(ROOT/'runtime')]
    for folder in ['native/directx', 'native/windows', 'native', '']:
        command += ['-I', str(include/folder)]
    names = ['texture_resources.cpp', 'ui_state.cpp', 'device_state.cpp', 'object_resources.cpp']
    command += [str(ROOT/'runtime/renderers/native_vulkan'/name) for name in names]
    command += [str(ROOT/'tools/tests/native_object_resources_test.cpp')]
    if args.android_serial:
        command += ['-static-libstdc++', '-Wl,-z,max-page-size=16384']
    command += ['-o', str(exe)]
    (out/'build-command.json').write_text(json.dumps(command, indent=2)+'\n')
    build = subprocess.run(command, capture_output=True, text=True)
    (out/'build.log').write_text(build.stdout+build.stderr); build.check_returncode()
    if args.android_serial:
        adb = [args.adb, '-s', args.android_serial]
        remote = '/data/local/tmp/l4d2-native-objects-'+uuid.uuid4().hex
        subprocess.run(adb+['shell', 'mkdir', '-p', remote], check=True, capture_output=True)
        try:
            subprocess.run(adb+['push', str(exe), remote+'/test'], check=True, capture_output=True)
            filenames = []
            for index, packet in enumerate(packets):
                filename = f'{remote}/{index:03d}.l4draw'; filenames.append(filename)
                subprocess.run(adb+['push', str(packet), filename], check=True, capture_output=True)
            subprocess.run(adb+['shell', 'chmod', '700', remote+'/test'], check=True)
            result = subprocess.run(adb+['shell', remote+'/test', *filenames], capture_output=True, text=True, timeout=90)
        finally:
            subprocess.run(adb+['shell', 'rm', '-rf', remote], check=False)
    else:
        result = subprocess.run([str(exe), *map(str, packets)], capture_output=True, text=True, timeout=90)
    log = result.stdout+result.stderr; (out/'result.txt').write_text(log); print(log); result.check_returncode()
    assert 'AddressSanitizer' not in log and 'runtime error:' not in log and 'Native object resources suite passed' in log
    files = ['runtime/renderers/native_vulkan/'+name for name in names]
    files += ['runtime/renderers/native_vulkan/'+name for name in ['device_state.h', 'object_resources.h']]
    files += ['tools/tests/native_object_resources_test.cpp', 'tools/tests/native_object_fixture.h', 'tools/tests/native_object_resources_test.py', 'tools/tests/d3d9_test_device.py', 'runtime/buffer_dirty.h', 'runtime/draw_fixture.h']
    (out/'result.json').write_text(json.dumps({
        'passed': True, 'android_serial': args.android_serial,
        'sanitizers': None if args.android_serial else 'ASan/UBSan',
        'gpu_or_game_test': False,
        'packets': {str(p): hashlib.sha256(p.read_bytes()).hexdigest() for p in packets},
        'sources': {name: hashlib.sha256((ROOT/name).read_bytes()).hexdigest() for name in files},
    }, indent=2)+'\n')


if __name__ == '__main__':
    main()

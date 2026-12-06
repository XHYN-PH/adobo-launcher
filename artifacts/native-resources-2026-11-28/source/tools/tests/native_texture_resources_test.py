#!/usr/bin/env python3
"""Exercise actual native texture COM objects on host or ARM64, without a GPU."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import subprocess
import uuid

ROOT = Path(__file__).resolve().parents[2]


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--output', type=Path, required=True)
    p.add_argument('--cxx', default='clang++')
    p.add_argument('--android-serial')
    p.add_argument('--adb', default='adb')
    p.add_argument('--planes', type=Path, help='raw yuv420p frames (optional real Bink data)')
    p.add_argument('--width', type=int, default=0)
    p.add_argument('--height', type=int, default=0)
    a = p.parse_args()
    out = a.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    # This fake device exists only in the test executable. Generate all its
    # non-resource methods from the exact local D3D9 ABI rather than omitting
    # virtual slots or casting a smaller IUnknown to IDirect3DDevice9.
    include = ROOT / 'reference/dxvk-gplall/include'
    header = (include / 'native/directx/d3d9.h').read_text()
    block = header.split('DECLARE_INTERFACE_(IDirect3DDevice9,IUnknown)', 1)[1].split('};', 1)[0]
    pattern = r'STDMETHOD(?:_\(\s*([^,]+),\s*(\w+)\)|\(\s*(\w+)\))\(THIS(_)?\s*(.*?)\)\s*PURE;'
    methods = []
    for typ, name, normal, has_args, args in re.findall(pattern, block, re.S):
        name = name or normal; typ = typ or 'HRESULT'
        args = ' '.join(args.split()) if has_args else ''
        if name == 'QueryInterface':
            body = 'if(!ppvObject)return E_POINTER; *ppvObject=nullptr; if(riid!=__uuidof(IUnknown) && riid!=__uuidof(IDirect3DDevice9))return E_NOINTERFACE; *ppvObject=this; AddRef(); return S_OK;'
        elif name == 'AddRef':
            body = 'return ++references;'
        elif name == 'Release':
            body = 'assert(references>1); return --references;'
        else:
            body = 'return D3DERR_NOTAVAILABLE;' if typ == 'HRESULT' else ('return {};' if typ != 'void' else '')
        methods.append(f'{typ} STDMETHODCALLTYPE {name}({args}) override {{ {body} }}')
    assert len(methods) == 119, len(methods)
    fake = '#pragma once\nstruct TestDevice final:IDirect3DDevice9 { std::atomic<ULONG> references{1};\n'
    (out / 'test-device.h').write_text(fake + '\n'.join(methods) + '\n};\n')
    exe = out / 'texture-test'
    flags = [] if a.android_serial else ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
    command = [a.cxx, '-std=c++17', '-O1', '-g', '-pthread', '-Wall', '-Wextra', '-Werror',
               '-Wno-unused-parameter', *flags, '-I', str(out), '-I', str(ROOT / 'runtime')]
    for item in ['native/directx', 'native/windows', 'native', '']:
        command += ['-I', str(include / item)]
    command += [str(ROOT / 'runtime/renderers/native_vulkan/texture_resources.cpp'),
                str(ROOT / 'tools/tests/native_texture_resources_test.cpp')]
    if a.android_serial:
        command += ['-static-libstdc++', '-Wl,-z,max-page-size=16384']
    command += ['-o', str(exe)]
    (out / 'build-command.json').write_text(json.dumps(command, indent=2) + '\n')
    build = subprocess.run(command, capture_output=True, text=True)
    (out / 'build.log').write_text(build.stdout + build.stderr); build.check_returncode()
    arguments = []
    if a.planes:
        if a.width <= 0 or a.height <= 0 or a.width % 2 or a.height % 2:
            p.error('--planes needs positive even --width/--height')
        arguments = [str(a.planes.resolve()), str(a.width), str(a.height)]
    if a.android_serial:
        adb = [a.adb, '-s', a.android_serial]
        remote = '/data/local/tmp/l4d2-texture-' + uuid.uuid4().hex
        try:
            subprocess.run(adb + ['push', str(exe), remote], check=True, capture_output=True)
            subprocess.run(adb + ['shell', 'chmod', '700', remote], check=True)
            if arguments:
                subprocess.run(adb + ['push', arguments[0], remote + '.planes'], check=True, capture_output=True)
                arguments[0] = remote + '.planes'
            result = subprocess.run(adb + ['shell', remote, *arguments], capture_output=True, text=True, timeout=60)
        finally:
            subprocess.run(adb + ['shell', 'rm', '-f', remote, remote + '.planes'], check=False)
    else:
        result = subprocess.run([str(exe), *arguments], capture_output=True, text=True, timeout=60)
    log = result.stdout + result.stderr
    (out / 'result.txt').write_text(log); print(log); result.check_returncode()
    assert 'AddressSanitizer' not in log and 'runtime error:' not in log
    sources = ['runtime/renderers/native_vulkan/texture_resources.h',
               'runtime/renderers/native_vulkan/texture_resources.cpp',
               'tools/tests/native_texture_resources_test.cpp', 'tools/tests/native_texture_resources_test.py']
    metadata = {'passed': True, 'android_serial': a.android_serial,
                'sanitizers': None if a.android_serial else 'ASan/UBSan',
                'gpu_rendering': False,
                'sources': {f: hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in sources}}
    if a.planes:
        metadata['planes'] = {'sha256': hashlib.sha256(a.planes.read_bytes()).hexdigest(),
                              'width': a.width, 'height': a.height, 'format': 'yuv420p'}
    (out / 'result.json').write_text(json.dumps(metadata, indent=2) + '\n')


if __name__ == '__main__':
    main()

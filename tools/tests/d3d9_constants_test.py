#!/usr/bin/env python3
"""Compile actual setter bodies and state helpers against a CPU-only device fixture."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]

def function(source, anchor, prefix):
    start = source.index(anchor)
    start = source.rfind(prefix, 0, start)
    brace = source.index('{', start)
    depth = 1; end = brace + 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]

def main():
    p = argparse.ArgumentParser(); p.add_argument('--output', type=Path, required=True)
    p.add_argument('--original', type=Path, required=True)
    p.add_argument('--compiler', default='g++'); p.add_argument('--android', action='store_true')
    a = p.parse_args(); out = a.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    src = ROOT / 'reference/dxvk-gplall/src/d3d9'
    current = (src / 'd3d9_device.cpp').read_text(); original = a.original.read_text()
    header = (src / 'd3d9_device.h').read_text()
    bodies = []
    for text, name in ((current, 'TestDevice'), (original, 'OriginalDevice')):
        body = function(text, 'HRESULT D3D9DeviceEx::SetShaderConstants(', '  template <')
        bodies.append(body.replace('D3D9DeviceEx::', name + '::').replace('D3D9ConstantSets&', 'FixtureConstants&'))
    methods = '\n'.join(function(header, name, '    template <') for name in (
        'inline static constexpr uint32_t DetermineSoftwareRegCount()',
        'inline uint32_t DetermineHardwareRegCount() const'))
    (out / 'actual_setters.h').write_text('\n'.join(bodies))
    (out / 'actual_limits.h').write_text(methods)
    flags = ['-std=c++17', '-DDXVK_NATIVE', '-O3' if a.android else '-O2']
    if not a.android: flags += ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
    inc = ROOT / 'reference/dxvk-gplall/include'
    for path in (ROOT/'reference/dxvk-gplall/src', inc/'native/windows', inc/'native/directx',
                 inc/'vulkan/include', inc/'spirv/include', ROOT/'build_renderer/dxvk', out):
        flags += ['-I' + str(path)]
    if a.android: flags += ['-static-libstdc++']
    command = [a.compiler, *flags, str(Path(__file__).with_suffix('.cpp')), '-o', str(out/'constants-test')]
    subprocess.run(command, check=True)
    if not a.android: subprocess.run([str(out/'constants-test')], check=True)

if __name__ == '__main__': main()

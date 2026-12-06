#!/usr/bin/env python3
"""Feed production native COM resource roundtrips into the actual fixture GPU renderer.

Pixel failures keep a nonzero exit status, even when byte roundtrips, retirement
and sanitizers pass. This is a host component test, not native menu/game routing.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
from d3d9_test_device import generate_test_device

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--cxx', default='clang++')
    parser.add_argument('--icd', type=Path, required=True)
    parser.add_argument('--video-driver', choices=['offscreen', 'x11', 'wayland'], default='offscreen', help='isolate SDL host video initialization (no game window)')
    parser.add_argument('--baseline', type=Path, help='prior fixture GPU result.json with rgba_fnv per original fixture')
    parser.add_argument('--runtime-compiler-root', type=Path, help='compile legacy bytecode at runtime before actual GPU draws')
    parser.add_argument('--link-compiler-root', type=Path, help='link native COM compiler without the outer runtime reference comparison')
    parser.add_argument('--resident-buffers', action='store_true', help='use persistent mapped geometry versions and fenced batches')
    parser.add_argument('packets', nargs='+', type=Path)
    args = parser.parse_args()
    out = args.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    include = generate_test_device(out)
    inputs = []; original = {}
    for index, path in enumerate(args.packets):
        packet = path.resolve(); shaders = packet.with_suffix('.l4vk')
        if not packet.is_file() or not shaders.is_file():
            parser.error(f'missing fixture or shader pack: {packet}')
        target = out/'inputs'/f'{index:03d}'/packet.name
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(packet, target); shutil.copyfile(shaders, target.with_suffix('.l4vk'))
        inputs += [str(target), str(target.with_suffix('.l4vk'))]
        original[str(target)] = str(packet.relative_to(ROOT))
    exe = out/'object-gpu'
    command = [args.cxx, '-std=c++17', '-O1', '-g', '-pthread', '-ffunction-sections', '-fdata-sections', '-Wl,--gc-sections', '-fsanitize=address,undefined', '-fno-omit-frame-pointer', '-DL4D2_TEST_NATIVE_OBJECTS=1', '-I', str(out), '-I', str(ROOT/'gen'), '-I', str(ROOT/'runtime'), '-I', str(include/'vulkan/include')]
    for folder in ['native/directx', 'native/windows', 'native', '']:
        command += ['-I', str(include/folder)]
    command += [str(ROOT/'tools/tests/native_fixture_gpu_test.cpp')]
    names = ['context.cpp', 'fixture_present.cpp', 'texture_resources.cpp', 'ui_state.cpp', 'device_state.cpp', 'object_resources.cpp', 'buffer_upload.cpp', 'render_targets.cpp', 'device.cpp']
    command += [str(ROOT/'runtime/renderers/native_vulkan'/name) for name in names]
    command += [str(ROOT/'runtime/d3d9_bcemu.cpp'), '-lSDL3', '-o', str(exe)]
    if args.runtime_compiler_root or args.link_compiler_root:
        compiler_root=(args.runtime_compiler_root or args.link_compiler_root).resolve()
        command += ['-I', str(compiler_root/'include'), str(ROOT/'runtime/renderers/native_vulkan/shader_compiler.cpp'), str(compiler_root/'lib/libvkd3d-shader.so'), '-Wl,-rpath,'+str(compiler_root/'lib')]
    if args.runtime_compiler_root:command+=['-DL4D2_TEST_RUNTIME_SHADERS=1']
    if not (args.runtime_compiler_root or args.link_compiler_root):parser.error('native device path requires --runtime-compiler-root or --link-compiler-root')
    if args.resident_buffers:
        command += ['-DL4D2_TEST_BUFFER_UPLOADS=1']
    (out/'build-command.json').write_text(json.dumps(command, indent=2)+'\n')
    build = subprocess.run(command, capture_output=True, text=True)
    (out/'build.log').write_text(build.stdout+build.stderr); build.check_returncode()
    env = os.environ.copy(); env['VK_DRIVER_FILES'] = env['VK_ICD_FILENAMES'] = str(args.icd.resolve())
    env['VK_LOADER_LAYERS_DISABLE'] = '~implicit~'
    env['SDL_VIDEO_DRIVER'] = env['SDL_VIDEODRIVER'] = args.video_driver
    (out/'run-command.json').write_text(json.dumps({'command': [str(exe), *inputs], 'environment': {k: env[k] for k in ['VK_DRIVER_FILES', 'VK_ICD_FILENAMES', 'VK_LOADER_LAYERS_DISABLE', 'SDL_VIDEO_DRIVER', 'SDL_VIDEODRIVER']}}, indent=2)+'\n')
    result = subprocess.run([str(exe), *inputs], env=env, capture_output=True, text=True, timeout=120)
    log = result.stdout+result.stderr; (out/'result.txt').write_text(log); print(log)
    sanitizer_clean = 'AddressSanitizer' not in log and 'LeakSanitizer' not in log and 'runtime error:' not in log
    rows = []
    baseline = {str((ROOT/p['fixture']).resolve()): p for p in json.loads(args.baseline.read_text())['rows']} if args.baseline else {}
    for match in re.finditer(r'FIXTURE file=(.+?) max_error=(\d+) bound=2 different=(\d+) coverage=(\d+) live=0 hash=([0-9a-f]+)', log):
        filename, maximum, different, coverage, fnv = match.groups(); source = original[filename]
        row = {'fixture': source, 'max_error': int(maximum), 'different_bytes': int(different), 'coverage': int(coverage), 'rgba_fnv': fnv, 'pixel_pass': int(maximum)<=2 and int(coverage)>=64, 'sha256': hashlib.sha256(Path(filename+'.host.raw').read_bytes()).hexdigest()}
        if baseline:
            row['baseline_output_match'] = fnv == baseline[str((ROOT/source).resolve())]['rgba_fnv']
        rows.append(row)
    executed = len(rows)==len(args.packets) and log.count('byte_exact=1 live=0')==len(args.packets)
    sources = ['runtime/renderers/native_vulkan/'+name for name in names]
    sources += ['runtime/renderers/native_vulkan/'+name for name in ['object_resources.h', 'device_state.h', 'fixture.cpp', 'fixture_data.h', 'fixture_pipeline.h']]
    sources += ['tools/tests/native_object_fixture.h', 'tools/tests/native_object_gpu_test.py', 'tools/tests/native_fixture_gpu_test.cpp', 'tools/tests/d3d9_test_device.py', 'runtime/draw_fixture.h', 'runtime/d3d9_bcemu.cpp']
    sources += ['runtime/renderers/native_vulkan/device.h','runtime/renderers/native_vulkan/device_unavailable.h','runtime/renderers/native_vulkan/fixture_device.h','runtime/renderers/native_vulkan/buffer_upload.h','runtime/renderers/native_vulkan/render_targets.h']
    if args.runtime_compiler_root or args.link_compiler_root:
        sources += ['runtime/renderers/native_vulkan/'+n for n in ['shader_compiler.h','shader_compiler.cpp','fixture_shader.h']]
    metadata = {'returncode': result.returncode, 'executed_all_with_resource_roundtrip': executed, 'numeric_pass': all(r['pixel_pass'] for r in rows) and executed, 'bound': 2, 'sanitizers': 'ASan/UBSan, uninstrumented driver', 'sanitizer_clean': sanitizer_clean, 'gpu_validation_layer': False, 'video_driver': args.video_driver, 'icd': str(args.icd.resolve()), 'baseline': str(args.baseline) if args.baseline else None, 'baseline_outputs_match': all(r['baseline_output_match'] for r in rows) if baseline and executed else None, 'rows': rows, 'sources': {p: hashlib.sha256((ROOT/p).read_bytes()).hexdigest() for p in sources}}
    if args.runtime_compiler_root:
        metadata['runtime_compiler_library_sha256']=hashlib.sha256((args.runtime_compiler_root/'lib/libvkd3d-shader.so').read_bytes()).hexdigest()
        metadata['all_runtime_compiles_byte_exact']=log.count('offline_byte_exact=1')==len(args.packets)
        assert metadata['all_runtime_compiles_byte_exact']
    metadata['resident_buffers']=args.resident_buffers
    if args.resident_buffers:
        metadata['all_resident_draw_batches_retired']=len(re.findall(r'NATIVE_BUFFERS .*submitted=4 retired=4 live=0 unsafe=0',log))==len(args.packets)
        assert metadata['all_resident_draw_batches_retired']
        metadata['all_owned_targets_retired']=log.count('NATIVE_TARGETS allocations=2 targets=0 live=0 unsafe=0')==len(args.packets)
        assert metadata['all_owned_targets_retired']
        metadata['all_native_COM_draws_retired']=log.count('NATIVE_COM factories=1/1 devices=1/1 indexed=1 completed=1 unavailable=0 live_objects=0 live_textures=0')==len(args.packets)
        assert metadata['all_native_COM_draws_retired']
    (out/'result.json').write_text(json.dumps(metadata, indent=2)+'\n')
    assert executed, 'not every resource roundtrip/GPU retirement completed'
    assert sanitizer_clean, 'sanitizer diagnostics (see result.txt)'
    if baseline:
        assert metadata['baseline_outputs_match'], 'resource roundtrip changed prior GPU output'
    raise SystemExit(result.returncode)


if __name__ == '__main__':
    main()

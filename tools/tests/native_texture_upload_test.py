#!/usr/bin/env python3
"""Run actual native Vulkan uploads and GPU sampling, without installing an APK."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import struct
import subprocess
import uuid
from d3d9_test_device import generate_test_device

ROOT = Path(__file__).resolve().parents[2]


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--output', type=Path, required=True)
    p.add_argument('--cxx', default='clang++')
    p.add_argument('--android-serial')
    p.add_argument('--adb', default='adb')
    p.add_argument('--driver', choices=['system', 'turnip'], default='system')
    p.add_argument('--planes', type=Path)
    p.add_argument('--width', type=int, default=1280)
    p.add_argument('--height', type=int, default=720)
    p.add_argument('--icd', type=Path, help='isolate one host ICD, without changing system settings')
    p.add_argument('--disable-implicit-layers', action='store_true')
    p.add_argument('--ui-draw', action='store_true', help='run production UI rasterization using this standalone loader')
    p.add_argument('--media', action='store_true', help='run direct native YUV compositor')
    a = p.parse_args()
    if a.ui_draw and a.media:
        p.error('choose --ui-draw or --media')
    if a.driver == 'turnip' and not a.android_serial:
        p.error('Turnip control uses the installed Android driver/hooks')
    out = a.output.resolve(); out.mkdir(parents=True, exist_ok=True)
    if a.ui_draw:
        if a.planes:
            p.error('--ui-draw has its own fixture; omit --planes')
        touch = (ROOT/'runtime/shims/touch.cpp').read_text()
        start = touch.index('    d->SetVertexShader(nullptr);', touch.index('g_state->Capture();'))
        end = touch.index('    const int MAX_QUADS', start)
        (out/'touch-ui-setup.inc').write_text(touch[start:end])
        start = touch.index('void quad_uv(')
        end = touch.index('\nvoid quad(', start)
        (out/'touch-quad.inc').write_text(touch[start:end])
        start = touch.index('static void glyph_rows(')
        end = touch.index('\nvoid make_pill_texture(', start)
        artwork = touch[start:end].replace('IDirect3DDevice9 *d', 'TextureDevice *d')
        (out/'touch-artwork.inc').write_text(artwork)
    include = generate_test_device(out)
    shader = out / 'texture-sample.spv'
    shader_command = ['glslangValidator', '-V', '--target-env', 'vulkan1.1',
                      str(ROOT/'tools/tests/native_texture_sample.comp'), '-o', str(shader)]
    compile_shader = subprocess.run(shader_command, capture_output=True, text=True)
    (out/'shader.log').write_text(compile_shader.stdout+compile_shader.stderr); compile_shader.check_returncode()
    subprocess.run(['spirv-val', '--target-env', 'vulkan1.1', str(shader)], check=True)
    words = struct.unpack('<'+'I'*(shader.stat().st_size//4), shader.read_bytes())
    (out/'texture-sample.h').write_text('static constexpr uint32_t sample_spirv[]={'+','.join(hex(w) for w in words)+'};\n')
    flags = [] if a.android_serial else ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
    exe = out/'upload-test'
    command = [a.cxx, '-std=c++17', '-O1', '-g', '-pthread', '-Wall', '-Wextra', '-Werror',
               '-Wno-unused-parameter', '-Wno-missing-field-initializers', *flags,
               '-I', str(out), '-I', str(ROOT/'runtime'), '-I', str(include/'vulkan/include')]
    for item in ['native/directx', 'native/windows', 'native', '']:
        command += ['-I', str(include/item)]
    command += [str(ROOT/'runtime/renderers/native_vulkan'/f) for f in ['texture_resources.cpp', 'texture_upload.cpp', 'ui_state.cpp', 'texture_bindings.cpp']]
    if a.ui_draw:
        command += [str(ROOT/'runtime/renderers/native_vulkan'/name) for name in ['ui_renderer.cpp', 'device_state.cpp']]
    if a.media:
        command += [str(ROOT/'runtime/renderers/native_vulkan/media_renderer.cpp')]
    test = 'native_media_test.cpp' if a.media else 'native_ui_draw_test.cpp' if a.ui_draw else 'native_texture_upload_test.cpp'
    command += [str(ROOT/'tools/tests'/test)]
    if a.android_serial:
        archive = ROOT/'android/app/.cxx/RelWithDebInfo/416q6i38/arm64-v8a/adrenotools'
        command += ['-I', str(ROOT/'reference/libadrenotools/include'), str(archive/'libadrenotools.a'),
                    str(archive/'lib/linkernsbypass/liblinkernsbypass.a'), '-static-libstdc++',
                    '-landroid', '-llog', '-Wl,-z,max-page-size=16384']
    command += ['-ldl', '-o', str(exe)]
    (out/'build-command.json').write_text(json.dumps(command, indent=2)+'\n')
    build = subprocess.run(command, capture_output=True, text=True)
    (out/'build.log').write_text(build.stdout+build.stderr); build.check_returncode()
    arguments = []
    if a.ui_draw:
        arguments = ['--ui-output', str(out/'ui.ppm')]
    if a.planes:
        arguments = ['--planes', str(a.planes.resolve()), str(a.width), str(a.height)]
    if a.android_serial:
        adb = [a.adb, '-s', a.android_serial]
        remote = '/data/local/tmp/l4d2-upload-'+uuid.uuid4().hex
        try:
            subprocess.run(adb+['push', str(exe), remote], check=True, capture_output=True)
            subprocess.run(adb+['shell', 'chmod', '700', remote], check=True)
            if a.planes:
                subprocess.run(adb+['push', arguments[1], remote+'.planes'], check=True, capture_output=True)
                arguments[1] = remote+'.planes'
            if a.ui_draw:
                arguments[1] = remote+'.ppm'
            if a.driver == 'turnip':
                package = subprocess.check_output(adb+['shell', 'pm', 'path', 'com.xhyn.adobo.launcher'], text=True).strip()
                libraries = package.removeprefix('package:').rsplit('/', 1)[0]+'/lib/arm64/'
                arguments += ['--turnip', libraries]
            result = subprocess.run(adb+['shell', remote, *arguments], capture_output=True, text=True, timeout=120)
            if a.ui_draw and result.returncode == 0:
                subprocess.run(adb+['pull', remote+'.ppm', str(out/'ui.ppm')], check=True, capture_output=True)
                subprocess.run(adb+['pull', remote+'.ppm.hud.ppm', str(out/'ui.ppm.hud.ppm')], check=True, capture_output=True)
        finally:
            subprocess.run(adb+['shell', 'rm', '-f', remote, remote+'.planes', remote+'.ppm', remote+'.ppm.hud.ppm'], check=False)
    else:
        env = os.environ.copy()
        if a.icd:
            env['VK_DRIVER_FILES'] = str(a.icd.resolve())
        if a.disable_implicit_layers:
            env['VK_LOADER_LAYERS_DISABLE'] = '~implicit~'
        result = subprocess.run([str(exe), *arguments], capture_output=True, text=True, timeout=120, env=env)
    log = result.stdout+result.stderr; (out/'result.txt').write_text(log); print(log); result.check_returncode()
    assert 'AddressSanitizer' not in log and 'runtime error:' not in log
    if a.media:
        assert 'Native media compositor suite passed' in log
    elif a.ui_draw:
        assert 'UI production rasterization passed' in log and 'Native Vulkan UI draw suite passed' in log
    else:
        assert 'FORMATS cases=13 raw_exact=1' in log and 'FAULTS ' in log and 'BINDINGS ' in log and 'suite passed' in log
    files = ['runtime/renderers/native_vulkan/texture_resources.h', 'runtime/renderers/native_vulkan/texture_resources.cpp',
             'runtime/renderers/native_vulkan/texture_upload.h', 'runtime/renderers/native_vulkan/texture_upload.cpp',
             'runtime/renderers/native_vulkan/ui_state.h', 'runtime/renderers/native_vulkan/ui_state.cpp',
             'runtime/renderers/native_vulkan/texture_bindings.h', 'runtime/renderers/native_vulkan/texture_bindings.cpp',
             'tools/tests/native_texture_upload_test.cpp', 'tools/tests/native_texture_upload_test.py',
             'tools/tests/native_texture_sample.comp', 'tools/tests/d3d9_test_device.py']
    if a.ui_draw:
        files += ['runtime/renderers/native_vulkan/ui_renderer.h', 'runtime/renderers/native_vulkan/ui_renderer.cpp',
                  'runtime/renderers/native_vulkan/device_state.h', 'runtime/renderers/native_vulkan/device_state.cpp',
                  'runtime/renderers/native_vulkan/ui_shaders.h', 'runtime/renderers/native_vulkan/shaders/ui.vert',
                  'runtime/renderers/native_vulkan/shaders/ui.frag', 'runtime/renderers/native_vulkan/shaders/ui_color.frag',
                  'tools/build_native_ui_shaders.py', 'tools/tests/native_ui_draw_test.cpp', 'runtime/shims/touch.cpp']
    if a.media:
        files += ['runtime/renderers/native_vulkan/'+name for name in ['media_renderer.h','media_renderer.cpp','media_shader.h','shaders/media.comp']]
        files += ['tools/build_native_media_shader.py','tools/tests/native_media_test.cpp']
    data = {'passed': True, 'android_serial': a.android_serial, 'driver_requested': a.driver,
            'sanitizers': None if a.android_serial else 'ASan/UBSan (host code; driver uninstrumented)',
            'gpu_validation_layer': False, 'wsi_or_game_test': False, 'ui_rasterization': a.ui_draw, 'media_composition': a.media,
            'host_icd': str(a.icd) if a.icd else None,
            'host_implicit_layers_disabled': a.disable_implicit_layers,
            'sources': {f: hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}}
    if a.planes:
        data['planes_sha256'] = hashlib.sha256(a.planes.read_bytes()).hexdigest()
    (out/'result.json').write_text(json.dumps(data, indent=2)+'\n')


if __name__ == '__main__':
    main()

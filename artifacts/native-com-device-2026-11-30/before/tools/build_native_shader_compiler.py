#!/usr/bin/env python3
"""Build only pinned vkd3d-shader 2.2 out of tree; no SDL, driver or APK rebuild."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[1]


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--output', type=Path, required=True)
    p.add_argument('--platform', choices=['android', 'host'], default='android')
    p.add_argument('--ndk', type=Path, default=Path('/home/xhyn/Android/Sdk/ndk/27.2.12479018'))
    p.add_argument('--sanitize', action='store_true', help='instrument host compiler C sources with ASan/UBSan')
    p.add_argument('--jobs', type=int, choices=range(1, 5), default=3)
    a = p.parse_args()
    if a.sanitize and a.platform != 'host':
        p.error('--sanitize requires --platform host')
    source = ROOT/'reference/vkd3d-2.2'; out = a.output.resolve()
    if not (source/'configure').is_file():
        p.error('pinned reference/vkd3d-2.2 source is missing')
    marker = out/'build-owner.json'
    owner = {'builder': 'l4d2-native-shader-2.2', 'platform': a.platform, 'sanitize': a.sanitize}
    if out.exists() and any(out.iterdir()) and (not marker.exists() or json.loads(marker.read_text()) != owner):
        p.error('output is not a matching owned compiler build; choose a new directory')
    out.mkdir(parents=True, exist_ok=True); marker.write_text(json.dumps(owner, indent=2)+'\n')
    build = out/'build';build.mkdir(exist_ok=True)
    env = os.environ.copy();env['PERL5LIB'] = str(ROOT/'reference/vkd3d-host-deps/JSON-4.10/lib')
    env['CPPFLAGS'] = f'-I{ROOT}/reference/dxvk-gplall/include/vulkan/include -I{ROOT}/reference/spirv-headers/include'
    env['CFLAGS'] = '-O2 -g -fPIC -fvisibility=hidden'
    env['LDFLAGS'] = ''
    configure = [str(source/'configure'), '--disable-tests', '--disable-demos', '--without-ncurses', '--without-xcb', '--without-spirv-tools', '--disable-static', '--enable-shared']
    library_flags = '-avoid-version -Wl,--version-script='+str(source/'libs/vkd3d-shader/vkd3d_shader.map')
    if a.platform == 'android':
        tc = a.ndk.resolve()/'toolchains/llvm/prebuilt/linux-x86_64/bin'
        env.update(CC=str(tc/'aarch64-linux-android31-clang'), AR=str(tc/'llvm-ar'), RANLIB=str(tc/'llvm-ranlib'), STRIP=str(tc/'llvm-strip'))
        configure += ['--host=aarch64-linux-android', '--build=x86_64-pc-linux-gnu']
        empty = out/'empty-pkgconfig';empty.mkdir(exist_ok=True)
        env.update(PKG_CONFIG_LIBDIR=str(empty), PKG_CONFIG_PATH='')
        env['LDFLAGS'] = '-Wl,-z,max-page-size=16384 -Wl,-z,common-page-size=16384'
        library_flags += ' '+env['LDFLAGS']
    else:
        env['CC'] = 'clang'
        if a.sanitize:
            env['CFLAGS'] += ' -fsanitize=address,undefined -fno-omit-frame-pointer'
            env['LDFLAGS'] = '-fsanitize=address,undefined'
            library_flags += ' '+env['LDFLAGS']
    commands = [configure,
        ['make', f'-j{a.jobs}', 'include/private/vkd3d_version.h', 'include/private/spirv_grammar.h', 'libs/vkd3d-shader/hlsl.tab.c', 'libs/vkd3d-shader/hlsl.yy.c', 'libs/vkd3d-shader/preproc.tab.c', 'libs/vkd3d-shader/preproc.yy.c'],
        ['make', f'-j{a.jobs}', 'libvkd3d-shader.la', 'libvkd3d_shader_la_LDFLAGS='+library_flags]]
    (out/'commands.json').write_text(json.dumps({'commands': commands, 'environment': {k:env[k] for k in ['CC','CFLAGS','CPPFLAGS','LDFLAGS','PERL5LIB','AR','RANLIB','PKG_CONFIG_LIBDIR'] if k in env}},indent=2)+'\n')
    for command, log in zip(commands, ['configure.log', 'generate.log', 'build.log']):
        with (out/log).open('w') as f:
            subprocess.run(command, cwd=build, env=env, stdout=f, stderr=subprocess.STDOUT, check=True)
    lib = out/'lib/libvkd3d-shader.so';lib.parent.mkdir(exist_ok=True)
    shutil.copyfile(build/'.libs/libvkd3d-shader.so', lib)
    include = out/'include';include.mkdir(exist_ok=True)
    for name in ['vkd3d_shader.h', 'vkd3d_types.h', 'vkd3d_windows.h']:
        shutil.copyfile(source/'include'/name, include/name)
    shutil.copyfile(source/'COPYING', out/'COPYING')
    hashes = {str(path.relative_to(ROOT)): hashlib.sha256(path.read_bytes()).hexdigest()
              for folder in [source/'libs/vkd3d-shader',source/'libs/vkd3d-common',source/'include']
              for path in sorted(folder.rglob('*')) if path.is_file()}
    meta = {**owner, 'library': str(lib), 'library_sha256': hashlib.sha256(lib.read_bytes()).hexdigest(), 'sources':hashes,
            'archive_sha256': '6f8cdbfc52e36eb74ab6aff42b1e958c3d9af912ab8f23d16d63711f2bab051b', 'origin':'https://dl.winehq.org/vkd3d/source/vkd3d-2.2.tar.xz'}
    (out/'manifest.json').write_text(json.dumps(meta,indent=2)+'\n');print(lib)


if __name__ == '__main__':
    main()

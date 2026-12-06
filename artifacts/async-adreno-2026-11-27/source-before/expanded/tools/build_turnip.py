#!/usr/bin/env python3
"""Build the pinned DD-Turnip Android source with 4/16 KB ELF compatibility."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import tarfile
from setup_gpu import ROOT, VERSION, ARCHIVES


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def tree_digest(path):
    h = hashlib.sha256()
    for f in sorted(path.rglob('*')):
        rel = f.relative_to(path)
        # Meson downloads wrap dependencies into the source tree. Their
        # archives are independently checksum-pinned by the .wrap files.
        if rel.parts[0] == 'subprojects' and len(rel.parts) > 1:
            if rel.parts[1] != 'packagefiles' and not (len(rel.parts) == 2 and f.suffix == '.wrap'):
                continue
        if f.is_file() and not {'.git', '__pycache__'}.intersection(rel.parts):
            h.update(str(rel).encode() + b'\0')
            h.update(bytes.fromhex(digest(f)))
    return h.hexdigest()


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--ndk', type=Path, default=Path.home()/'Android/Sdk/ndk/27.2.12479018')
    ap.add_argument('--log-dir', type=Path, default=ROOT/'artifacts/turnip-build')
    args = ap.parse_args()
    if not 1 <= args.jobs <= 4:
        ap.error('--jobs must be 1–4')
    logs = args.log_dir.resolve(); logs.mkdir(parents=True, exist_ok=True)
    package = ROOT/f'reference/drivers/DD-Turnip-v{VERSION}'
    archive = package/f'DD-Turnip-v{VERSION}-source.tar.xz'
    if not archive.exists() or digest(archive) != ARCHIVES[archive.name]:
        ap.error('Run tools/setup_gpu.py to obtain the checksum-pinned source archive')
    work = ROOT/'build_turnip'; work.mkdir(exist_ok=True)
    source = work/f'DD-Turnip-v{VERSION}-source'
    state_file = work/'patched-source.json'
    if not source.exists():
        with tarfile.open(archive) as tar:
            tar.extractall(work, filter='data')
    mesa = source/'mesa'; recipe = source/'drivers'
    def run(command, name, **kwargs):
        print(name, flush=True)
        env = os.environ.copy()
        env['PATH'] = str(ROOT/'.venv/bin') + os.pathsep + env['PATH']
        env['PYTHONDONTWRITEBYTECODE'] = '1'
        env['MESA_GIT_SHA1_OVERRIDE'] = 'edce88a39ed49284ad18b2745eb1b592fd5d0440'
        with (logs/name).open('w') as out:
            subprocess.run([str(x) for x in command], stdout=out, stderr=subprocess.STDOUT,
                           check=True, env=env, **kwargs)
    if not state_file.exists():
        # This is an isolated source copy, never the project or a caller's Mesa checkout.
        run(['git','init','-q',mesa], 'source-init.log')
        run([ROOT/'.venv/bin/python', recipe/'scripts/apply_patches.py','android',mesa], 'patches.log')
        state = {'archive_sha256': digest(archive), 'patched_mesa_sha256': tree_digest(mesa)}
        state_file.write_text(json.dumps(state, indent=2)+'\n')
    state = json.loads(state_file.read_text())
    if state['archive_sha256'] != digest(archive) or state['patched_mesa_sha256'] != tree_digest(mesa):
        raise RuntimeError('Patched DD source changed; preserve it before preparing a fresh build')
    llvm = args.ndk.resolve()/'toolchains/llvm/prebuilt/linux-x86_64/bin'
    cross = work/'android-arm64.ini'
    flags = "'-D__ANDROID__', '-Wno-error', '-Wno-deprecated-declarations', '-Wno-incompatible-pointer-types-discards-qualifiers', '-Wno-incompatible-pointer-types'"
    cross.write_text(f"""[binaries]
c = '{llvm}/aarch64-linux-android31-clang'
cpp = ['{llvm}/aarch64-linux-android31-clang++', '-fno-exceptions', '-fno-unwind-tables', '-fno-asynchronous-unwind-tables', '-static-libstdc++']
ar = '{llvm}/llvm-ar'
strip = '{llvm}/llvm-strip'
pkg-config = ['env', 'PKG_CONFIG_LIBDIR={llvm}/pkg-config', '/usr/bin/pkg-config']
[host_machine]
system = 'android'
cpu_family = 'aarch64'
cpu = 'armv8'
endian = 'little'
[built-in options]
c_args = [{flags}]
cpp_args = [{flags}, '-Wno-c++11-narrowing']
c_link_args = ['-Wl,-z,max-page-size=16384', '-Wl,-z,common-page-size=16384']
cpp_link_args = ['-Wl,-z,max-page-size=16384', '-Wl,-z,common-page-size=16384']
""")
    meson = ROOT/'.venv/bin/meson'
    build = work/'android'; prefix = work/'install'
    command = [meson,'setup']
    if (build/'meson-private/coredata.dat').exists():command += ['--reconfigure']
    command += [build,mesa,'--cross-file',cross,'--prefix',prefix,
        '-Dcpp_args='+json.dumps(['-D__ANDROID__','-Wno-error','-Wno-deprecated-declarations',
            '-Wno-incompatible-pointer-types-discards-qualifiers','-Wno-incompatible-pointer-types',
            '-Wno-c++11-narrowing']),
        '-Dbuildtype=release','-Dstrip=true','-Dplatforms=android','-Dplatform-sdk-version=36',
        '-Dandroid-stub=true','-Dandroid-libbacktrace=disabled','-Dgallium-drivers=',
        '-Dvulkan-drivers=freedreno','-Dvulkan-beta=true','-Dfreedreno-kmds=kgsl',
        '-Degl=disabled','-Dvideo-codecs=','-Dllvm=disabled']
    run(command, 'configure.log')
    # Refresh cached compiler options explicitly as well: existing Meson cross
    # builds can retain the original cpp_args across setup --reconfigure.
    run([meson,'configure',build,next(x for x in command if str(x).startswith('-Dcpp_args='))],
        'compiler-options.log')
    run([meson,'compile','-C',build,'-j',args.jobs], 'build.log')
    run([meson,'install','-C',build,'--no-rebuild'], 'install.log')
    driver = next(prefix.rglob('libvulkan_freedreno.so'))
    elf = subprocess.check_output([llvm/'llvm-readelf','-lW',driver],text=True)
    loads = [line for line in elf.splitlines() if line.strip().startswith('LOAD')]
    if not loads or any(int(line.split()[-1],16)<16384 for line in loads):
        raise RuntimeError('Turnip output is not 16 KB aligned')
    manifest = {'driver':'DD-Turnip','version':VERSION,'mesa_commit':'edce88a39ed49284ad18b2745eb1b592fd5d0440',
        **state, 'android_api':31,'ndk':(args.ndk/'source.properties').read_text(),
        'driver_sha256':digest(driver),'elf_minimum_alignment':16384,'extra_driver_patches':[],
        'recipe':'DD Android patch series; L4D2 API31/16KB build configuration',
        'builder_sha256':digest(Path(__file__))}
    for target in [ROOT/'reference/prebuilts/libvulkan_freedreno.so',
                   ROOT/'android/app/src/main/jniLibs/arm64-v8a/libvulkan_freedreno.so']:
        temporary=target.with_suffix('.so.new');shutil.copy2(driver,temporary);os.replace(temporary,target)
    (logs/'build.json').write_text(json.dumps(manifest,indent=2)+'\n')
    shutil.copy2(logs/'build.json',ROOT/'android/app/src/main/assets/licenses/turnip-build.json')
    print(json.dumps(manifest,indent=2),flush=True)


if __name__=='__main__':main()

#!/usr/bin/env python3
"""Run real runtime shader compilation/ABI/cache tests on host or physical ARM64."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import uuid
from d3d9_test_device import generate_test_device
ROOT=Path(__file__).resolve().parents[2]


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--output',type=Path,required=True)
    p.add_argument('--library-root',type=Path,required=True)
    p.add_argument('--cxx',default='clang++')
    p.add_argument('--android-serial')
    p.add_argument('--adb',default='adb')
    p.add_argument('packets',nargs='+',type=Path)
    a=p.parse_args();out=a.output.resolve();out.mkdir(parents=True,exist_ok=True)
    include=generate_test_device(out);library=a.library_root.resolve()/'lib/libvkd3d-shader.so'
    inputs=[(packet.resolve(),packet.resolve().with_suffix('.l4vk')) for packet in a.packets]
    for pair in inputs:
        for f in pair:
            if not f.is_file():p.error(f'missing fixture/reference pack: {f}')
    flags=[] if a.android_serial else ['-fsanitize=address,undefined','-fno-omit-frame-pointer']
    exe=out/'runtime-shader-test';command=[a.cxx,'-std=c++17','-O1','-g','-pthread','-Wall','-Wextra','-Werror','-Wno-unused-parameter','-Wno-ignored-attributes',*flags,'-I',str(out),'-I',str(ROOT/'runtime'),'-I',str(a.library_root.resolve()/'include')]
    for folder in ['native/directx','native/windows','native','']:command+=['-I',str(include/folder)]
    names=['texture_resources.cpp','ui_state.cpp','device_state.cpp','object_resources.cpp','shader_compiler.cpp']
    command += [str(ROOT/'runtime/renderers/native_vulkan'/name) for name in names]
    command += [str(ROOT/'tools/tests/native_runtime_shader_test.cpp'),str(library)]
    if a.android_serial:command+=['-static-libstdc++','-Wl,-z,max-page-size=16384']
    else:command+=['-Wl,-rpath,'+str(library.parent)]
    command+=['-o',str(exe)];(out/'build-command.json').write_text(json.dumps(command,indent=2)+'\n')
    build=subprocess.run(command,capture_output=True,text=True);(out/'build.log').write_text(build.stdout+build.stderr);build.check_returncode()
    if a.android_serial:
        adb=[a.adb,'-s',a.android_serial];remote='/data/local/tmp/l4d2-runtime-shaders-'+uuid.uuid4().hex
        subprocess.run(adb+['shell','mkdir','-p',remote],check=True)
        try:
            subprocess.run(adb+['push',str(exe),remote+'/test'],check=True,capture_output=True)
            subprocess.run(adb+['push',str(library),remote+'/'+library.name],check=True,capture_output=True)
            paths=[]
            for n,pair in enumerate(inputs):
                for f,suffix in zip(pair,['.l4draw','.l4vk']):
                    target=f'{remote}/{n:03d}{suffix}';paths.append(target);subprocess.run(adb+['push',str(f),target],check=True,capture_output=True)
            subprocess.run(adb+['shell','chmod','700',remote+'/test'],check=True)
            result=subprocess.run(adb+['shell','env','LD_LIBRARY_PATH='+remote,remote+'/test',remote,*paths],capture_output=True,text=True,timeout=120)
            log=result.stdout+result.stderr;(out/'result.txt').write_text(log);print(log);result.check_returncode()
            for n in range(len(inputs)):
                for stage in ['vs','ps']:subprocess.run(adb+['pull',f'{remote}/case-{n}.{stage}.spv',str(out)],check=True,capture_output=True)
        finally:subprocess.run(adb+['shell','rm','-rf',remote],check=False)
    else:
        env=os.environ.copy();env['ASAN_OPTIONS']='detect_leaks=1:halt_on_error=1';env['UBSAN_OPTIONS']='halt_on_error=1'
        result=subprocess.run([str(exe),str(out),*[str(f) for pair in inputs for f in pair]],capture_output=True,text=True,env=env,timeout=120)
        log=result.stdout+result.stderr;(out/'result.txt').write_text(log);print(log);result.check_returncode()
    assert 'Native runtime shader suite passed' in log and 'AddressSanitizer' not in log and 'runtime error:' not in log
    validation=[]
    for n in range(len(inputs)):
        for stage in ['vs','ps']:
            path=out/f'case-{n}.{stage}.spv';r=subprocess.run(['spirv-val','--target-env','vulkan1.1',str(path)],capture_output=True,text=True);validation.append({'file':path.name,'returncode':r.returncode,'log':r.stdout+r.stderr,'sha256':hashlib.sha256(path.read_bytes()).hexdigest()});r.check_returncode()
    files=['runtime/renderers/native_vulkan/'+n for n in names+['shader_compiler.h','fixture_data.h']]+['tools/tests/native_runtime_shader_test.cpp','tools/tests/native_runtime_shader_test.py','tools/build_native_shader_compiler.py']
    metadata={'passed':True,'android_serial':a.android_serial,'sanitizers':None if a.android_serial else 'ASan/UBSan adapter + compiler C library','gpu_or_game_test':False,'library_sha256':hashlib.sha256(library.read_bytes()).hexdigest(),'cases':len(inputs),'validation':validation,'sources':{f:hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}}
    (out/'result.json').write_text(json.dumps(metadata,indent=2)+'\n')


if __name__=='__main__':main()

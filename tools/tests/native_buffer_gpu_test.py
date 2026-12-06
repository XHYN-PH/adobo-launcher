#!/usr/bin/env python3
"""Real Vulkan old/new-buffer retention and 120 steady update/readback checks per memory branch."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shlex
import subprocess
import uuid
from d3d9_test_device import generate_test_device
ROOT=Path(__file__).resolve().parents[2]


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--output',type=Path,required=True);p.add_argument('--cxx',default='clang++');p.add_argument('--targets',action='store_true');p.add_argument('--android-serial');p.add_argument('--adb',default='adb');p.add_argument('--driver',choices=['system','turnip'],default='system');p.add_argument('--icd',type=Path);a=p.parse_args()
    if a.driver=='turnip' and not a.android_serial:p.error('Turnip uses installed phone driver/hooks')
    out=a.output.resolve();out.mkdir(parents=True,exist_ok=True);include=generate_test_device(out);flags=[] if a.android_serial else ['-fsanitize=address,undefined','-fno-omit-frame-pointer']
    command=[a.cxx,'-std=c++17','-O1','-g','-pthread','-Wall','-Wextra','-Werror','-Wno-unused-parameter','-Wno-missing-field-initializers',*flags,'-I',str(out),'-I',str(ROOT/'runtime'),'-I',str(include/'vulkan/include')]
    for folder in ['native/directx','native/windows','native','']:command+=['-I',str(include/folder)]
    files=['runtime/renderers/native_vulkan/'+n for n in ['texture_resources.cpp','ui_state.cpp','device_state.cpp','object_resources.cpp','buffer_upload.cpp', 'render_targets.cpp']]+['tools/tests/native_target_gpu_test.cpp' if a.targets else 'tools/tests/native_buffer_gpu_test.cpp'];command+=[str(ROOT/f) for f in files]
    if a.android_serial:
        lib=ROOT/'android/app/.cxx/RelWithDebInfo/416q6i38/arm64-v8a/adrenotools';command+=['-I',str(ROOT/'reference/libadrenotools/include'),str(lib/'libadrenotools.a'),str(lib/'lib/linkernsbypass/liblinkernsbypass.a'),'-static-libstdc++','-landroid','-llog','-Wl,-z,max-page-size=16384']
    exe=out/'buffer-gpu';command+=['-ldl','-o',str(exe)];(out/'build-command.json').write_text(json.dumps(command,indent=2)+'\n')
    r=subprocess.run(command,capture_output=True,text=True);(out/'build.log').write_text(r.stdout+r.stderr);r.check_returncode()
    if a.android_serial:
        adb=[a.adb,'-s',a.android_serial];remote='/data/local/tmp/l4d2-buffer-gpu-'+uuid.uuid4().hex;args=[remote]
        try:
            subprocess.run(adb+['push',str(exe),remote],check=True,capture_output=True);subprocess.run(adb+['shell','chmod','700',remote],check=True)
            if a.driver=='turnip':
                package=subprocess.check_output(adb+['shell','pm','path','com.xhyn.adobo.launcher'],text=True).strip().removeprefix('package:');args+=['--turnip',package.rsplit('/',1)[0]+'/lib/arm64/']
            r=subprocess.run(adb+['shell',shlex.join(args)],capture_output=True,text=True,timeout=120)
        finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
    else:
        env=os.environ.copy();env['VK_LOADER_LAYERS_DISABLE']='~implicit~'
        if a.icd:env['VK_DRIVER_FILES']=str(a.icd.resolve())
        r=subprocess.run([str(exe)],capture_output=True,text=True,env=env,timeout=120)
    log=r.stdout+r.stderr;(out/'result.txt').write_text(log);print(log);r.check_returncode();assert 'AddressSanitizer' not in log and 'runtime error:' not in log and ('Native render-target GPU suite passed' if a.targets else 'Native buffer GPU suite passed') in log
    files+=['tools/tests/native_buffer_gpu_test.cpp','runtime/renderers/native_vulkan/render_targets.h','runtime/renderers/native_vulkan/buffer_upload.h','tools/tests/native_buffer_gpu_test.py']
    (out/'result.json').write_text(json.dumps({'passed':True,'targets':a.targets,'android_serial':a.android_serial,'driver':a.driver,'sanitizers':None if a.android_serial else 'ASan/UBSan, uninstrumented driver','gpu_validation_layer':False,'forced_noncoherent_is_branch_coverage':True,'WSI_or_game_benchmark':False,'sources':{f:hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}},indent=2)+'\n')


if __name__=='__main__':main()

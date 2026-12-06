#!/usr/bin/env python3
"""Strict ASan/UBSan fault/ownership suite for native buffer upload and fenced batches."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import uuid
from d3d9_test_device import generate_test_device
ROOT=Path(__file__).resolve().parents[2]


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--output',type=Path,required=True);p.add_argument('--cxx',default='clang++');p.add_argument('--android-serial');p.add_argument('--adb',default='adb');p.add_argument('--targets',action='store_true');p.add_argument('--device',action='store_true');a=p.parse_args();out=a.output.resolve();out.mkdir(parents=True,exist_ok=True);include=generate_test_device(out)
    command=[a.cxx,'-std=c++17','-O1','-g','-pthread','-Wall','-Wextra','-Werror','-Wno-unused-parameter','-Wno-missing-field-initializers',* ([] if a.android_serial else ['-fsanitize=address,undefined','-fno-omit-frame-pointer']),'-I',str(out),'-I',str(ROOT/'runtime'),'-I',str(include/'vulkan/include')]
    for folder in ['native/directx','native/windows','native','']:command+=['-I',str(include/folder)]
    names=['texture_resources.cpp','ui_state.cpp','device_state.cpp','object_resources.cpp','buffer_upload.cpp', 'render_targets.cpp']+(['device.cpp'] if a.device else []);files=['runtime/renderers/native_vulkan/'+name for name in names]+['tools/tests/native_device_test.cpp' if a.device else 'tools/tests/native_target_test.cpp' if a.targets else 'tools/tests/native_buffer_upload_test.cpp']
    exe=out/'buffer-test';
    if a.android_serial:command+=['-static-libstdc++','-Wl,-z,max-page-size=16384']
    command += [str(ROOT/f) for f in files]+['-o',str(exe)];(out/'build-command.json').write_text(json.dumps(command,indent=2)+'\n')
    r=subprocess.run(command,capture_output=True,text=True);(out/'build.log').write_text(r.stdout+r.stderr);r.check_returncode()
    if a.android_serial:
        adb=[a.adb,'-s',a.android_serial];remote='/data/local/tmp/l4d2-device-cpu-'+uuid.uuid4().hex
        try:
            subprocess.run(adb+['push',str(exe),remote],capture_output=True,check=True);subprocess.run(adb+['shell','chmod','700',remote],check=True)
            r=subprocess.run(adb+['shell',remote],capture_output=True,text=True,timeout=60)
        finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
    else:r=subprocess.run([str(exe)],capture_output=True,text=True,timeout=60)
    log=r.stdout+r.stderr;(out/'result.txt').write_text(log);print(log);r.check_returncode();assert 'AddressSanitizer' not in log and 'runtime error:' not in log
    files+=['runtime/renderers/native_vulkan/render_targets.h','tools/tests/native_buffer_upload_test.cpp','runtime/renderers/native_vulkan/buffer_upload.h','tools/tests/native_buffer_upload_test.py']
    if a.device:files+=['runtime/renderers/native_vulkan/device.h','runtime/renderers/native_vulkan/device_unavailable.h','tools/tests/native_target_test.cpp']
    (out/'result.json').write_text(json.dumps({'passed':True,'sanitizers':None if a.android_serial else 'ASan/UBSan','android_serial':a.android_serial,'real_gpu':False,'targets':a.targets,'device':a.device,'sources':{f:hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}},indent=2)+'\n')


if __name__=='__main__':main()

#!/usr/bin/env python3
"""Strict ASan/UBSan fault/ownership suite for native buffer upload and fenced batches."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
from d3d9_test_device import generate_test_device
ROOT=Path(__file__).resolve().parents[2]


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--output',type=Path,required=True);p.add_argument('--targets',action='store_true');a=p.parse_args();out=a.output.resolve();out.mkdir(parents=True,exist_ok=True);include=generate_test_device(out)
    command=['clang++','-std=c++17','-O1','-g','-pthread','-Wall','-Wextra','-Werror','-Wno-unused-parameter','-Wno-missing-field-initializers','-fsanitize=address,undefined','-fno-omit-frame-pointer','-I',str(out),'-I',str(ROOT/'runtime'),'-I',str(include/'vulkan/include')]
    for folder in ['native/directx','native/windows','native','']:command+=['-I',str(include/folder)]
    names=['texture_resources.cpp','ui_state.cpp','device_state.cpp','object_resources.cpp','buffer_upload.cpp', 'render_targets.cpp'];files=['runtime/renderers/native_vulkan/'+name for name in names]+['tools/tests/native_target_test.cpp' if a.targets else 'tools/tests/native_buffer_upload_test.cpp']
    exe=out/'buffer-test';command += [str(ROOT/f) for f in files]+['-o',str(exe)];(out/'build-command.json').write_text(json.dumps(command,indent=2)+'\n')
    r=subprocess.run(command,capture_output=True,text=True);(out/'build.log').write_text(r.stdout+r.stderr);r.check_returncode()
    r=subprocess.run([str(exe)],capture_output=True,text=True,timeout=60);log=r.stdout+r.stderr;(out/'result.txt').write_text(log);print(log);r.check_returncode();assert 'AddressSanitizer' not in log and 'runtime error:' not in log
    files+=['runtime/renderers/native_vulkan/render_targets.h','tools/tests/native_buffer_upload_test.cpp','runtime/renderers/native_vulkan/buffer_upload.h','tools/tests/native_buffer_upload_test.py']
    (out/'result.json').write_text(json.dumps({'passed':True,'sanitizers':'ASan/UBSan','real_gpu':False,'targets':a.targets,'sources':{f:hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}},indent=2)+'\n')


if __name__=='__main__':main()

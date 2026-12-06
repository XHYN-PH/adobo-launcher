#!/usr/bin/env python3
"""Apply the actual touch HUD setup to native UI state, without a GPU or APK."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import uuid
from d3d9_test_device import generate_test_device
ROOT=Path(__file__).resolve().parents[2]


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--output',type=Path,required=True)
    p.add_argument('--cxx',default='clang++')
    p.add_argument('--android-serial')
    p.add_argument('--adb',default='adb')
    a=p.parse_args();out=a.output.resolve();out.mkdir(parents=True,exist_ok=True)
    include=generate_test_device(out)
    touch=(ROOT/'runtime/shims/touch.cpp').read_text()
    start=touch.index('    d->SetVertexShader(nullptr);',touch.index('g_state->Capture();'))
    end=touch.index('    const int MAX_QUADS',start)
    setup=touch[start:end]
    assert setup.count('d->')==33,setup.count('d->')
    (out/'touch-ui-setup.inc').write_text(setup)
    flags=[] if a.android_serial else ['-fsanitize=address,undefined','-fno-omit-frame-pointer']
    exe=out/'ui-state-test'
    cmd=[a.cxx,'-std=c++17','-O1','-g','-pthread','-Wall','-Wextra','-Werror','-Wno-unused-parameter',*flags,'-I',str(out),'-I',str(ROOT/'runtime')]
    for path in ['native/directx','native/windows','native','']:cmd+=['-I',str(include/path)]
    cmd+=[str(ROOT/'runtime/renderers/native_vulkan'/f) for f in ['texture_resources.cpp','ui_state.cpp']]
    cmd+=[str(ROOT/'tools/tests/native_ui_state_test.cpp')]
    if a.android_serial:cmd+=['-static-libstdc++','-Wl,-z,max-page-size=16384']
    cmd+=['-o',str(exe)]
    (out/'build-command.json').write_text(json.dumps(cmd,indent=2)+'\n')
    r=subprocess.run(cmd,capture_output=True,text=True);(out/'build.log').write_text(r.stdout+r.stderr);r.check_returncode()
    if a.android_serial:
        adb=[a.adb,'-s',a.android_serial];remote='/data/local/tmp/l4d2-ui-state-'+uuid.uuid4().hex
        try:
            subprocess.run(adb+['push',str(exe),remote],check=True,capture_output=True)
            subprocess.run(adb+['shell','chmod','700',remote],check=True)
            r=subprocess.run(adb+['shell',remote],capture_output=True,text=True,timeout=60)
        finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
    else:r=subprocess.run([str(exe)],capture_output=True,text=True,timeout=60)
    log=r.stdout+r.stderr;(out/'result.txt').write_text(log);print(log);r.check_returncode()
    assert 'AddressSanitizer' not in log and 'runtime error:' not in log
    files=['runtime/renderers/native_vulkan/texture_resources.cpp','runtime/renderers/native_vulkan/texture_resources.h','runtime/renderers/native_vulkan/ui_state.cpp','runtime/renderers/native_vulkan/ui_state.h','tools/tests/native_ui_state_test.cpp','tools/tests/native_ui_state_test.py','runtime/shims/touch.cpp']
    (out/'result.json').write_text(json.dumps({'passed':True,'android_serial':a.android_serial,'actual_touch_setup_calls':33,'sanitizers':None if a.android_serial else 'ASan/UBSan','sources':{f:hashlib.sha256((ROOT/f).read_bytes()).hexdigest() for f in files}},indent=2)+'\n')


if __name__=='__main__':main()

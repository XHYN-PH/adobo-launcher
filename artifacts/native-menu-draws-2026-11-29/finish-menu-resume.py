import json, subprocess, time
from pathlib import Path
root=Path(__file__).resolve().parent
out=root/'normal-dxvk-ready';out.mkdir(exist_ok=True)
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP']
pkg='com.valvesoftware.l4d2'
def call(*args):return subprocess.check_output(adb+list(args),text=True)
subprocess.run(adb+['shell','am','force-stop',pkg],check=True)
baseline=json.loads((root/'private-config-baseline.json').read_text())
assert not any(v['exists'] for v in baseline.values())
call('shell','run-as',pkg,'rm','-f','files/renderer-test.conf','files/native-media.conf','files/draw-capture.conf')
call('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt')
subprocess.run(adb+['shell','cat > /sdcard/Left4Dead2/left4dead2/addonlist.txt'],input=(root/'addonlist-original.txt').read_bytes(),check=True)
cmd=call('shell','cat','/sdcard/Left4Dead2/cmdline.txt').strip()+' -novid +fps_max 60'
(out/'command.json').write_text(json.dumps({'cmdline':cmd,'temporary_intent_only':True},indent=2)+'\n')
with (out/'logcat.txt').open('w') as log:
 logger=subprocess.Popen(adb+['logcat','-v','threadtime','-T','1','-s','L4D2-Native:I','SDL:I','AndroidRuntime:E','libc:F'],stdout=log,stderr=subprocess.STDOUT)
 try:
  (out/'launch.txt').write_text(call('shell','am','start','-W','-n',pkg+'/.L4D2Activity','--es','extra_cmdline',"'"+cmd+"'"))
  ready=False
  for attempt in range(40):
   time.sleep(2)
   report=call('shell','cat','/sdcard/Left4Dead2/save/perf_report.csv')
   if len(report.strip().splitlines())>=3:
    ready=True;break
  assert ready,'Normal renderer did not deliver two telemetry intervals'

  focus=call('shell',"dumpsys window | grep mCurrentFocus");(out/'focus.txt').write_text(focus);assert pkg in focus,focus
  (out/'frame.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
  before=call('shell','pidof',pkg+':game').strip()
  call('shell','input','keyevent','KEYCODE_HOME');time.sleep(2)
  (out/'resume.txt').write_text(call('shell','am','start','-n',pkg+'/.L4D2Activity'))
  time.sleep(8)
  after=call('shell','pidof',pkg+':game').strip()
  (out/'resumed.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
  (out/'resume-focus.txt').write_text(call('shell',"dumpsys window | grep mCurrentFocus"))
  (out/'process.json').write_text(json.dumps({'before_home':before,'after_home':after,'same_process':bool(before and before==after)},indent=2)+'\n')
 finally:
  logger.terminate();logger.wait(timeout=5)
print((out/'process.json').read_text())

# Preserve the engine rewrite, then restore the exact original all-disabled list.
(out/'perf_report.csv').write_text(call('shell','cat','/sdcard/Left4Dead2/save/perf_report.csv'))
(out/'app_process64_d3d9.log').write_text(call('shell','cat','/sdcard/Left4Dead2/save/app_process64_d3d9.log'))
current=subprocess.check_output(adb+['shell','cat','/sdcard/Left4Dead2/left4dead2/addonlist.txt']);(out/'addonlist-engine-rewrite.txt').write_bytes(current)
subprocess.run(adb+['shell','am','force-stop',pkg],check=True)
original=(root/'addonlist-original.txt').read_bytes()
subprocess.run(adb+['shell','cat > /sdcard/Left4Dead2/left4dead2/addonlist.txt'],input=original,check=True)
assert subprocess.check_output(adb+['shell','cat','/sdcard/Left4Dead2/left4dead2/addonlist.txt'])==original
path=call('shell','pm','path',pkg).strip().removeprefix('package:')
(root/'installed-final-sha256.txt').write_text(call('shell','sha256sum',path))
assert (root/'installed-final-sha256.txt').read_text().split()[0]==json.loads((root/'build-final/build.json').read_text())['sha256']
(root/'processes-final.txt').write_text(call('shell',"ps -A | grep 'com.valvesoftware.l4d2' || true"))

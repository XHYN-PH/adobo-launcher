import json, subprocess, time
from pathlib import Path
root=Path(__file__).resolve().parent
out=root/'normal-dxvk';out.mkdir(exist_ok=True)
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP']
pkg='com.valvesoftware.l4d2'
def call(*args):return subprocess.check_output(adb+list(args),text=True)
subprocess.run(adb+['shell','am','force-stop',pkg],check=True)
baseline=json.loads((root/'private-config-baseline.json').read_text())
assert not any(v['exists'] for v in baseline.values())
call('shell','run-as',pkg,'rm','-f','files/renderer-test.conf','files/native-media.conf')
call('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt')
cmd=call('shell','cat','/sdcard/Left4Dead2/cmdline.txt').strip()+' -novid +fps_max 60'
(out/'command.json').write_text(json.dumps({'cmdline':cmd,'temporary_intent_only':True},indent=2)+'\n')
with (out/'logcat.txt').open('w') as log:
 logger=subprocess.Popen(adb+['logcat','-v','threadtime','-T','1','-s','L4D2-Native:I','SDL:I','AndroidRuntime:E','libc:F'],stdout=log,stderr=subprocess.STDOUT)
 try:
  (out/'launch.txt').write_text(call('shell','am','start','-W','-n',pkg+'/.L4D2Activity','--es','extra_cmdline',"'"+cmd+"'"))
  time.sleep(20)
  (out/'focus.txt').write_text(call('shell',"dumpsys window | grep mCurrentFocus"))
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

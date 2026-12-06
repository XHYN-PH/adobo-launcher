import argparse,json,subprocess,time,shlex
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('--name',required=True);p.add_argument('--file',default='l4d2_background02.bik');p.add_argument('--driver',choices=['system','turnip'],default='system');p.add_argument('--seconds',type=int,default=12);p.add_argument('--resume',action='store_true');p.add_argument('--record',action='store_true');a=p.parse_args()
root=Path(__file__).resolve().parent;out=root/a.name;out.mkdir(exist_ok=True)
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP'];pkg='com.valvesoftware.l4d2';remote='/sdcard/Left4Dead2/left4dead2/save/native_media.json'
def call(args,**kw):return subprocess.run(adb+args,check=True,**kw)
def shell(command):return subprocess.check_output(adb+['shell',command],text=True)
def private(name,data):call(['shell','run-as '+pkg+' sh -c '+shlex.quote('cat > files/'+name)],input=data.encode(),capture_output=True)
call(['shell','am','force-stop',pkg],capture_output=True)
if a.driver=='system':call(['shell','touch','/sdcard/Left4Dead2/system_vulkan.txt'])
else:call(['shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt'])
private('renderer-test.conf','renderer=native-vulkan\nmode=media-present\n')
private('native-media.conf',f'file={a.file}\nseconds={a.seconds}\naudio=1\n')
call(['shell','rm','-f',remote])
started=time.monotonic();r=call(['shell','am','start','-n',pkg+'/.L4D2Activity'],capture_output=True,text=True);(out/'launch.txt').write_text(r.stdout+r.stderr)
time.sleep(3)
focus=shell("dumpsys window | grep mCurrentFocus");(out/'focus.txt').write_text(focus)
if pkg in focus:
 (out/'frame.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
else:print('App not focused after launch:',focus,flush=True)
record=None;record_path='/data/local/tmp/l4d2-native-media-'+a.name+'.mp4'
if a.record and pkg in focus:
 record=subprocess.Popen(adb+['shell','screenrecord','--time-limit','6','--bit-rate','6000000',record_path],stdout=subprocess.PIPE,stderr=subprocess.PIPE)
if a.resume and pkg in focus:
 call(['shell','input','keyevent','KEYCODE_HOME']);time.sleep(2)
 call(['shell','am','start','-n',pkg+'/.L4D2Activity'],capture_output=True)
 time.sleep(2)
 focus=shell("dumpsys window | grep mCurrentFocus");(out/'resume-focus.txt').write_text(focus)
 if pkg in focus:(out/'resumed.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
result=None
while time.monotonic()-started<a.seconds+25:
 r=subprocess.run(adb+['shell','cat',remote],capture_output=True,text=True)
 if r.returncode==0:
  try:result=json.loads(r.stdout);(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');break
  except json.JSONDecodeError:pass
 time.sleep(.5)
if record:
 record.communicate(timeout=15);call(['pull',record_path,str(out/'screen.mp4')],capture_output=True);call(['shell','rm','-f',record_path])
if result is None:
 (out/'crash.txt').write_text(shell('logcat -b crash -d -t 100'));raise RuntimeError('native media result missing')
print(json.dumps(result,indent=2),flush=True)
assert result['passed'],result
assert result['driver']==a.driver or (a.driver=='system' and result['driver'] in ['system','system-vulkan'])
assert result['gpu_submitted']==result['gpu_retired'] and result['gpu_live_handles']==result['wsi_live_handles']==0
assert result['present_requests']==result['present_retired'] and result['gpu_allocations']==6
if a.resume:assert result['background']>=1 and result['foreground']>=1 and result['rebuilds']>=2

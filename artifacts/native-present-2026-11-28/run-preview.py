#!/usr/bin/env python3
"""Run a fresh native preview, tap zoom, and same-process lifecycle checks."""
import argparse,json,re,shlex,subprocess,time
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('driver',choices=['turnip','stock']);p.add_argument('category',choices=['body','world']);p.add_argument('tag');p.add_argument('--cycles',type=int,default=10);args=p.parse_args()
root=Path(__file__).resolve().parents[2];out=Path(__file__).resolve().parent/args.tag;out.mkdir(exist_ok=False);pkg='com.valvesoftware.l4d2';remote='/sdcard/Left4Dead2/save/draw-fixtures/'+args.tag
assert all(c.isalnum() or c in '-_' for c in args.tag)
def adb(*a,**kw):return subprocess.run(['adb',*a],capture_output=True,check=True,timeout=30,**kw)
def shell(s,**kw):return adb('shell',s,**kw)
def journal():return shell('cat '+remote+'/replay.log').stdout.decode()
def frame_number(text):
 vals=re.findall(r'WSI_PRESENT frames=(\d+)',text);return int(vals[-1]) if vals else 0
def wait_for(test,seconds=20):
 start=time.monotonic()
 while time.monotonic()-start<seconds:
  try:
   text=journal()
   if 'NATIVE_FAILED' in text or 'WSI_CLEANUP_FAILED' in text:raise RuntimeError(text)
   if test(text):return text
  except subprocess.CalledProcessError:pass
  time.sleep(.3)
 raise RuntimeError('Preview readiness/progress timeout')
shell('am force-stop '+pkg);shell('mkdir -p '+remote)
packet=root/'artifacts/draw-replay-2026-11-27'/(args.driver+'-character-capture')/('skinned.l4draw' if args.category=='body' else 'opaque.l4draw')
pack=(root/'artifacts/native-body-2026-11-28'/(args.driver+'-reference')/'fixture.l4vk' if args.category=='body' else root/'artifacts/native-draw-2026-11-28'/(args.driver+'-v2')/'opaque.l4vk')
for path,name in [(packet,'fixture.l4draw'),(pack,'fixture.l4vk')]:adb('push',str(path),remote+'/'+name)
shell(('rm -f ' if args.driver=='turnip' else 'touch ')+'/sdcard/Left4Dead2/system_vulkan.txt')
for name,text in [('renderer-test.conf','renderer=native-vulkan\nmode=fixture-present\n'),('draw-capture.conf','mode=replay\ntag='+args.tag+'\n')]:shell('run-as '+pkg+' sh -c '+shlex.quote('cat > files/'+name),input=text.encode())
(out/'package.txt').write_bytes(shell('dumpsys package '+pkg).stdout)
shell('am start -n '+pkg+'/.L4D2Activity --ez extra_skip_cutscenes true --es extra_cmdline '+shlex.quote('-novid -w 1600 -h 720'))
wait_for(lambda s:frame_number(s)>0,30)
pid=shell('pidof '+pkg).stdout.decode().strip();assert pid
(out/'full.png').write_bytes(adb('exec-out','screencap','-p').stdout)
shell('input tap 1200 500');wait_for(lambda s:'WSI_TAP zoom=1' in s);time.sleep(.4)
(out/'zoom.png').write_bytes(adb('exec-out','screencap','-p').stdout)
print('PREVIEW_READY',args.driver,args.category,'PID',pid,flush=True)
checks=[]
for cycle in range(args.cycles):
 before=frame_number(journal());shell('input keyevent KEYCODE_HOME');time.sleep(2)
 shell('am start -n '+pkg+'/.L4D2Activity')
 text=wait_for(lambda s:frame_number(s)>before and 'WSI_BACKGROUND count='+str(cycle+1) in s,15)
 current=shell('pidof '+pkg).stdout.decode().strip();assert current==pid
 checks.append(dict(cycle=cycle+1,pid=current,frame_before=before,frame_after=frame_number(text)))
 print('RESUMED',args.tag,cycle+1,frame_number(text),flush=True)
(out/'resumed.png').write_bytes(adb('exec-out','screencap','-p').stdout)
shell('input keyevent KEYCODE_ESCAPE')
for i in range(60):
 r=subprocess.run(['adb','shell','cat '+remote+'/native-result.json'],capture_output=True,timeout=10)
 if r.returncode==0:break
 time.sleep(.5)
else:raise RuntimeError('Native clean exit timeout')
adb('pull',remote+'/.',str(out));result=json.loads((out/'native-result.json').read_text());(out/'lifecycle.json').write_text(json.dumps(dict(pid=pid,checks=checks),indent=2)+'\n')
assert result['passed'] and result['presents']>0 and result['background']>=args.cycles and result['foreground']>=args.cycles and result['present_requests']==result['present_completions'] and result['live_handles']==0,result
print(json.dumps(result),flush=True)

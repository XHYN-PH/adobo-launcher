import argparse,json,subprocess,time,shlex,hashlib
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('--driver',choices=['system','turnip'],required=True);p.add_argument('--case',required=True);p.add_argument('--fixture',type=Path,required=True);p.add_argument('--preview',action='store_true');a=p.parse_args()
root=Path(__file__).resolve().parent;out=root/a.case;out.mkdir(exist_ok=False);tag=a.case;assert len(tag)<=32 and tag.replace('-','').replace('_','').isalnum()
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP'];pkg='com.valvesoftware.l4d2';remote='/sdcard/Left4Dead2/save/draw-fixtures/'+tag
subprocess.run(adb+['shell','am','force-stop',pkg],check=True)
subprocess.run(adb+(['shell','touch','/sdcard/Left4Dead2/system_vulkan.txt'] if a.driver=='system' else ['shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt']),check=True)
subprocess.run(adb+['shell','mkdir','-p',remote],check=True)
for suffix in ['.l4draw','.l4vk']:
 src=a.fixture.with_suffix(suffix);subprocess.run(adb+['push',str(src),remote+'/fixture'+suffix],check=True,capture_output=True)
for file,contents in [('renderer-test.conf','renderer=native-vulkan\nmode='+('fixture-present' if a.preview else 'fixture-replay')+'\n'),('draw-capture.conf','mode=replay\ntag='+tag+'\n')]:
 subprocess.run(adb+['shell','run-as '+pkg+' sh -c '+shlex.quote('cat > files/'+file)],input=contents.encode(),check=True)
r=subprocess.run(adb+['shell','am','start','-W','-n',pkg+'/.L4D2Activity'],check=True,capture_output=True,text=True);(out/'launch.txt').write_text(r.stdout+r.stderr)
if a.preview:
 time.sleep(3)
 focus=subprocess.check_output(adb+['shell',"dumpsys window | grep mCurrentFocus"],text=True);(out/'focus.txt').write_text(focus);assert pkg in focus,focus
 before=subprocess.check_output(adb+['shell','pidof',pkg+':game'],text=True).strip()
 (out/'frame.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
 subprocess.run(adb+['shell','input','tap','1200','500'],check=True);time.sleep(1)
 (out/'crop.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
 subprocess.run(adb+['shell','input','keyevent','KEYCODE_HOME'],check=True);time.sleep(2)
 subprocess.run(adb+['shell','am','start','-n',pkg+'/.L4D2Activity'],check=True,capture_output=True);time.sleep(2)
 (out/'resumed.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
 after=subprocess.check_output(adb+['shell','pidof',pkg+':game'],text=True).strip();(out/'process.json').write_text(json.dumps({'before':before,'after':after,'same_process':before==after},indent=2)+'\n');assert before==after
 subprocess.run(adb+['shell','input','keyevent','KEYCODE_ESCAPE'],check=True)
result=None
for i in range(40):
 r=subprocess.run(adb+['shell','cat',remote+'/native-result.json'],capture_output=True,text=True)
 if not r.returncode:
  try:result=json.loads(r.stdout);break
  except json.JSONDecodeError:pass
 time.sleep(.5)
subprocess.run(adb+['pull',remote,str(out)],check=True,capture_output=True)
if result is None:raise RuntimeError('native result missing')
(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(a.case,json.dumps(result),flush=True)
assert result['passed'],result

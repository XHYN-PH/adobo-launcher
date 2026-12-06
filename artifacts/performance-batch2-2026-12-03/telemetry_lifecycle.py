from pathlib import Path
import json,subprocess,time,shlex
root=Path(__file__).resolve().parent;out=root/'telemetry-lifecycle';out.mkdir(exist_ok=True)
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
def run(*a):return subprocess.run(adb+list(a),check=True,capture_output=True,timeout=35).stdout
def text(*a):return run(*a).decode().strip()
def stats():return json.loads(text('exec-out','run-as',pkg,'cat','files/telemetry-debug.json'))
def wait_mask(mask):
 end=time.monotonic()+12
 while time.monotonic()<end:
  r=stats()
  if r['mask']==mask:return r
  time.sleep(.3)
 raise RuntimeError(r)
def shot(name):(out/name).write_bytes(run('exec-out','screencap','-p'))
pid=text('shell','pidof',pkg+':game');before=wait_mask(7);shot('hud.png')
run('shell','input','keyevent','KEYCODE_BACK');time.sleep(3)
drawer=wait_mask(3);assert drawer['samples']>before['samples'];assert drawer['thread']=='adobo-telemetry';shot('drawer.png')
time.sleep(3);drawer2=stats();assert drawer2['samples']>drawer['samples'] and drawer2['extended_reads']==drawer['extended_reads']
run('shell','input','keyevent','KEYCODE_BACK');time.sleep(3);restored=wait_mask(7)
run('shell','input','keyevent','KEYCODE_HOME');time.sleep(3);home=wait_mask(0);time.sleep(3);quiet=stats();assert home==quiet
run('shell',shlex.join(['am','start','-W','-n',pkg+'/.L4D2Activity','--ez','extra_from_launcher','true']));time.sleep(4)
resumed=wait_mask(7);assert resumed['samples']>quiet['samples'];assert text('shell','pidof',pkg+':game')==pid;shot('resumed.png')
r={'passed':True,'pid':pid,'hud':before,'drawer':drawer,'drawer_later':drawer2,'hud_restored':restored,'home':home,'home_later':quiet,'resumed':resumed}
(out/'result.json').write_text(json.dumps(r,indent=2)+'\n');print(json.dumps(r),flush=True)

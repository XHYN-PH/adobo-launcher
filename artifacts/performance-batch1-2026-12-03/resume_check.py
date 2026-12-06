from pathlib import Path
import subprocess,time,json,sys,re,shlex
root=Path(__file__).resolve().parent;out=root/sys.argv[1];adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
def run(*a):return subprocess.run(adb+list(a),capture_output=True,check=True,timeout=40).stdout
def text(*a):return run(*a).decode(errors='replace').strip()
def focus():return [s.strip() for s in text('shell','dumpsys','activity','activities').splitlines() if 'topResumedActivity=' in s]
def wait_focus(wanted):
 deadline=time.monotonic()+12
 while time.monotonic()<deadline:
  f=focus()
  if any(pkg+'/.L4D2Activity' in s for s in f)==wanted:return f
  time.sleep(.4)
 raise RuntimeError(str(f))
pid=text('shell','pidof',pkg+':game')
cmd=shlex.join(['am','start','-W','-n',pkg+'/.L4D2Activity','--ez','extra_from_launcher','true'])
(out/'resume-prepare.txt').write_bytes(run('shell',cmd));wait_focus(True)
run('shell','input','keyevent','KEYCODE_HOME');home=wait_focus(False);time.sleep(6)
(out/'resume-launch.txt').write_bytes(run('shell',cmd));resumed=wait_focus(True)
assert text('shell','pidof',pkg+':game')==pid
time.sleep(1);(out/'resumed.png').write_bytes(run('exec-out','screencap','-p'));time.sleep(1)
(out/'resumed-moving.png').write_bytes(run('exec-out','screencap','-p'))
log=run('shell','run-as',pkg,'cat','files/adobo_debug.log').decode(errors='replace')
(out/'final-native-debug.log').write_text(log)
assert not re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',log)
assert (out/'resumed.png').read_bytes()!=(out/'resumed-moving.png').read_bytes()
(out/'final-post.log').write_bytes(run('shell','run-as',pkg,'cat','files/vulkan-post.log'))
r={'passed':True,'same_pid':pid,'home_dwell_s':6,'home_focus':home,'resume_focus':resumed,'moving_screenshots':True,'no_fatal_native_marker':True}
(out/'resume-result.json').write_text(json.dumps(r,indent=2)+'\n');print(json.dumps(r),flush=True)

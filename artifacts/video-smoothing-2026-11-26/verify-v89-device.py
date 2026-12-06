from pathlib import Path
import subprocess,time,re,json
out=Path(__file__).resolve().parent
root=out.parents[1]
adb=['adb','-s','10CF9U16AP005KP']
package='com.valvesoftware.l4d2'
def run(*args,**kw):return subprocess.check_output(adb+list(args),timeout=45,**kw)
def pid():return run('shell','pidof',package,text=True).strip()
def logs():return run('logcat','-d','--pid='+initial,'-v','threadtime',text=True)
def wait_for(pattern,seconds):
 deadline=time.monotonic()+seconds
 while time.monotonic()<deadline:
  current=logs()
  if re.search(pattern,current):return current
  time.sleep(.5)
 raise RuntimeError('Timed out waiting for '+pattern)
run('shell','input','keyevent','KEYCODE_WAKEUP')
run('shell','wm','dismiss-keyguard')
run('shell','am','start','-W','-n',package+'/.L4D2Activity')
initial=pid()
assert initial
state={'pid':initial}
print('Launched v89:',initial,flush=True)
wait_for(r'Bink open: .*media/l4d2_intro.bik',60)
time.sleep(1)
assert not re.search(r'Bink close: frame=\d+/4175',logs())
run('shell','input','keyevent','KEYCODE_HOME')
time.sleep(4)
run('shell','am','start','-W','-n',package+'/.L4D2Activity')
state['intro_resume_same_process']=pid()==initial
assert state['intro_resume_same_process']
time.sleep(2)
assert not re.search(r'Bink close: frame=\d+/4175',logs())
run('shell','input','tap','1200','540')
current=wait_for(r'Bink close: frame=\d+/4175',10)
state['tap_skip_intro_frame']=int(re.findall(r'Bink close: frame=(\d+)/4175',current)[-1])
(out/'v89-intro-resume-skip-logcat.txt').write_text(current)
print('Intro resumed in same process; tap skip at frame',state['tap_skip_intro_frame'],flush=True)
(out/'v89-resume-skip.json').write_text(json.dumps(state,indent=2)+'\n')
subprocess.run(['python3',str(out/'capture-v89-menu.py')],check=True)
run('shell','input','keyevent','KEYCODE_HOME')
time.sleep(4)
run('shell','am','start','-W','-n',package+'/.L4D2Activity')
state['menu_resume_same_process']=pid()==initial
assert state['menu_resume_same_process']
subprocess.run(['python3',str(root/'tools/device_test.py'),'--serial','10CF9U16AP005KP','--seconds','15','--output',str(out/'v89-menu-resume')],check=True)
(out/'v89-resume-skip.json').write_text(json.dumps(state,indent=2)+'\n')
print('Menu resume passed; v89 remains at the main menu.',flush=True)

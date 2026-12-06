from pathlib import Path
import json,re,subprocess,time,shlex,struct
out=Path(__file__).resolve().parent/'normal-dxvk-visible-retry';out.mkdir(exist_ok=False);adb=['adb','-s','10CF9U16AP005KP'];pkg='com.valvesoftware.l4d2'
def run(*args,check=True):return subprocess.run(adb+list(args),capture_output=True,timeout=35,check=check)
def text(*args,check=True):return run(*args,check=check).stdout.decode().strip()
def focus_game():
 activity=text('shell','dumpsys','activity','activities')
 window=text('shell','dumpsys','window')
 top=[line for line in activity.splitlines() if 'topResumedActivity=' in line]
 focused=[line for line in window.splitlines() if 'mCurrentFocus=' in line]
 return any(pkg+'/.L4D2Activity' in line for line in top) and any(pkg in line for line in focused), '\n'.join(top+focused)
def wait_focus(wanted,seconds=12):
 end=time.monotonic()+seconds
 while time.monotonic()<end:
  actual,details=focus_game()
  if actual==wanted:return details
  time.sleep(.25)
 raise RuntimeError('game foreground checkpoint timed out: '+details)
def screenshot(name):
 data=run('exec-out','screencap','-p').stdout
 (out/name).write_bytes(data)
 width,height=struct.unpack_from('>II',data,16)
 assert width>height,('expected landscape game screenshot',name,width,height)
for name in ['files/renderer-test.conf' ,'files/draw-capture.conf']:assert run('shell','run-as',pkg,'test','-e',name,check=False).returncode!=0
assert run('shell','test','-e','/sdcard/Left4Dead2/system_vulkan.txt',check=False).returncode!=0
command=['shell','am','start','-W','-n',pkg+'/.L4D2Activity','--es','extra_cmdline','-w 1600 -h 720 +con_enable 1 +sv_allow_lobby_connect_only 0 +sv_lan 1 -novid +fps_max 60']
(out/'command.json').write_text(json.dumps(command,indent=2)+'\n');run('shell','am','force-stop',pkg);(out/'launch.txt').write_bytes(run('shell',shlex.join(command[1:])).stdout)
pid='';log=''
try:
 end=time.monotonic()+15
 while time.monotonic()<end and not pid:
  pid=text('shell','pidof',pkg+':game',check=False);time.sleep(.2)
 assert pid
 (out/'selected-pid.txt').write_text(pid+'\n')
 end=time.monotonic()+65
 while time.monotonic()<end:
  log=text('logcat','-d','--pid='+pid,'-v','threadtime')
  if re.search(r'Bink open: .*l4d2_background[0-9]+\.bik',log) and 'Bink frame: 1/360' in log:break
  assert not any(m in log for m in ['Fatal signal ','FATAL EXCEPTION:','[FATAL]'])
  time.sleep(.5)
 else:raise RuntimeError('normal menu/background readiness not confirmed')
 time.sleep(3);(out/'initial-focus.txt').write_text(wait_focus(True));screenshot('frame.png')
 (out/'focus.txt').write_text(text('shell','dumpsys','window','windows'))
 before_stop=len(re.findall(r'SDL\s+: onStop\(\)',log))
 run('shell','input','keyevent','KEYCODE_HOME')
 (out/'home-focus.txt').write_text(wait_focus(False))
 end=time.monotonic()+12
 while time.monotonic()<end:
  home_log=text('logcat','-d','--pid='+pid,'-v','threadtime')
  if len(re.findall(r'SDL\s+: onStop\(\)',home_log))>before_stop:break
  time.sleep(.25)
 else:raise RuntimeError('SDL onStop not confirmed after Home')
 (out/'resume.txt').write_bytes(run('shell',shlex.join(command[1:])).stdout);(out/'resumed-focus.txt').write_text(wait_focus(True));time.sleep(5);assert focus_game()[0]
 resumed=text('shell','pidof',pkg+':game');assert resumed==pid
 screenshot('resumed.png')
 log=text('logcat','-d','--pid='+pid,'-v','threadtime');(out/'game-logcat.txt').write_text(log)
 assert 'Renderer factory:' in log and 'renderer=dxvk' in log and 'requested=dxvk' in log
 assert 'NATIVE_COMPILER' not in log and not any(m in log for m in ['Fatal signal ','FATAL EXCEPTION:','[FATAL]','VK_ERROR_DEVICE_LOST'])
 csv=text('shell','cat','/sdcard/Left4Dead2/save/perf_report.csv');(out/'perf_report.csv').write_text(csv+'\n');assert ',dxvk,dxvk,game' in csv
 for name in ['app_process64_d3d9.log']:(out/name).write_bytes(run('shell','cat','/sdcard/Left4Dead2/save/'+name).stdout)
 (out/'addonlist-engine-rewrite.txt').write_bytes(run('exec-out','cat','/sdcard/Left4Dead2/left4dead2/addonlist.txt').stdout)
 result={'passed':True,'pid':pid,'resumed_pid':resumed,'same_process':True,'foreground_verified':True,'landscape_screenshots':True,'home_stop_confirmed':True,'menu_background_opened':True,'renderer':'dxvk','runtime_shader_compiler_used':False,'not_a_gameplay_or_performance_benchmark':True}
 (out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result),flush=True)
finally:
 if pid:(out/'final-game-logcat.txt').write_bytes(run('logcat','-d','--pid='+pid,'-v','threadtime',check=False).stdout)
 run('shell','am','force-stop',pkg,check=False)

#!/usr/bin/env python3
"""Bounded Hotel comparisons for items 8-9; all add-ons must stay disabled."""
from pathlib import Path
import csv, io, json, subprocess, sys, time
ROOT=Path(__file__).resolve().parents[2]
OUT=Path(__file__).resolve().parent
SERIAL='10CF9U16AP005KP';PKG='com.valvesoftware.l4d2';SAVE='/sdcard/Left4Dead2/save/'
def adb(*a,input=None,binary=False):
 r=subprocess.run(['adb','-s',SERIAL,*a],input=input,capture_output=True,text=not binary,timeout=45)
 if r.returncode:raise RuntimeError(str(a)+': '+str(r.stderr))
 return r.stdout
def rows(text):return list(csv.DictReader(io.StringIO(text)))
def read(name):return adb('shell','cat',SAVE+name)
def write_private(text):adb('shell',f"run-as {PKG} sh -c 'cat > files/stall-test.conf'",input=text)
modes={
 'turnip-trace':('turnip',1,1,1),
 'stock-full':('system',1,0,1),
 'stock-ranges':('system',1,1,1),
 'stock-character-full':('system',1,0,1),
 'stock-character-ranges':('system',1,1,1),
 'turnip-control':('turnip',0,0,0),
 'turnip-control-repeat':('turnip',0,0,0),
 'turnip-final':('turnip',0,1,1),
}
for mode in sys.argv[1:]:
 driver,trace,ranges,reuse=modes[mode];dest=OUT/mode;dest.mkdir(exist_ok=True)
 addons=adb('shell','cat','/sdcard/Left4Dead2/left4dead2/addonlist.txt')
 import re
 assert len(re.findall(r'"[^"]+\.vpk"\s+"0"',addons))==73 and not re.search(r'"[^"]+\.vpk"\s+"1"',addons)
 adb('shell','am','force-stop',PKG)
 adb('push',str(ROOT/'artifacts/cache-scheduling-2026-11-26/cmdline-test.txt'),'/sdcard/Left4Dead2/cmdline.txt')
 write_private(f'enabled={trace}\nrange_uploads={ranges}\nshadow_reuse={reuse}\nthreshold_us=500\n')
 if driver=='system':adb('shell','touch','/sdcard/Left4Dead2/system_vulkan.txt')
 else:adb('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt')
 adb('shell','rm','-f',SAVE+'perf_report.csv',SAVE+'stall_totals.csv',SAVE+'stall_trace.csv')
 adb('shell','input','keyevent','KEYCODE_WAKEUP');adb('shell','wm','dismiss-keyguard')
 start=time.monotonic();print(mode,'launch',flush=True)
 (dest/'launch.txt').write_text(adb('shell','am','start','-W','-n',PKG+'/.L4D2Activity'))
 ready=False
 while time.monotonic()-start<180:
  time.sleep(5)
  try:p=rows(read('perf_report.csv'))
  except RuntimeError:continue
  if p and int(p[-1]['audio_nonzero_samples'])>0:
   ready=True;break
  if int(time.monotonic()-start)%25<6:print(mode,'loading',round(time.monotonic()-start),flush=True)
 if not ready:raise RuntimeError(mode+' not world-ready')
 ready_seconds=time.monotonic()-start;print(mode,'audio ready',round(ready_seconds,1),flush=True)
 command=[sys.executable,str(ROOT/'tools/device_command.py'),'--serial',SERIAL,'--paced-keys']
 scene=['sv_cheats 1','director_stop','nb_stop 1','god 1','setpos 1608.335938 6072.709473 3024.666992','setang 0 -154.184692 0']
 if 'character' in mode:
  scene += ['thirdpersonshoulder','cam_idealdist 120','setpos 518 5631.930176 2911.722900','setang 0 154.994797 0']
 for c in scene:command+=['--command',c]
 r=subprocess.run(command,capture_output=True,text=True,timeout=40)
 (dest/'commands.txt').write_text(r.stdout+r.stderr)
 if r.returncode:raise RuntimeError('scene commands not confirmed')
 time.sleep(12)
 before=read('perf_report.csv');(dest/'perf-before.csv').write_text(before)
 if trace:(dest/'totals-before.csv').write_text(read('stall_totals.csv'))
 elapsed_before=float(rows(before)[-1]['elapsed_s'])
 time.sleep(30)
 (dest/'perf.csv').write_text(read('perf_report.csv'))
 if trace:
  (dest/'totals.csv').write_text(read('stall_totals.csv'))
  (dest/'events.csv').write_text(read('stall_trace.csv'))
 for name,args in {'thermal.txt':('shell','dumpsys','thermalservice'),'memory.txt':('shell','dumpsys','meminfo',PKG),'dxvk.log':('shell','cat',SAVE+'app_process64_d3d9.log'),'console.txt':('shell','tail','-100','/sdcard/Left4Dead2/left4dead2/console.log')}.items():(dest/name).write_text(adb(*args))
 pid=adb('shell','pidof',PKG).strip()
 (dest/'logcat.txt').write_text(adb('logcat','-d','--pid='+pid,'-v','threadtime'))
 (dest/'screen.png').write_bytes(adb('exec-out','screencap','-p',binary=True))
 sample=[r for r in rows((dest/'perf.csv').read_text()) if float(r['elapsed_s'])>elapsed_before+5]
 result={'mode':mode,'driver':driver,'trace':trace,'ranges':ranges,'reuse':reuse,'audio_ready_s':ready_seconds,'pid':pid,'window_count':len(sample),'fps_mean':sum(float(r['fps']) for r in sample)/len(sample),'p99_mean_ms':sum(float(r['p99_ms']) for r in sample)/len(sample),'max_ms':max(float(r['max_ms']) for r in sample),'present_failures':sum(int(r['present_failures']) for r in sample),'sample':sample}
 if trace:
  old={r['kind']:r for r in rows((dest/'totals-before.csv').read_text())}
  result['trace_delta']={r['kind']:{k:int(r[k])-int(old[r['kind']][k]) for k in ['calls','total_ns','value']} for r in rows((dest/'totals.csv').read_text())}
 (dest/'result.json').write_text(json.dumps(result,indent=2)+'\n')
 print(json.dumps({k:v for k,v in result.items() if k not in ['sample','trace_delta']}),flush=True)

#!/usr/bin/env python3
"""Controlled hotel rooftop GPL/cache/tuner comparison, mods disabled."""
import argparse, csv, io, json, subprocess, time
from pathlib import Path

ap=argparse.ArgumentParser()
ap.add_argument('name'); ap.add_argument('--gpl',type=int,default=-1)
ap.add_argument('--mesa',type=int,default=1); ap.add_argument('--tag',required=True)
ap.add_argument('--autotune',default='')
a=ap.parse_args()
root=Path(__file__).resolve().parent; project=root.parents[1]
out=root/a.name;out.mkdir(exist_ok=True)
adb=['adb','-s','10CF9U16AP005KP']; pkg='com.valvesoftware.l4d2'
def run(*cmd, data=None, binary=False, check=True):
 return subprocess.run(adb+list(cmd),input=data,capture_output=True,text=not binary,check=check,timeout=45).stdout
cfg=f'gpl={a.gpl}\nmesa_cache={a.mesa}\ncache_tag={a.tag}\n'
if a.autotune:cfg+=f'autotune={a.autotune}\n'
(out/'renderer-test.conf').write_text(cfg)
run('shell','am','force-stop',pkg)
run('shell','run-as',pkg,'tee','files/renderer-test.conf',data=cfg)
run('shell','input','keyevent','KEYCODE_WAKEUP');run('shell','wm','dismiss-keyguard')
t=time.monotonic()
(out/'launch.txt').write_text(run('shell','am','start','-W','-n',pkg+'/.L4D2Activity'))
ready=False; timeline=[]
while time.monotonic()-t<180:
 time.sleep(3)
 pid=run('shell','pidof',pkg,check=False).strip()
 text=run('shell','cat','/sdcard/Left4Dead2/save/perf_report.csv',check=False)
 rows=list(csv.DictReader(io.StringIO(text))) if text.startswith('elapsed_s,') else []
 if rows:
  last=rows[-1];timeline.append(last)
  if float(last.get('audio_nonzero_samples',0))>0 and float(last['elapsed_s'])>8:
   ready=True;break
 if not pid:break
(out/'ready-poll.json').write_text(json.dumps(timeline,indent=2))
if not ready:
 subprocess.run(['python3',str(project/'tools/device_test.py'),'--serial',adb[2],'--seconds','0','--output',str(out/'failed')])
 raise SystemExit('World did not become ready')
ready_seconds=time.monotonic()-t
print(f'{a.name}: world audio ready at {ready_seconds:.1f}s',flush=True)
time.sleep(15)
cmd=['python3',str(project/'tools/device_command.py'),'--serial',adb[2],'--paced-keys']
for c in ['sv_cheats 1','director_stop','nb_stop 1','god 1',
          'setpos 1608.335938 6072.709473 3024.666992','setang 0 -154.184692 0']:
 cmd+=['--command',c]
r=subprocess.run(cmd,capture_output=True,text=True,check=True)
(out/'commands.txt').write_text(r.stdout+r.stderr)
start=time.monotonic()-t
subprocess.run(['python3',str(project/'tools/device_test.py'),'--serial',adb[2],'--seconds','30','--output',str(out/'world')],check=True)
end=time.monotonic()-t
(out/'cache.tar').write_bytes(run('exec-out','run-as',pkg,'tar','cf','-',f'cache/l4d2-renderer-tests/{a.tag}',binary=True))
text=(out/'world/perf.csv').read_text();rows=list(csv.DictReader(io.StringIO(text)))
steady=[r for r in rows if float(r['elapsed_s'])>start+3 and float(r['elapsed_s'])<end]
summary={'name':a.name,'gpl':a.gpl,'mesa_cache':a.mesa,'tag':a.tag,'autotune':a.autotune or 'driver-default',
 'world_audio_ready_wall_s':ready_seconds,'steady_start_wall_s':start,'steady_end_wall_s':end,
 'steady_rows':steady}
if steady:
 summary.update({'steady_fps_mean':sum(float(r['fps']) for r in steady)/len(steady),
 'p95_ms_mean':sum(float(r['p95_ms']) for r in steady)/len(steady),
 'p99_ms_mean':sum(float(r['p99_ms']) for r in steady)/len(steady),
 'max_frame_ms':max(float(r['max_ms']) for r in steady)})
(out/'summary.json').write_text(json.dumps(summary,indent=2)+'\n')
print(json.dumps({k:v for k,v in summary.items() if k!='steady_rows'}),flush=True)

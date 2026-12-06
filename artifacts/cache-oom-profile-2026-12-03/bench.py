from pathlib import Path
import argparse,csv,json,re,shlex,subprocess,sys,time,uuid
root=Path(__file__).resolve().parent;repo=root.parents[1]
sys.path.insert(0,str(repo/'tools'));from analyze_hitches import analyze
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher';game=json.loads((root/'device-before/game-state.json').read_text())['game_dir']
def run(*a,check=True,timeout=45):return subprocess.run(adb+list(a),capture_output=True,check=check,timeout=timeout)
def text(*a,check=True):return run(*a,check=check).stdout.decode(errors='replace').strip()
def private(name,data):
 subprocess.run(adb+['shell','-T',shlex.join(['run-as',pkg,'sh','-c','cat > files/'+name])],input=data.encode(),capture_output=True,check=True,timeout=30)
def command(out,*commands):
 args=[sys.executable,str(root/'command.py'),'--serial','10CF9U16AP005KP','--paced-keys']
 for cmd in commands:args+=['--command',cmd]
 r=subprocess.run(args,capture_output=True,text=True,timeout=55);out.write_text(r.stdout+r.stderr);assert r.returncode==0,r.stdout+r.stderr

def launch(driver,cmdline,out,flags=False):
 out.mkdir(exist_ok=True,parents=True);run('shell','am','force-stop',pkg)
 if driver=='stock':run('shell',shlex.join(['touch',game+'/system_vulkan.txt']))
 else:run('shell',shlex.join(['rm','-f',game+'/system_vulkan.txt']))
 run('shell',shlex.join(['sh','-c',': > '+shlex.quote(game+'/left4dead2/console.log')]))
 cmd=['am','start','-W','-n',pkg+'/.L4D2Activity','--ez','extra_from_launcher','true','--ez','extra_debug_logs','true','--es','extra_selected_driver_id','bundled_dd_turnip','--ei','extra_target_hz','60','--ei','extra_post_upscaler','0','--ef','extra_post_gamma','2.2','--ef','extra_post_brightness','1.0','--ef','extra_post_vibrance','0.0','--es','extra_cmdline',cmdline]
 if not flags:
  for name in ('extra_perf_show_cpu','extra_perf_show_ram','extra_perf_extended'):cmd+=['--ez',name,'false']
 (out/'launch-command.json').write_text(json.dumps(cmd,indent=2)+'\n');(out/'launch.txt').write_bytes(run('shell',shlex.join(cmd)).stdout)
 end=time.monotonic()+180
 while time.monotonic()<end:
  native=text('exec-out','run-as',pkg,'cat','files/adobo_debug.log',check=False)
  if re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|\[CRASH\]|VK_ERROR_DEVICE_LOST',native):raise RuntimeError('Fatal native marker')
  ready='synced adobo_graphics.cfg + video.txt post-map-load' in native if ('+map' in cmdline or '+playdemo' in cmdline) else 'Bink frame:' in native
  if ready and text('shell','pidof',pkg+':game',check=False):break
  time.sleep(.5)
 else:raise RuntimeError('Readiness timeout')
 (out/'native-debug.log').write_text(native)
 return text('shell','pidof',pkg+':game')

def trace_rows(data):
 rows=[]
 for row in csv.DictReader(data.splitlines()):
  try:rows.append({k:(v if k=='kind' else int(v)) for k,v in row.items()})
  except (ValueError,TypeError):pass
 return rows

def collect_sample(out,seconds=30):
 out.mkdir(exist_ok=True,parents=True)
 before=text('exec-out','cat',game+'/save/stall_trace.csv');frames=[r['end_ns'] for r in trace_rows(before) if r['kind']=='frame_interval'];assert frames
 begin=max(frames);pid=text('shell','pidof',pkg+':game')
 (out/'thermal-before.txt').write_text(text('shell','dumpsys','thermalservice'))
 (out/'battery-before.txt').write_text(text('shell','dumpsys','battery'))
 time.sleep(seconds)
 assert text('shell','pidof',pkg+':game')==pid
 data=text('exec-out','cat',game+'/save/stall_trace.csv');(out/'stall_trace.csv').write_text(data)
 rows=trace_rows(data);frames=[r['end_ns'] for r in rows if r['kind']=='frame_interval'];end=max(frames)
 sample=[r for r in rows if begin<r['end_ns']<=end]
 result=analyze(sample);result.update({'begin_ns':begin,'end_ns':end,'observed_s':(end-begin)/1e9,'pid':pid})
 (out/'frames.json').write_text(json.dumps(result,indent=2)+'\n')
 for name in ('perf_report.csv','stall_totals.csv','app_process64_d3d9.log','dxvk.conf'):(out/name).write_bytes(run('exec-out','cat',game+'/save/'+name).stdout)
 (out/'native-debug.log').write_bytes(run('exec-out','run-as',pkg,'cat','files/adobo_debug.log').stdout)
 (out/'telemetry.json').write_bytes(run('exec-out','run-as',pkg,'cat','files/telemetry-debug.json').stdout)
 (out/'frame.png').write_bytes(run('exec-out','screencap','-p').stdout)
 (out/'display.txt').write_text(text('shell','dumpsys','display'))
 (out/'surface-latency.txt').write_text(text('shell','dumpsys','SurfaceFlinger','--latency'))
 (out/'thermal-after.txt').write_text(text('shell','dumpsys','thermalservice'))
 return {k:v for k,v in result.items() if k not in ('slow_frames','limits')}


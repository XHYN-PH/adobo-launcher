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

if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('task',choices=['fps-only','demo','policies']);a=p.parse_args()
 if a.task=='fps-only':
  out=root/'fps-only';pid=launch('stock','-novid -condebug +con_enable 1 +fps_max 60',out)
  time.sleep(3);one=json.loads(text('exec-out','run-as',pkg,'cat','files/telemetry-debug.json'));time.sleep(3);two=json.loads(text('exec-out','run-as',pkg,'cat','files/telemetry-debug.json'))
  assert one==two and two['mask']==0 and two['samples']==0 and two['pss_reads']==0
  (out/'frame.png').write_bytes(run('exec-out','screencap','-p').stdout);(out/'result.json').write_text(json.dumps({'passed':True,'pid':pid,'first':one,'later':two},indent=2)+'\n');print('FPS-only: no telemetry samples or PSS reads',flush=True)
 elif a.task=='demo':
  assert run('shell','run-as',pkg,'test','-e','cache/l4d2-renderer-tests/b2_record',check=False).returncode==1
  out=root/'demo';private('renderer-test.conf','cache_tag=b2_record\n');private('stall-test.conf','enabled=0\n')
  launch('turnip','-novid -condebug +con_enable 1 +sv_lan 1 +sv_allow_lobby_connect_only 0 +fps_max 60 +map c1m1_hotel',out)
  time.sleep(30)
  command(out/'record-command.log','sv_cheats 1','director_stop','sb_stop 1','nb_stop 1','god 1','record codexbatchtwo')
  for tick in range(12):
   time.sleep(10)
   if tick in (2,5,8):print('Recording demo: '+str((tick+1)*10)+' seconds',flush=True)
  command(out/'stop-command.log','stop')
  run('pull',game+'/left4dead2/codexbatchtwo.dem',str(out/'codexbatchtwo.dem'))
  assert (out/'codexbatchtwo.dem').stat().st_size>10000
  command(out/'quit-command.log','quit');print('Repeatable stationary client-render demo recorded',flush=True)
 else:
  policies={'base':(4,'max-frame-latency'),'workers2':(2,'max-frame-latency'),'lowpace':(4,'low-latency')}
  tags={name:'b2_'+uuid.uuid4().hex[:8]+'_'+name for name in policies};(root/'cache-tags.json').write_text(json.dumps(tags,indent=2)+'\n')
  order=[('base','cold'),('workers2','cold'),('lowpace','cold'),('lowpace','warm'),('workers2','warm'),('base','warm')]
  reports=[]
  for policy,cache in order:
   out=root/'benchmarks'/(policy+'-'+cache);threads,pace=policies[policy]
   private('renderer-test.conf',f'cache_tag={tags[policy]}\ncompiler_threads={threads}\nframe_pace={pace}\nmesa_cache=1\n')
   private('stall-test.conf','enabled=1\nthreshold_us=500\n')
   if cache=='cold':
    assert run('shell','run-as',pkg,'test','-e','cache/l4d2-renderer-tests/'+tags[policy],check=False).returncode==1
   start=time.monotonic();launch('turnip','-novid -condebug +con_enable 1 +fps_max 60',out)
   command(out/'play-command.log','playdemo codexbatchtwo')
   deadline=time.monotonic()+150
   while time.monotonic()<deadline:
    native=text('exec-out','run-as',pkg,'cat','files/adobo_debug.log',check=False)
    if '[CRASH]' in native:raise RuntimeError('Delayed demo crashed')
    if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:break
    time.sleep(.5)
   else:raise RuntimeError('Delayed demo map readiness timeout')
   ready=time.monotonic()-start;time.sleep(2)
   result=collect_sample(out);result.update({'policy':policy,'cache':cache,'ready_wall_s':ready,'compiler_threads':threads,'frame_pace':pace,'cache_tag':tags[policy]})
   (out/'result.json').write_text(json.dumps(result,indent=2)+'\n');reports.append(result)
   if policy=='base' and cache=='warm':
    command(out/'uncap-command.log','fps_max 0','fps_max')
    time.sleep(1);collect_sample(out/'uncapped',20)
    command(out/'recap-command.log','fps_max 60','fps_max')
    time.sleep(1);collect_sample(out/'recapped',20)
   command(out/'quit-command.log','quit')
   time.sleep(2)
   files=text('shell','run-as',pkg,'ls','cache/l4d2-renderer-tests/'+tags[policy]+'/vk').splitlines()
   for filename in files:
    if filename.endswith('.metrics.csv') and re.fullmatch(r'[A-Za-z0-9_.-]+',filename):
     (out/filename).write_text(text('exec-out','run-as',pkg,'cat','cache/l4d2-renderer-tests/'+tags[policy]+'/vk/'+filename))
   (out/'cache-files.txt').write_text(text('shell','run-as',pkg,'ls','-lR','cache/l4d2-renderer-tests/'+tags[policy]))
   (root/'benchmarks/results.json').write_text(json.dumps(reports,indent=2)+'\n')
   print(json.dumps(result),flush=True)

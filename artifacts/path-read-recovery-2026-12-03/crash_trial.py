from pathlib import Path
import sys,json,time
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r));import bench
out=r/(sys.argv[1] if len(sys.argv)>1 else 'v141-crash');out.mkdir(exist_ok=True);bench.private('cpu-profile.conf','enabled=0\n')
try:
 pid=bench.launch(sys.argv[2] if len(sys.argv)>2 else 'turnip','-novid -condebug +con_enable 1 +fps_max 60 +playdemo codexpathrecoverdemo',out)
 time.sleep(12)
 assert bench.text('shell','pidof',bench.pkg+':game')==pid
 native=bench.text('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log')
 assert '[CRASH]' not in native and 'VK_ERROR_DEVICE_LOST' not in native
 (out/'frame.png').write_bytes(bench.run('exec-out','screencap','-p').stdout)
 result={'crashed':False,'map_ready':True,'same_pid':pid,'post_ready_seconds':12}
except RuntimeError as error:result={'crashed':True,'error':str(error)}
(out/'native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log',check=False).stdout)
(out/'console.log').write_bytes(bench.run('exec-out','cat',bench.game+'/left4dead2/console.log',check=False).stdout)
for name in ('app_process64_d3d9.log','dxvk.conf','perf_report.csv'):
 (out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name,check=False).stdout)
(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(result,flush=True)

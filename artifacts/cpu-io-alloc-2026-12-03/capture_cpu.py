from pathlib import Path
import sys,time,json
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r));import bench
out=r/(sys.argv[1] if len(sys.argv)>1 else 'v141-cpu');out.mkdir(exist_ok=True)
tag=json.loads((r/'cache-tags.json').read_text())[0]
bench.private('renderer-test.conf','cache_tag='+tag+'\n');bench.private('stall-test.conf','enabled=1\nthreshold_us=500\n');bench.private('cpu-profile.conf','enabled=1\nfrequency=250\nseconds=180\n')
(out/'thermal-before.txt').write_bytes(bench.run('shell','dumpsys','thermalservice').stdout)
(out/'battery-before.txt').write_bytes(bench.run('shell','dumpsys','battery').stdout)
pid=bench.launch('turnip','-novid -condebug +con_enable 1 +fps_max 60',out)
if len(sys.argv)>2 and sys.argv[2]=='map':bench.command(out/'map-command.log','sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel')
else:bench.command(out/'play-command.log','playdemo codexhitchtest')
end=time.monotonic()+100
while time.monotonic()<end:
 native=bench.text('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log')
 if '[CRASH]' in native:raise RuntimeError('Demo crash')
 if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:break
 time.sleep(.5)
else:raise RuntimeError('Map timeout')
time.sleep(12)
for name in ('cpu_samples.csv','cpu_maps.txt','stall_frame_totals.csv','stall_trace.csv','stall_totals.csv','perf_report.csv','app_process64_d3d9.log','dxvk.conf'):
 (out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name).stdout)
(out/'native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log').stdout)
(out/'console.log').write_bytes(bench.run('exec-out','cat',bench.game+'/left4dead2/console.log').stdout)
(out/'frame.png').write_bytes(bench.run('exec-out','screencap','-p').stdout)
(out/'pid.txt').write_text(pid+'\n')
assert (out/'cpu_samples.csv').stat().st_size>1000
(out/'thermal-after.txt').write_bytes(bench.run('shell','dumpsys','thermalservice').stdout)
(out/'battery-after.txt').write_bytes(bench.run('shell','dumpsys','battery').stdout)
print('In-process CPU sample and frame trace captured',flush=True)

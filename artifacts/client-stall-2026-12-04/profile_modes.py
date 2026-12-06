"""Serial on-device capture; private modes change diagnostics only."""
from pathlib import Path
import argparse,time,json
import bench
r=Path(__file__).resolve().parent
p=argparse.ArgumentParser();p.add_argument('name');p.add_argument('--mode',choices=['full','light','frames'],required=True);p.add_argument('--hz',type=int,choices=[0,100,250],default=250);a=p.parse_args()
out=r/a.name;out.mkdir(exist_ok=False)
tag=json.loads((r/'cache-tags.json').read_text())[0]
bench.private('renderer-test.conf','cache_tag='+tag+'\n')
bench.private('stall-test.conf',f'enabled=1\nthreshold_us=500\nframe_only={int(a.mode=="frames")}\nmodel_detail={int(a.mode=="full")}\n')
bench.private('cpu-profile.conf',f'enabled={int(a.hz!=0)}\nfrequency={a.hz or 250}\nseconds=180\n')
for which in ('thermal','battery'):(out/(which+'-before.txt')).write_bytes(bench.run('shell','dumpsys','thermalservice' if which=='thermal' else 'battery').stdout)
pid=bench.launch('turnip','-novid -condebug +con_enable 1 +fps_max 60',out)
bench.command(out/'map-command.log','sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel')
end=time.monotonic()+100
while time.monotonic()<end:
 native=bench.text('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log')
 if '[CRASH]' in native:raise RuntimeError('Map crash')
 if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:break
 time.sleep(.5)
else:raise RuntimeError('Map timeout')
time.sleep(35)
assert bench.text('shell','pidof',bench.pkg+':game')==pid
names=['stall_frame_totals.csv','stall_trace.csv','stall_totals.csv','perf_report.csv','app_process64_d3d9.log','dxvk.conf']
if a.hz:names+=['cpu_samples.csv','cpu_maps.txt']
for name in names:(out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name).stdout)
(out/'native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log').stdout)
(out/'console.log').write_bytes(bench.run('exec-out','cat',bench.game+'/left4dead2/console.log').stdout)
(out/'frame.png').write_bytes(bench.run('exec-out','screencap','-p').stdout)
for which in ('thermal','battery'):(out/(which+'-after.txt')).write_bytes(bench.run('shell','dumpsys','thermalservice' if which=='thermal' else 'battery').stdout)
(out/'capture.json').write_text(json.dumps({'pid':pid,'mode':a.mode,'frequency':a.hz,'post_map_dwell_s':35},indent=2)+'\n')
print(a.name+': captured '+a.mode+', sampling '+str(a.hz),flush=True)

from pathlib import Path
import sys,time,json,subprocess
out=Path(__file__).resolve().parent;r=out.parent;sys.path.insert(0,str(r));import bench
bench.private('renderer-test.conf','cache_tag=b2_record\ncompiler_threads=4\nframe_pace=max-frame-latency\n')
bench.private('stall-test.conf','enabled=1\nthreshold_us=500\n')
bench.launch('turnip','-novid -condebug +con_enable 1 +fps_max 60',out)
bench.command(out/'play-command.log','playdemo codexbatchtwo')
end=time.monotonic()+150
while time.monotonic()<end:
 native=bench.text('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log')
 if '[CRASH]' in native:raise RuntimeError('Crash in Perfetto demo')
 if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:break
 time.sleep(.5)
else:raise RuntimeError('No map readiness')
time.sleep(.3)

start=bench.text('exec-out','cat',bench.game+'/save/stall_trace.csv');(out/'before.csv').write_text(start)
pid=bench.text('shell','pidof',bench.pkg+':game')
trace='/data/misc/perfetto-traces/adobo-b2.perfetto-trace'
r=subprocess.run(bench.adb+['shell','-T','perfetto','--txt','-c','-','-o',trace],input=(out/'capture.pbtxt').read_bytes(),capture_output=True,timeout=30)
(out/'capture.log').write_bytes(r.stdout+r.stderr)
assert r.returncode==0,(r.stdout+r.stderr).decode(errors='replace')
bench.run('pull',trace,str(out/'game.perfetto-trace'))
bench.run('shell','rm','-f',trace,'/data/local/tmp/adobo-b2-perfetto.pbtxt')
assert bench.text('shell','pidof',bench.pkg+':game')==pid
(out/'pid.txt').write_text(pid+'\n')
for name,cmd in [('after.csv',['exec-out','cat',bench.game+'/save/stall_trace.csv']),('native-debug.log',['exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log'])]:
 (out/name).write_bytes(bench.run(*cmd).stdout)
for name in ('app_process64_d3d9.log','dxvk.conf'):
 (out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name).stdout)
(out/'console.log').write_bytes(bench.run('exec-out','cat',bench.game+'/left4dead2/console.log').stdout)
(out/'frame.png').write_bytes(bench.run('exec-out','screencap','-p').stdout)
print('Local system trace captured, PID '+pid,flush=True)

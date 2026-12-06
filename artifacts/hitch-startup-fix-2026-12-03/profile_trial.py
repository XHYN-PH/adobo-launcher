from pathlib import Path
import sys,time,subprocess,json,uuid
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r));import bench
out=r/'v140-profile';out.mkdir(exist_ok=True)
tag='hf_'+uuid.uuid4().hex[:8];(r/'cache-tags.json').write_text(json.dumps([tag],indent=2)+'\n')
bench.private('renderer-test.conf','cache_tag='+tag+'\n');bench.private('stall-test.conf','enabled=1\nthreshold_us=500\n')
pid=bench.launch('turnip','-novid -condebug +con_enable 1 +fps_max 60',out)
cmd=bench.adb+['shell','simpleperf','record','--app',bench.pkg,'-p',pid,'-e','cpu-clock:u','-f','250','--call-graph','fp','--duration','1','-o','/data/local/tmp/adobo-hf-probe.data']
p=subprocess.run(cmd,capture_output=True,timeout=20);(out/'probe-record.log').write_bytes(p.stdout+p.stderr)
print('Simpleperf probe exit '+str(p.returncode),flush=True)
if p.returncode==0:
 bench.run('pull','/data/local/tmp/adobo-hf-probe.data',str(out/'probe.data'));bench.run('shell','rm','-f','/data/local/tmp/adobo-hf-probe.data')
 # Record across the demo command, load, and initial CPU-heavy frames.
 cmd=bench.adb+['shell','simpleperf','record','--app',bench.pkg,'-p',pid,'-e','cpu-clock:u','-f','500','--call-graph','fp','--duration','45','-o','/data/local/tmp/adobo-hf-cpu.data']
 proc=subprocess.Popen(cmd,stdout=subprocess.PIPE,stderr=subprocess.PIPE)
 time.sleep(1);bench.command(out/'play-command.log','playdemo codexhitchtest')
 stdout,stderr=proc.communicate(timeout=55);(out/'record.log').write_bytes(stdout+stderr);assert proc.returncode==0
 bench.run('pull','/data/local/tmp/adobo-hf-cpu.data',str(out/'cpu.data'));bench.run('shell','rm','-f','/data/local/tmp/adobo-hf-cpu.data')
 for n,cmd in [('stall_trace.csv',['exec-out','cat',bench.game+'/save/stall_trace.csv']),('native-debug.log',['exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log']),('console.log',['exec-out','cat',bench.game+'/left4dead2/console.log'])]:
  (out/n).write_bytes(bench.run(*cmd).stdout)
 print('CPU profile captured',flush=True)

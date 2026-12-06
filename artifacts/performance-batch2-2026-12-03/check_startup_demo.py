from pathlib import Path
import sys,json,shlex,time
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r));import bench
out=r/'startup-demo-check';out.mkdir(exist_ok=True)
bench.private('renderer-test.conf','cache_tag=b2_record\n')
bench.private('stall-test.conf','enabled=0\n')
def trial(name):
 d=out/name;d.mkdir(exist_ok=True)
 try:
  bench.launch('turnip','-novid -condebug +con_enable 1 +fps_max 60 +playdemo codexbatchtwo',d)
  result={'crashed':False,'map_ready':True}
 except RuntimeError as e:
  result={'crashed':'Fatal' in str(e),'map_ready':False,'error':str(e)}
 for f,cmd in [('native-debug.log',['exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log']),('console.log',['exec-out','cat',bench.game+'/left4dead2/console.log'])]:
  (d/f).write_bytes(bench.run(*cmd,check=False).stdout)
 (d/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(name,result,flush=True)
 return result
result=trial('v140-trace-off')
if result['crashed']:
 bench.run('shell','am','force-stop',bench.pkg)
 old=r.parent/'settings-fix-2026-12-03/Adobo-v139-settings-readiness-arm64.apk'
 try:
  log=bench.run('install','-r','-d',str(old),timeout=120);(out/'install-v139.log').write_bytes(log.stdout+log.stderr)
  trial('v139-trace-off')
 finally:
  bench.run('shell','am','force-stop',bench.pkg)
  log=bench.run('install','-r',str(r/'Adobo-v140-performance-batch2-arm64.apk'),timeout=120)
  (out/'reinstall-v140.log').write_bytes(log.stdout+log.stderr)

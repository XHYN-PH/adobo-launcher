"""DD-only retained renderer storage, warm-cache and graphics smoke checks."""
from pathlib import Path
import json,re,subprocess,sys,time,uuid
import checkpoint as c
r=c.ROOT
sys.path.insert(0,str(c.REPO/'tools'));from audit_renderer_settings import audit
KEY='gplall-2.6.9-1'

def settings(out,phase):
 (out/'native-debug.log').write_bytes((out/'adobo_debug.log').read_bytes())
 v=audit(out,phase);assert v['all_requested_options_logged'] and v['dxvk_gpl_feature']=='1'
 assert v['cvar_status_counts']['matched']==(26 if phase=='menu' else 30)
 assert all(v['cvar_status_counts'][k]==0 for k in ('different','unrecognized','no_readback'))
 (out/('settings-'+phase+'.json')).write_text(json.dumps(v,indent=2)+'\n')

def storage(out,tag=None):
 s=(out/'adobo_debug.log').read_text(errors='replace')
 matches=re.findall(r'Renderer storage: backend=(\S+) config=(\S+) state=(\S+) pipeline=(\S+) mesa=(\S+)',s)
 assert len(matches)==1,matches
 backend,conf,state,pipeline,mesa=matches[0];assert backend==KEY
 if tag:
  root='/data/user/0/'+c.PKG+'/cache/l4d2-renderer-tests/'+tag+'/'+KEY
  assert conf==root+'/dxvk.conf' and state==root+'/state' and pipeline==root+'/vk' and mesa==root+'/l4d2-mesa',matches
 else:
  assert conf in ('save/renderer-backends/'+KEY+'/dxvk.conf',c.GAME+'/save/renderer-backends/'+KEY+'/dxvk.conf') and state in ('save',c.GAME+'/save')
  assert pipeline.endswith('/cache/l4d2-pipelines') and mesa.endswith('/cache/l4d2-mesa')
 physical=conf if conf.startswith('/') else c.GAME+'/'+conf
 raw=c.shell('run-as',c.PKG,'cat',physical).stdout if tag else c.shell('cat',physical).stdout
 assert raw==(out/'dxvk.conf').read_bytes()
 assert conf in (out/'app_process64_d3d9.log').read_text(errors='replace'),'DXVK did not log the isolated config input'
 (out/'backend-dxvk.conf').write_bytes(raw)
 v={'backend':backend,'config':conf,'state':state,'pipeline':pipeline,'mesa':mesa,'actual_dxvk_config_input_confirmed':True,'compatibility_readback_matches':True}
 (out/'storage.json').write_text(json.dumps(v,indent=2)+'\n');return v

def run():
 assert c.identity()==json.loads((r/'build-v159/build.json').read_text())['sha256']
 start=int(c.text('date','+%s'));c.launch('turnip','v159-production-final');out=r/'v159-production-final';settings(out,'menu');storage(out)
 metrics=c.text('run-as',c.PKG,'sh','-c','for f in cache/l4d2-pipelines/*.metrics.csv; do echo "$f"; stat -c %Y "$f"; head -n 1 "$f"; done')
 (out/'pipeline-metrics.txt').write_text(metrics+'\n');lines=metrics.splitlines();fresh=[]
 for i in range(0,len(lines),3):
  if int(lines[i+1])>=start:
   match=re.fullmatch(r'# enabled=1 loaded_bytes=(\d+)',lines[i+2]);assert match and int(match[1])>0,lines[i:i+3]
   fresh.append({'path':lines[i],'loaded_bytes':int(match[1])})
 assert fresh,'No current warm pipeline-cache load observed'
 (out/'warm-cache.json').write_text(json.dumps({'passed':True,'fresh_metrics':fresh,'legacy_paths_preserved':True},indent=2)+'\n')
 print('Production menu/config and actual warm pipeline-cache load passed:',fresh,flush=True)
 for script in (r.parent/'performance-batch5-2026-12-05/live_ui_ready.py',r.parent/'client-stall-2026-12-04/resume_check.py'):
  p=subprocess.run([sys.executable,str(script),str(out)],capture_output=True,text=True,timeout=100)
  (out/(script.name+'.txt')).write_text(p.stdout+p.stderr);assert p.returncode==0,p.stdout+p.stderr
 c.logs(out);c.gate(out);storage(out)
 c.command(['sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel'])
 end=time.monotonic()+100
 while time.monotonic()<end:
  log=c.text('run-as',c.PKG,'cat','files/adobo_debug.log');assert '[CRASH]' not in log
  if 'synced adobo_graphics.cfg + video.txt post-map-load' in log:break
  time.sleep(.5)
 else:raise RuntimeError('Map readiness timeout')
 time.sleep(25);m=r/'v159-map';c.logs(m);c.gate(m);settings(m,'map');storage(m)
 c.shell('am','force-stop',c.PKG)
 print('DD menu/live effects/Home-resume/map/settings passed.',flush=True)

if __name__=='__main__':run()

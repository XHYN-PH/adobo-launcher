from pathlib import Path
import argparse,json,re,shlex,subprocess,time,sys
root=Path(__file__).resolve().parent
sys.path.insert(0,str(root.parents[1]/'tools'))
from audit_renderer_settings import audit
p=argparse.ArgumentParser();p.add_argument('driver',choices=['stock','turnip']);p.add_argument('--finish-only',action='store_true');a=p.parse_args()
out=root/(a.driver+'-map');out.mkdir(exist_ok=True)
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
game=json.loads((root/'device-before/game-state.json').read_text())['game_dir']
def run(*args,check=True):return subprocess.run(adb+list(args),check=check,capture_output=True,timeout=45)
def text(*args,check=True):return run(*args,check=check).stdout.decode(errors='replace').strip()
profile=({'cl_viewmodelfovsurvivor':'68','cl_particle_fallback_base':'1','r_waterforceexpensive':'1','r_waterforcereflectentities':'0','r_decals':'2048'} if a.driver=='stock' else {'cl_viewmodelfovsurvivor':'72','cl_particle_fallback_base':'2','r_waterforceexpensive':'1','r_waterforcereflectentities':'1','r_decals':'256'})
initial=text('shell','pidof',pkg+':game')
if not a.finish_only:
 cfg=text('shell',shlex.join(['cat',game+'/left4dead2/cfg/adobo_graphics.cfg']))
 for name,value in profile.items():
  cfg,count=re.subn(r'^'+re.escape(name)+r'\s+\S+',name+' '+value,cfg,flags=re.M);assert count==1,(name,count)
 (out/'adobo_graphics.cfg').write_text(cfg+'\n')
 run('push',str(out/'adobo_graphics.cfg'),game+'/left4dead2/cfg/adobo_graphics.cfg')
 (out/'requested-profile.json').write_text(json.dumps(profile,indent=2)+'\n')
 initial=text('shell','pidof',pkg+':game')
 cmd=[sys.executable,str(root/'command.py'),'--serial','10CF9U16AP005KP','--paced-keys','--command','map c1m1_hotel']
 r=subprocess.run(cmd,capture_output=True,text=True,timeout=60)
 (out/'map-command.log').write_text(r.stdout+r.stderr);assert r.returncode==0,r.stdout+r.stderr
 end=time.monotonic()+180
 while time.monotonic()<end:
  assert text('shell','pidof',pkg+':game')==initial
  native=text('shell','run-as',pkg,'cat','files/adobo_debug.log')
  (out/'native-debug.log').write_text(native)
  if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:
   console=text('shell',shlex.join(['cat',game+'/left4dead2/console.log']))
   (out/'console.log').write_text(console)
   if re.search(r'^ADOBO_CVAR_AUDIT_END map \d+\s*$',console,re.M):break
  assert not re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',native)
  time.sleep(1)
 else:raise RuntimeError('Map/audit readiness timeout')
time.sleep(5)
for name,remote in [('native-debug.log','files/adobo_debug.log'),('post.log','files/vulkan-post.log')]:
 (out/name).write_bytes(run('exec-out','run-as',pkg,'cat',remote).stdout)
for name,remote in [('console.log','left4dead2/console.log'),('video.txt','left4dead2/cfg/video.txt'),('app_process64_d3d9.log','save/app_process64_d3d9.log'),('dxvk.conf','save/dxvk.conf')]:
 (out/name).write_bytes(run('exec-out','cat',game+'/'+remote).stdout)
report=audit(out,'map');(out/'settings-audit.json').write_text(json.dumps(report,indent=2)+'\n')
assert report['all_requested_options_logged']
assert report['cvar_status_counts']=={'matched':30,'different':0,'unrecognized':0,'no_readback':0,'deferred':0},report['cvar_status_counts']
assert report['cvar_audits'][-1]['complete']
for name,value in profile.items():assert report['cvars'][name]['requested']==value,(name,report['cvars'][name])
video=(out/'video.txt').read_text();cpu='1'  # Explicit launch-time Medium policy overrides inferred particle mapping.
assert re.search(r'"setting.cpu_level"\s+"'+cpu+'"',video)
(out/'frame.png').write_bytes(run('exec-out','screencap','-p').stdout);time.sleep(1)
(out/'moving.png').write_bytes(run('exec-out','screencap','-p').stdout)
assert (out/'frame.png').read_bytes()!=(out/'moving.png').read_bytes()
result={'passed':True,'same_pid':initial,'map':'c1m1_hotel','profile':profile,'cpu_level':cpu,'all_30_cvars_match':True,'all_dxvk_options_match':True,'moving_screenshots':True}
(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result),flush=True)

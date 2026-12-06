"""Run bounded checks serially; leave exact restoration to the recorded helper."""
from pathlib import Path
import json, subprocess, sys
r=Path(__file__).resolve().parent
sys.path.insert(0,str(r));import bench
sys.path.insert(0,str(r.parents[1]/'tools'));from audit_renderer_settings import audit
bench.private('cpu-profile.conf','enabled=0\n')
bench.private('stall-test.conf','enabled=0\n')

def script(name,*args):
    p=subprocess.run([sys.executable,str(r/name),*args],capture_output=True,text=True,timeout=300)
    log=r/('essential-'+name.replace('.py','')+'-'+(args[0] if args else 'run')+'.log')
    log.write_text(p.stdout+p.stderr);print(p.stdout.strip(),flush=True);p.check_returncode()

results={}
for driver in ('stock','turnip'):
    print('Checking '+driver+' direct startup',flush=True)
    out='v154-startup-'+driver
    script('crash_trial.py',out,driver)
    result=json.loads((r/out/'result.json').read_text());assert not result['crashed'] and result['map_ready']
    report=audit(r/out,'map');(r/out/'settings-audit.json').write_text(json.dumps(report,indent=2)+'\n')
    assert report['cvar_status_counts']['matched']==30 and report['all_requested_options_logged']
    assert report['dxvk_gpl_feature']==('0' if driver=='stock' else '1')
    print(driver+' map: 30 CVars/12 DXVK options match',flush=True)
    script('device_smoke_v154.py',driver)
    out='v154-'+driver+'-menu'
    report=audit(r/out,'menu');(r/out/'settings-audit.json').write_text(json.dumps(report,indent=2)+'\n')
    assert report['cvar_status_counts']['matched']==26 and report['cvar_status_counts']['deferred']==4
    assert report['all_requested_options_logged'] and report['dxvk_gpl_feature']==('0' if driver=='stock' else '1')
    script('live_ui.py',out)
    script('resume_check.py',out)
    results[driver]={'direct_startup':True,'map_cvars':30,'menu_matched':26,'menu_deferred':4,'dxvk_options':12,'gpl':report['dxvk_gpl_feature'],'live_filters':True,'home_resume':True}
    (r/'essential-v154.json').write_text(json.dumps(results,indent=2)+'\n')
print('Both driver essential checks passed; restoration still required.',flush=True)

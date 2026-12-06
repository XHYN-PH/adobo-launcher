"""DD-Turnip-only fixed client demo, active policy readback and frame-only windows."""
from pathlib import Path
import argparse, csv, json, re, sys, time
import xml.etree.ElementTree as ET
import checkpoint as c
sys.path.insert(0,str(c.REPO/'tools'))
from analyze_hitches import analyze

def records(raw):
    if not raw.endswith('\n'): raw=raw[:raw.rfind('\n')+1]
    return [{k:v if k=='kind' else int(v) for k,v in row.items()} for row in csv.DictReader(raw.splitlines())]

def run(name, policy, stats):
    c.shell('am','force-stop',c.PKG)
    doc=ET.fromstring(c.shell('run-as',c.PKG,'cat','shared_prefs/l4d2_launcher_prefs.xml').stdout)
    entry=next(e for e in doc if e.get('name')=='turnip_extra_env')
    original=ET.fromstring((c.BEFORE/'l4d2_launcher_prefs.xml').read_bytes())
    prior=next((e.text or '' for e in original if e.get('name')=='turnip_extra_env'),'')
    entry.text=prior+'\nL4D2_TEST_CONSTANT_COMPARE='+str(policy)+'\nL4D2_TEST_CONSTANT_STATS='+str(stats)
    c.shell('run-as',c.PKG,'sh','-c','cat > shared_prefs/l4d2_launcher_prefs.xml',data=ET.tostring(doc))
    c.launch('turnip',name,trace='frames')
    out=c.ROOT/name
    marker='B4CONST active policy='+str(policy)+' stats='+str(stats)
    assert marker in (out/'app_process64_d3d9.log').read_text()
    demo=json.loads((c.ROOT/'demo-identity.json').read_text())['name']
    c.command(['playdemo '+demo])
    deadline=time.monotonic()+100
    while time.monotonic()<deadline:
        log=c.text('cat',c.GAME+'/left4dead2/console.log');start=log.rfind('Playing demo from '+demo+'.dem.')
        if start>=0 and 'ADOBO_CVAR_AUDIT_END map' in log[start:]:break
        time.sleep(.5)
    else:raise RuntimeError('Demo readiness timeout')
    time.sleep(4)
    begin=max(x['end_ns'] for x in records(c.text('cat',c.GAME+'/save/stall_trace.csv')) if x['kind']=='frame_interval')
    (out/'dxvk-before-window.log').write_bytes(c.shell('cat',c.GAME+'/save/app_process64_d3d9.log').stdout)
    (out/'battery-before.txt').write_bytes(c.shell('dumpsys','battery').stdout)
    focus=c.text('dumpsys','activity','activities')
    (out/'focus-before.txt').write_text(focus)
    assert any(c.PKG+'/.L4D2Activity' in x for x in focus.splitlines() if 'topResumedActivity=' in x)
    print(name+':24s window; policy='+str(policy)+' stats='+str(stats),flush=True)
    pid=c.text('pidof',c.PKG+':game');time.sleep(24)
    assert c.text('pidof',c.PKG+':game')==pid
    focus=c.text('dumpsys','activity','activities')
    (out/'focus-after.txt').write_text(focus)
    assert any(c.PKG+'/.L4D2Activity' in x for x in focus.splitlines() if 'topResumedActivity=' in x)
    c.logs(out);c.gate(out)
    allrows=records((out/'stall_trace.csv').read_text());end=max(x['end_ns'] for x in allrows if x['kind']=='frame_interval')
    selected=[x for x in allrows if begin<x['end_ns']<=end];report=analyze(selected)
    report.update(policy=policy,stats=stats,begin_ns=begin,end_ns=end,observed_s=(end-begin)/1e9,
                  active_readback=marker,pid=pid,demo=demo)
    (out/'comparison.json').write_text(json.dumps(report,indent=2)+'\n')
    c.shell('am','force-stop',c.PKG)
    print(json.dumps({k:v for k,v in report.items() if k not in ('slow_frames','limits')}),flush=True)

if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('--name',required=True);p.add_argument('--policy',type=int,choices=(0,1),required=True)
    p.add_argument('--stats',type=int,choices=(0,1),default=1);a=p.parse_args();run(a.name,a.policy,a.stats)

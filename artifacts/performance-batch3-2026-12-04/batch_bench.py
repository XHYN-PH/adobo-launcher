"""Same recorded client-render scene, active flush policy readback, bounded windows."""
from pathlib import Path
import argparse, csv, json, re, sys, time, uuid
import xml.etree.ElementTree as ET
import checkpoint as c

r = Path(__file__).resolve().parent
sys.path.insert(0, str(r.parents[1] / 'tools'))
from analyze_hitches import analyze

def wait_map():
    end = time.monotonic() + 100
    while time.monotonic() < end:
        log = c.text('run-as', c.PKG, 'cat', 'files/adobo_debug.log')
        assert not re.search(r'Fatal signal |\[CRASH\]|\[FATAL\]', log)
        if 'synced adobo_graphics.cfg + video.txt post-map-load' in log:
            return
        time.sleep(.5)
    raise RuntimeError('Map readiness timeout')

def wait_demo(name):
    deadline = time.monotonic() + 100
    while time.monotonic() < deadline:
        log = c.text('cat', c.GAME + '/left4dead2/console.log')
        start = log.rfind('Playing demo from ' + name + '.dem.')
        if start >= 0 and 'ADOBO_CVAR_AUDIT_END map' in log[start:]:
            return
        time.sleep(.5)
    raise RuntimeError('Demo map readiness timeout')

def complete_csv(raw):
    # A live append-only trace may be copied between bytes of its last record.
    if not raw.endswith('\n'): raw = raw[:raw.rfind('\n')+1]
    return csv.DictReader(raw.splitlines())

def rows(raw):
    return [{k:(v if k=='kind' else int(v)) for k,v in x.items()}
            for x in complete_csv(raw)]

def set_policy(policy):
    c.shell('am', 'force-stop', c.PKG)
    raw = c.shell('run-as', c.PKG, 'cat', 'shared_prefs/l4d2_launcher_prefs.xml').stdout
    doc = ET.fromstring(raw)
    entry = next((e for e in doc if e.attrib.get('name')=='turnip_extra_env'), None)
    if entry is None: entry = ET.SubElement(doc, 'string', {'name':'turnip_extra_env'})
    original = ET.fromstring((c.BEFORE/'l4d2_launcher_prefs.xml').read_bytes())
    prior = next((e.text or '' for e in original if e.attrib.get('name')=='turnip_extra_env'), '')
    entry.text = prior + '\nL4D2_TEST_STRONG_HINT_CHUNKS=' + str(policy)
    c.shell('run-as', c.PKG, 'sh', '-c', 'cat > shared_prefs/l4d2_launcher_prefs.xml', data=ET.tostring(doc))

def record():
    name = 'codexb3_' + uuid.uuid4().hex[:8]
    remote = c.GAME + '/left4dead2/' + name + '.dem'
    assert c.shell('test','-e',remote,check=False).returncode == 1
    (r/'demo-identity.json').write_text(json.dumps({'name':name,'remote':remote,'task_created':True},indent=2)+'\n')
    c.launch('turnip', 'demo-record')
    c.command(['sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel'])
    wait_map(); time.sleep(8)
    c.command(['record ' + name])
    print('Recording fixed40s rooftop demo.', flush=True)
    time.sleep(40)
    c.command(['stop'])
    data = c.shell('cat',remote).stdout
    assert data.startswith(b'HL2DEMO') and len(data)>128
    (r/(name+'.dem')).write_bytes(data)
    c.logs(r/'demo-record'); c.gate(r/'demo-record')
    c.shell('am','force-stop',c.PKG)
    print('Demo retained: '+name,flush=True)

def bench(name, policy):
    set_policy(policy)
    c.launch('turnip',name,trace=True)
    marker='L4D2 batching test: max_hint=2 strong_min='+str(policy)
    log=c.text('cat',c.GAME+'/save/app_process64_d3d9.log')
    assert marker in log, 'Active-policy readback missing: '+marker
    demo=json.loads((r/'demo-identity.json').read_text())['name']
    c.command(['playdemo '+demo]);wait_demo(demo);time.sleep(4)
    begin=max(x['end_ns'] for x in rows(c.text('cat',c.GAME+'/save/stall_trace.csv')) if x['kind']=='frame_interval')
    pid=c.text('pidof',c.PKG+':game')
    out=r/name
    (out/'thermal-before.txt').write_bytes(c.shell('dumpsys','thermalservice').stdout)
    (out/'battery-before.txt').write_bytes(c.shell('dumpsys','battery').stdout)
    print(name+': active strong minimum='+str(policy)+';24s fixed-demo window.',flush=True)
    time.sleep(24)
    assert c.text('pidof',c.PKG+':game')==pid
    c.logs(out);c.gate(out)
    data=rows((out/'stall_trace.csv').read_text());end=max(x['end_ns'] for x in data if x['kind']=='frame_interval')
    selected=[x for x in data if begin<x['end_ns']<=end]
    report=analyze(selected)
    totals=list(complete_csv((out/'stall_frame_totals.csv').read_text()))
    calls={}
    for x in totals:
        if begin<int(x['end_ns'])<=end:
            calls[x['kind']]=calls.get(x['kind'],0)+int(x['calls'])
    report.update({'policy':policy,'active_readback':marker,'demo':demo,'begin_ns':begin,'end_ns':end,'observed_s':(end-begin)/1e9,'call_counts':calls,'pid':pid})
    (out/'comparison.json').write_text(json.dumps(report,indent=2)+'\n')
    c.shell('am','force-stop',c.PKG)
    print(json.dumps({k:v for k,v in report.items() if k not in ('slow_frames','limits','call_counts')}),flush=True)

if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('action',choices=['record','bench']);p.add_argument('--name');p.add_argument('--policy',type=int,choices=[3,4]);a=p.parse_args()
    if a.action=='record': record()
    else: bench(a.name,a.policy)

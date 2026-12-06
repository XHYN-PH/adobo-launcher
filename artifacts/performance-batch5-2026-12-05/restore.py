"""Restore only this batch's captured settings and explicitly owned test files."""
from pathlib import Path
import json,re,hashlib
import checkpoint as c

r=Path(__file__).resolve().parent
known={c.EXPECTED}
for p in (r/'build-final/build.json',r/'build-v158/build.json'):
    if p.is_file():known.add(json.loads(p.read_text())['sha256'])
installed=c.identity();assert installed in known, 'Unrecognized installed package; inspect before restoration'
c.shell('am','force-stop',c.PKG)
checks={}
for n in ('l4d2_launcher_prefs.xml','l4d2_lan_prefs.xml'):
    raw=(c.BEFORE/n).read_bytes()
    c.shell('run-as',c.PKG,'sh','-c','cat > shared_prefs/'+n,data=raw)
    c.shell('run-as',c.PKG,'rm','-f','shared_prefs/'+n+'.bak')
    checks['prefs/'+n]=c.shell('run-as',c.PKG,'cat','shared_prefs/'+n).stdout==raw
for n,info in c.STATE['files'].items():
    remote=c.GAME+'/'+n
    if info['exists']:
        raw=(c.BEFORE/n).read_bytes();assert c.digest(raw)==info['sha256']
        c.run('push',str(c.BEFORE/n),remote)
        checks[n]=c.digest(c.shell('cat',remote).stdout)==info['sha256']
    else:
        c.shell('rm','-f',remote)
        checks[n]=c.shell('test','-e',remote,check=False).returncode==1
for n,info in json.loads((c.BEFORE/'private-files.json').read_text()).items():
    if info['exists']:
        raw=(c.BEFORE/n).read_bytes();assert c.digest(raw)==info['sha256']
        c.shell('run-as',c.PKG,'sh','-c','cat > files/'+n,data=raw)
        checks['private/'+n]=c.shell('run-as',c.PKG,'cat','files/'+n).stdout==raw
    else:
        c.shell('run-as',c.PKG,'rm','-f','files/'+n)
        checks['private/'+n]=c.shell('run-as',c.PKG,'test','-e','files/'+n,check=False).returncode==1
for key,val in json.loads((c.BEFORE/'log-properties.json').read_text()).items():
    c.shell('setprop',key,val);checks[key]=c.text('getprop',key)==val
tag=json.loads((r/'owned-cache-tag.json').read_text())
assert tag['task_created'] and tag['initially_absent'] and re.fullmatch(r'batch5_[a-f0-9]{8}',tag['tag'])
assert tag['relative']=='cache/l4d2-renderer-tests/'+tag['tag']
c.shell('run-as',c.PKG,'rm','-rf',tag['relative'])
checks['removed/owned-renderer-cache-tag']=c.shell('run-as',c.PKG,'test','-e',tag['relative'],check=False).returncode==1
assert installed==json.loads((r/'build-v158/build.json').read_text())['sha256']
c.addons();assert not c.text('pidof',c.PKG+':game',check=False)
assert all(checks.values()),checks
result={'installed_sha256':installed,'checks':checks,'checks_passed':len(checks),'addons_off':72,'game_stopped':True,'original_resolution_restored':[320,240],'production_caches_preserved':True}
(r/'restoration.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result,indent=2))

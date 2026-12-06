from pathlib import Path
import subprocess,json,hashlib,shlex,shutil
r=Path(__file__).resolve().parent;repo=r.parents[1];old=r.parent/'performance-batch2-2026-12-03';before=r/'device-before';before.mkdir(exist_ok=True)
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
def run(*a,check=True):return subprocess.run(adb+list(a),capture_output=True,check=check,timeout=40)
def digest(b):return hashlib.sha256(b).hexdigest()
files=set(json.loads((old/'before.json').read_text()))|set(json.loads((old/'source-verification.json').read_text())['additional_hashes'])
files.update(['runtime/rt.c','runtime/shims/heap.c','runtime/shims/steam_api.c','runtime/x86.h','tools/profile_android.py','gen/serverbrowser_02.c','gen/serverbrowser_01.c','gen/serverbrowser_06.c'])
files={f for f in files if (repo/f).is_file()}
manifest={}
for f in sorted(files):
 p=repo/f;manifest[f]=digest(p.read_bytes())
 if not f.endswith('.so'):
  d=r/'before'/f;d.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(p,d)
(r/'before.json').write_text(json.dumps(manifest,indent=2)+'\n')
for name in ('l4d2_launcher_prefs.xml','l4d2_lan_prefs.xml'):
 (before/name).write_bytes(run('exec-out','run-as',pkg,'cat','shared_prefs/'+name).stdout)
 assert run('shell','run-as',pkg,'test','-e','shared_prefs/'+name+'.bak',check=False).returncode==1
state=json.loads((old/'device-before/game-state.json').read_text());game=state['game_dir']
for name in list(state['files'])+['left4dead2/codexhitchtest.dem','left4dead2/cfg/codexhitchcommand.cfg']:
 exists=run('shell',shlex.join(['test','-f',game+'/'+name]),check=False).returncode==0
 info={'exists':exists,'sha256':None}
 if exists:
  data=run('exec-out','cat',game+'/'+name).stdout;info['sha256']=digest(data);p=before/name;p.parent.mkdir(parents=True,exist_ok=True);p.write_bytes(data)
 state['files'][name]=info
(before/'game-state.json').write_text(json.dumps(state,indent=2)+'\n')
private={}
for name in ('renderer-test.conf','stall-test.conf','telemetry-debug.json'):
 exists=run('shell','run-as',pkg,'test','-f','files/'+name,check=False).returncode==0;info={'exists':exists,'sha256':None}
 if exists:
  data=run('exec-out','run-as',pkg,'cat','files/'+name).stdout;info['sha256']=digest(data);(before/name).write_bytes(data)
 private[name]=info
(before/'private-files.json').write_text(json.dumps(private,indent=2)+'\n')
for name in ('log-properties.json','vendor-logging-property.json'):
 original=json.loads((old/'device-before'/name).read_text())
 if name=='log-properties.json':original={key:run('shell','getprop',key).stdout.decode().strip() for key in original}
 else:original['before']=run('shell','getprop',original['key']).stdout.decode().strip()
 (before/name).write_text(json.dumps(original,indent=2)+'\n')
path=run('shell','pm','path',pkg).stdout.decode().strip().removeprefix('package:')
sha=run('shell','sha256sum',path).stdout.decode().split()[0];assert sha=='8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe'
(before/'identity.json').write_text(json.dumps({'package':pkg,'installed_sha256':sha},indent=2)+'\n')
assert all(x==b'0' for x in __import__('re').findall(rb'"[^"\n]+\.vpk"\s*"([01])"',(before/'left4dead2/addonlist.txt').read_bytes()))
s=(old/'bench.py').read_text().split("if __name__=='__main__':")[0];(r/'bench.py').write_text(s)
s=(old/'command.py').read_text().replace('codexsettingscommand','codexhitchcommand');(r/'command.py').write_text(s)
assert not state['files']['left4dead2/codexhitchtest.dem']['exists']
run('push',str(old/'demo/codexbatchtwo.dem'),game+'/left4dead2/codexhitchtest.dem')
print('Baseline saved: '+str(len(manifest))+' files, v140 bytes verified, original settings/private files captured.',flush=True)

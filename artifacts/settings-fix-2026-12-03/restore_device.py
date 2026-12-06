from pathlib import Path
import subprocess,json,shlex,hashlib,re
root=Path(__file__).resolve().parent;before=root/'device-before';adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
def run(*a,**kw):return subprocess.run(adb+list(a),capture_output=True,check=True,timeout=40,**kw)
def text(*a):return run(*a).stdout.decode(errors='replace').strip()
# Preserve final diagnostic evidence before stopping and restoring settings.
last=root/'device-final';last.mkdir(exist_ok=True)
for name in ('adobo_debug.log','vulkan-post.log'):
 r=subprocess.run(adb+['exec-out','run-as',pkg,'cat','files/'+name],capture_output=True)
 if r.returncode==0:(last/name).write_bytes(r.stdout)
run('shell','am','force-stop',pkg)
for p in before.glob('*.xml'):
 cmd=shlex.join(['run-as',pkg,'sh','-c','cat > shared_prefs/'+p.name])
 run('shell','-T',cmd,input=p.read_bytes())
 # Neither preference file had a .bak in the recorded baseline.
 run('shell','run-as',pkg,'rm','-f','shared_prefs/'+p.name+'.bak')
state=json.loads((before/'game-state.json').read_text());game=state['game_dir']
checks={}
for name,info in state['files'].items():
 remote=game+'/'+name
 if info['exists']:
  run('push',str(before/name),remote)
  actual=run('exec-out','cat',remote).stdout
  checks[name]=hashlib.sha256(actual).hexdigest()==info['sha256']
 else:
  run('shell',shlex.join(['rm','-f',remote]))
  checks[name]=subprocess.run(adb+['shell',shlex.join(['test','-e',remote])],capture_output=True).returncode!=0
for p in before.glob('*.xml'):
 actual=run('exec-out','run-as',pkg,'cat','shared_prefs/'+p.name).stdout
 checks['prefs/'+p.name]=actual==p.read_bytes()
props=json.loads((before/'log-properties.json').read_text())
for key,value in props.items():
 run('shell',shlex.join(['setprop',key,value]));checks[key]=text('shell','getprop',key)==value
vendor=json.loads((before/'vendor-logging-property.json').read_text());checks[vendor['key']]=text('shell','getprop',vendor['key'])==vendor['before']
run('shell','run-as',pkg,'rm','-f','files/vulkan-post.log')
run('shell','rm','-f','/sdcard/batch1-overlay.xml')
for name in ('codex_settings_probe.cfg','codex_settings_command.cfg','codexsettingscommand.cfg'):
 run('shell',shlex.join(['rm','-f',game+'/left4dead2/cfg/'+name]))
raw=run('exec-out','cat',game+'/left4dead2/addonlist.txt').stdout
values=re.findall(rb'"[^"\n]+\.vpk"\s*"([01])"',raw);assert values and all(x==b'0' for x in values)
assert all(checks.values()),checks
pid=subprocess.run(adb+['shell','pidof',pkg+':game'],capture_output=True,text=True).stdout.strip();assert not pid
remote=text('shell','pm','path',pkg).removeprefix('package:');apk_sha=text('shell','sha256sum',remote).split()[0]
r={'restored':checks,'disabled_addons':len(values),'game_stopped':True,'installed_apk_sha256':apk_sha,'package':pkg,'version':text('shell',shlex.join(['dumpsys','package',pkg]))}
# Keep the detailed package dump out of the concise identity record.
(last/'package-dump.txt').write_text(r.pop('version'))
(last/'restoration.json').write_text(json.dumps(r,indent=2)+'\n')
print(json.dumps({'all_restored':True,'disabled_addons':len(values),'game_stopped':True,'installed_apk_sha256':apk_sha}),flush=True)

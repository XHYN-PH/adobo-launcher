from pathlib import Path
import subprocess,shlex,json,hashlib
r=Path(__file__).resolve().parent;b=r/'device-before';b.mkdir(exist_ok=False)
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher';game='/storage/emulated/0/Android/data/'+pkg+'/files/Left4Dead2'
def run(*args,check=True):return subprocess.run(adb+list(args),capture_output=True,check=check,timeout=40)
def shell(*args,check=True):return run('shell','-T',shlex.join(args),check=check)
def sha(raw):return hashlib.sha256(raw).hexdigest()
def exists(*args):
 p=shell(*args,check=False);assert p.returncode in (0,1),p.stderr;return p.returncode==0
remote=run('shell','pm','path',pkg).stdout.decode().strip().removeprefix('package:');installed=shell('sha256sum',remote).stdout.decode().split()[0]
expected='b03f1468a011e683000b31640e2ec2815d90d6b484cdea12809dcb73a243b674';assert installed==expected,installed
(b/'identity.json').write_text(json.dumps({'installed_sha256':installed,'package':pkg},indent=2)+'\n')
for name in ('l4d2_launcher_prefs.xml','l4d2_lan_prefs.xml'):
 assert not exists('run-as',pkg,'test','-e','shared_prefs/'+name+'.bak')
 (b/name).write_bytes(run('exec-out','run-as',pkg,'cat','shared_prefs/'+name).stdout)
files={}
for name in ('left4dead2/addonlist.txt','save/dxvk.conf','left4dead2/cfg/adobo_graphics.cfg','left4dead2/cfg/autoexec.cfg','system_vulkan.txt','left4dead2/cfg/video.txt','left4dead2/cfg/config.cfg','left4dead2/console.log','left4dead2/cfg/codexpathrecover.cfg','left4dead2/codexpathrecoverdemo.dem'):
 ok=exists('test','-f',game+'/'+name);raw=run('exec-out','cat',game+'/'+name).stdout if ok else None
 files[name]={'exists':ok,'sha256':sha(raw) if ok else None}
 if ok:
  p=b/name;p.parent.mkdir(parents=True,exist_ok=True);p.write_bytes(raw)
(b/'game-state.json').write_text(json.dumps({'game_dir':game,'files':files},indent=2)+'\n')
private={}
for name in ('renderer-test.conf','stall-test.conf','telemetry-debug.json','cpu-profile.conf'):
 ok=exists('run-as',pkg,'test','-f','files/'+name);raw=run('exec-out','run-as',pkg,'cat','files/'+name).stdout if ok else None
 private[name]={'exists':ok,'sha256':sha(raw) if ok else None}
 if ok:(b/name).write_bytes(raw)
(b/'private-files.json').write_text(json.dumps(private,indent=2)+'\n')
props={key:shell('getprop',key).stdout.decode().strip() for key in ('log.tag.L4D2-Native','log.tag.SDL','log.tag.L4D2-VkPost')}
(b/'log-properties.json').write_text(json.dumps(props,indent=2)+'\n')
(b/'vendor-logging-property.json').write_text(json.dumps({'key':'persist.sys.log.ctrl','before':shell('getprop','persist.sys.log.ctrl').stdout.decode().strip()},indent=2)+'\n')
import re
values=re.findall(rb'"[^"\n]+\.vpk"\s*"([01])"',(b/'left4dead2/addonlist.txt').read_bytes());assert len(values)==72 and all(v==b'0' for v in values)
print('Verified v151 and captured fresh preferences/config/diagnostic baseline; all72 add-ons disabled.')

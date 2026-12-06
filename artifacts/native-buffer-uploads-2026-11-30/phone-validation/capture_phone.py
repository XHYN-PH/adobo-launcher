from pathlib import Path
import hashlib,json,re,subprocess,sys
out=Path(__file__).resolve().parent;phase=sys.argv[1];assert phase in ['before','after']
adb=['adb','-s','10CF9U16AP005KP'];package='com.valvesoftware.l4d2'
def call(*args,check=True):return subprocess.run(adb+list(args),capture_output=True,check=check,timeout=30)
def text(*args):return call(*args).stdout.decode().strip()
def pid(name):return call('shell','pidof',name,check=False).stdout.decode().strip()
result={};dump=text('shell','dumpsys','package',package)
result['package']='\n'.join(line.strip() for line in dump.splitlines() if line.strip().startswith(('versionCode=','versionName=')))
result['pid']=pid(package);result['game_pid']=pid(package+':game')
for name in ['shared_prefs/l4d2_launcher_prefs.xml','shared_prefs/l4d2_lan_prefs.xml','files/gamedir.txt']:
    data=call('exec-out','run-as',package,'cat',name).stdout;result[name]=hashlib.sha256(data).hexdigest()
    if phase=='before':
        dest=out/'device-baseline'/name;dest.parent.mkdir(parents=True,exist_ok=True);dest.write_bytes(data)
result['private_files']=text('shell','run-as',package,'ls','files')
for name in ['cmdline.txt','left4dead2/addonlist.txt']:
    data=call('exec-out','cat','/sdcard/Left4Dead2/'+name).stdout;result[name]=hashlib.sha256(data).hexdigest()
    if phase=='before':
        dest=out/'device-baseline/shared'/name;dest.parent.mkdir(parents=True,exist_ok=True);dest.write_bytes(data)
    if name.endswith('addonlist.txt'):
        values=re.findall(rb'"[^"\r\n]+\.vpk"\s+"([01])"',data);result['addons']={'disabled':values.count(b'0'),'enabled':values.count(b'1')}
result['system_marker']='present' if call('shell','test','-e','/sdcard/Left4Dead2/system_vulkan.txt',check=False).returncode==0 else 'absent'
apk=text('shell','pm','path',package).removeprefix('package:');result['installed_apk_sha256']=text('shell','sha256sum',apk).split()[0]
(out/f'device-{phase}.json').write_text(json.dumps(result,indent=2)+'\n')
assert result['addons']=={'disabled':73,'enabled':0}
if phase=='after':
    before=json.loads((out/'device-before.json').read_text());changes={k:{'before':v,'after':result.get(k)} for k,v in before.items() if v!=result.get(k)}
    expected={'package','installed_apk_sha256'};assert set(changes)<=expected,changes
    (out/'device-comparison.json').write_text(json.dumps({'preserved_settings':True,'changes':changes},indent=2)+'\n')
print(json.dumps(result,indent=2))

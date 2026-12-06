from pathlib import Path
import hashlib,json,re,subprocess
out=Path(__file__).resolve().parent
adb=['adb','-s','10CF9U16AP005KP'];package='com.valvesoftware.l4d2'
def raw(*args):
    return subprocess.check_output(adb+list(args),timeout=30)
def shell(*args):
    return raw('shell',*args).decode().strip()
def private(name):
    return hashlib.sha256(raw('exec-out','run-as',package,'cat',name)).hexdigest()
def shared(name):
    return {'sha256':shell('sha256sum',name).split()[0]}
dump=shell('dumpsys','package',package)
result={'package':'\n'.join(line.strip() if line.strip().startswith('versionCode=') else '    '+line.strip() for line in dump.splitlines() if line.strip().startswith(('versionCode=','versionName='))), 'pid':shell('pidof',package) if subprocess.run(adb+['shell','pidof',package],capture_output=True).returncode==0 else ''}
for name in ['shared_prefs/l4d2_launcher_prefs.xml','shared_prefs/l4d2_lan_prefs.xml','files/gamedir.txt']:
    result[name]=private(name)
result['private_files']=shell('run-as',package,'ls','files')
for name in ['/sdcard/Left4Dead2/cmdline.txt','/sdcard/Left4Dead2/left4dead2/addonlist.txt']:
    result[name]=shared(name)
addons=raw('exec-out','cat','/sdcard/Left4Dead2/left4dead2/addonlist.txt').decode();values=re.findall(r'"[^"\r\n]+\.vpk"\s+"([01])"',addons)
result['addons']={'disabled':values.count('0'),'enabled':values.count('1')}
result['system_marker']='present' if subprocess.run(adb+['shell','test','-e','/sdcard/Left4Dead2/system_vulkan.txt'],capture_output=True).returncode==0 else 'absent'
(out/'device-after.json').write_text(json.dumps(result,indent=2)+'\n')
before=json.loads((out/'device-before.json').read_text());different={k:{'before':v,'after':result.get(k)} for k,v in before.items() if v!=result.get(k)}
(out/'device-comparison.json').write_text(json.dumps({'matches_before':not different,'differences':different},indent=2)+'\n')
apk=shell('pm','path',package).removeprefix('package:');digest=shell('sha256sum',apk);(out/'installed-after-sha256.txt').write_text(digest+'\n')
print(json.dumps({'unchanged':not different,'differences':different,'installed_apk_sha256':digest.split()[0],'addons':result['addons'],'pid':result['pid']},indent=2))
assert not different
assert digest.split()[0]==(out/'installed-before-sha256.txt').read_text().split()[0]
assert result['addons']=={'disabled':73,'enabled':0}

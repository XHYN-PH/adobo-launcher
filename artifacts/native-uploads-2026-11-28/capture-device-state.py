import hashlib,json,re,subprocess,sys
from pathlib import Path
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP']
def shell(s): return subprocess.check_output(adb+['shell',s],text=True).strip()
package='com.valvesoftware.l4d2'
state={'package':shell('dumpsys package '+package+' | grep -E "versionCode|versionName"'),'pid':shell('pidof '+package+' || true')}
for file in ['shared_prefs/l4d2_launcher_prefs.xml','shared_prefs/l4d2_lan_prefs.xml','files/gamedir.txt']:
 b=subprocess.check_output(adb+['shell','run-as',package,'cat',file]);state[file]=hashlib.sha256(b).hexdigest()
state['private_files']=shell('run-as '+package+' ls files')
for file in ['/sdcard/Left4Dead2/cmdline.txt','/sdcard/Left4Dead2/left4dead2/addonlist.txt']:
 b=subprocess.check_output(adb+['shell','cat',file]);state[file]={'sha256':hashlib.sha256(b).hexdigest()}
 if 'addonlist' in file:
  vals=re.findall(rb'"[^"\r\n]+\.vpk"\s*"([01])"',b,re.I);state['addons']={'disabled':vals.count(b'0'),'enabled':vals.count(b'1')}
state['system_marker']=shell('test -e /sdcard/Left4Dead2/system_vulkan.txt && echo present || echo absent')
Path(sys.argv[1]).write_text(json.dumps(state,indent=2)+'\n')

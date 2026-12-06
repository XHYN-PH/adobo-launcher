import argparse,json,re,subprocess
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('--keep-allcores',action='store_true');a=p.parse_args()
r=Path(__file__).resolve().parent;adb=['adb','-s','10CF9U16AP005KP']
def run(*args):return subprocess.run(adb+list(args),check=True,capture_output=True,text=True).stdout
run('shell','am','force-stop','com.valvesoftware.l4d2')
run('push',str(r/'cmdline-before.txt'),'/sdcard/Left4Dead2/cmdline.txt')
run('push',str(r/'addonlist-before.txt'),'/sdcard/Left4Dead2/left4dead2/addonlist.txt')
run('shell','run-as','com.valvesoftware.l4d2','rm','-f','files/performance-test.conf')
if not a.keep_allcores:run('shell','rm','-f','/sdcard/Left4Dead2/save/allcores.txt')
for name in ['codex_cpu_positions.nut','codex_cpu_players.nut','codex_cpu_scene.nut']:
 run('shell','rm','-f','/sdcard/Left4Dead2/left4dead2/scripts/vscripts/'+name)
run('shell','rm','-f','/sdcard/Left4Dead2/left4dead2/cfg/codexbench.cfg')
for name,remote in [('cmdline-final.txt','/sdcard/Left4Dead2/cmdline.txt'),('addonlist-final.txt','/sdcard/Left4Dead2/left4dead2/addonlist.txt')]:run('pull',remote,str(r/name))
assert(r/'cmdline-final.txt').read_bytes()==(r/'cmdline-before.txt').read_bytes()
entries=re.findall(r'"([^"\r\n]+\.vpk)"\s+"([01])"',(r/'addonlist-final.txt').read_text(),re.I)
assert len(entries)==73 and all(v=='0' for _,v in entries)
path=run('shell','pm','path','com.valvesoftware.l4d2').strip().splitlines()[0].removeprefix('package:')
sha=run('shell','sha256sum',path).split()[0];expected=json.loads((r/'build-final/build.json').read_text())['sha256'];assert sha==expected
version=run('shell','dumpsys','package','com.valvesoftware.l4d2');(r/'installed-version.txt').write_text('\n'.join(x.strip() for x in version.splitlines() if 'versionCode=' in x or 'versionName=' in x)+'\n')
state={'installed_apk_sha256':sha,'normal_cmdline_restored':True,'enabled_addons':0,'addon_entries':len(entries),'test_scripts_removed':True,'private_performance_override_removed':True,'legacy_allcores_flag_enabled':a.keep_allcores,'game_stopped_after_testing':True,'vulkan_binary_cache_retained':True}
(r/'final-device-state.json').write_text(json.dumps(state,indent=2)+'\n');print(json.dumps(state,indent=2))

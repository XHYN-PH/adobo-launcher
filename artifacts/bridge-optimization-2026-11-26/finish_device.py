import hashlib, json, re, subprocess
from pathlib import Path
r=Path(__file__).resolve().parent
adb=["adb","-s","10CF9U16AP005KP"]
def run(*args):
    return subprocess.run(adb+list(args),check=True,capture_output=True,text=True).stdout
run("shell","am","force-stop","com.valvesoftware.l4d2")
run("push",str(r/"cmdline-before.txt"),"/sdcard/Left4Dead2/cmdline.txt")
run("push",str(r/"addonlist-before.txt"),"/sdcard/Left4Dead2/left4dead2/addonlist.txt")
run("pull","/sdcard/Left4Dead2/cmdline.txt",str(r/"cmdline-final.txt"))
run("pull","/sdcard/Left4Dead2/left4dead2/addonlist.txt",str(r/"addonlist-final.txt"))
assert (r/"cmdline-final.txt").read_bytes()==(r/"cmdline-before.txt").read_bytes()
entries=re.findall(r'"([^"\r\n]+\.vpk)"\s+"([01])"',(r/"addonlist-final.txt").read_text(errors="replace"),re.I)
assert entries and all(value=="0" for _,value in entries),entries
package=run("shell","pm","path","com.valvesoftware.l4d2").strip().splitlines()[0].removeprefix("package:")
installed_hash=run("shell","sha256sum",package).split()[0]
expected=json.loads((r/"build-final/build.json").read_text())["sha256"]
assert installed_hash==expected,(installed_hash,expected)
version=run("shell","dumpsys","package","com.valvesoftware.l4d2")
(r/"installed-version.txt").write_text("\n".join(line.strip() for line in version.splitlines() if "versionCode=" in line or "versionName=" in line)+"\n")
for filename in ["codex_cpu_positions.nut","codex_cpu_players.nut","codex_cpu_scene.nut"]:
    run("shell","rm","-f","/sdcard/Left4Dead2/left4dead2/scripts/vscripts/"+filename)
run("shell","rm","-f","/sdcard/Left4Dead2/left4dead2/cfg/codexbench.cfg")
result={"installed_apk_sha256":installed_hash,"normal_cmdline_restored":True,"enabled_addons":0,"addon_entries":len(entries),"original_addon_backup":str(r/"addonlist-before.txt"),"game_stopped_after_testing":True}
(r/"final-device-state.json").write_text(json.dumps(result,indent=2)+"\n")
print(json.dumps(result,indent=2))

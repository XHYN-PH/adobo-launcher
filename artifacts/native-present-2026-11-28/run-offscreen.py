#!/usr/bin/env python3
"""Run a bounded world/body native fixture; restore private overrides afterwards."""
import argparse,json,shlex,subprocess,time
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('driver',choices=['turnip','stock']);p.add_argument('category',choices=['body','world']);p.add_argument('tag');p.add_argument('--pack',type=Path);p.add_argument('--legacy-world',action='store_true');args=p.parse_args()
root=Path(__file__).resolve().parents[2];base=Path(__file__).resolve().parent;out=base/args.tag;out.mkdir(exist_ok=False)
adb=['adb'];pkg='com.valvesoftware.l4d2';remote='/sdcard/Left4Dead2/save/draw-fixtures/'+args.tag
assert all(c.isalnum() or c in '-_' for c in args.tag);assert not args.legacy_world or args.category=='world'
def shell(cmd,**kw):return subprocess.run([*adb,'shell',cmd],check=True,capture_output=True,**kw)
shell('am force-stop '+pkg);shell('mkdir -p '+remote)
packet=root/'artifacts/draw-replay-2026-11-27'/(args.driver+'-character-capture')/('skinned.l4draw' if args.category=='body' else 'opaque.l4draw')
pack=args.pack or (root/'artifacts/native-body-2026-11-28'/(args.driver+'-reference')/'fixture.l4vk' if args.category=='body' else root/'artifacts/native-draw-2026-11-28'/(args.driver+'-v2')/'opaque.l4vk')
stem='opaque' if args.legacy_world else 'fixture'
for path,ext in [(packet,'.l4draw'),(pack,'.l4vk')]:subprocess.run([*adb,'push',str(path),remote+'/'+stem+ext],check=True)
shell(('rm -f ' if args.driver=='turnip' else 'touch ')+'/sdcard/Left4Dead2/system_vulkan.txt')
for name,value in [('renderer-test.conf','renderer=native-vulkan\nmode=fixture-replay\n'),('draw-capture.conf','mode=replay\ntag='+args.tag+'\n')]:shell('run-as '+pkg+' sh -c '+shlex.quote('cat > files/'+name),input=value.encode())
(out/'package.txt').write_bytes(shell('dumpsys package '+pkg).stdout)
shell('am start -n '+pkg+'/.L4D2Activity --ez extra_skip_cutscenes true --es extra_cmdline '+shlex.quote('-novid -w 1600 -h 720'))
for i in range(30):
 result=subprocess.run([*adb,'shell','cat '+remote+'/native-result.json'],capture_output=True)
 if result.returncode==0:break
 time.sleep(1)
else:raise RuntimeError('Native result timeout')
subprocess.run([*adb,'pull',remote+'/.',str(out)],check=True)
print((out/'native-result.json').read_text());print((out/'replay.log').read_text())

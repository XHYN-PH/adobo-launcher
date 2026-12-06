from pathlib import Path
import subprocess,sys,json
r=Path(__file__).resolve().parent;pkg='com.xhyn.adobo.launcher';game=json.loads((r/'device-before/game-state.json').read_text())['game_dir']
assert (r/'build-v152/build.json').is_file()
assert not json.loads((r/'device-before/game-state.json').read_text())['files']['left4dead2/codexpathrecoverdemo.dem']['exists']
subprocess.run(['adb','-s','10CF9U16AP005KP','push',str(r.parent/'performance-batch2-2026-12-03/demo/codexbatchtwo.dem'),game+'/left4dead2/codexpathrecoverdemo.dem'],check=True)
subprocess.run([sys.executable,str(r/'essential_v152.py')],check=True)

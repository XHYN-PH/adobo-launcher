from pathlib import Path
import subprocess,sys,json
r=Path(__file__).resolve().parent;pkg='com.xhyn.adobo.launcher';game=json.loads((r/'device-before/game-state.json').read_text())['game_dir']
assert (r/'v151-frames-only-repeat/capture.json').is_file()
assert not json.loads((r/'device-before/game-state.json').read_text())['files']['left4dead2/codexcachefixdemo.dem']['exists']
subprocess.run(['adb','-s','10CF9U16AP005KP','push',str(r.parent/'performance-batch2-2026-12-03/demo/codexbatchtwo.dem'),game+'/left4dead2/codexcachefixdemo.dem'],check=True)
subprocess.run([sys.executable,str(r/'essential_v151.py')],check=True)

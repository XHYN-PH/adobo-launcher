import subprocess,sys,time,json
from pathlib import Path
r=Path(__file__).resolve().parent;cache=sys.argv[1];name=sys.argv[2]
adb=["adb","-s","10CF9U16AP005KP"]
subprocess.run(adb+["shell","am","force-stop","com.valvesoftware.l4d2"],check=True)
subprocess.run(adb+["shell","rm","-f","/sdcard/Left4Dead2/save/perf_report.csv"],check=True)
subprocess.run([sys.executable,str(r/"write_mode.py"),cache,"0","60","0"],check=True)
subprocess.run(adb+["push",str(r/"state-cache-before.bin"),"/sdcard/Left4Dead2/save/app_process64.dxvk-cache"],check=True)
subprocess.run(adb+["shell","input","keyevent","KEYCODE_WAKEUP"],check=True)
subprocess.run(adb+["shell","wm","dismiss-keyguard"],check=True)
subprocess.run(adb+["shell","am","start","-W","-n","com.valvesoftware.l4d2/.L4D2Activity"],check=True)
subprocess.run([sys.executable,str(r/"wait_scene.py"),name],check=True)

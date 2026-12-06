import subprocess,sys,time,json
from pathlib import Path
r=Path(__file__).resolve().parent
adb=["adb","-s","10CF9U16AP005KP"]
phases=[("system-a",0,60,0),("hints60-a",1,60,0),("system-b",0,60,0),("hints120-a",1,120,0),("system-c",0,60,0),("performance-cores",0,60,1),("prime-core",0,60,2),("system-d",0,60,0),("hints60-b",1,60,0),("hints120-b",1,120,0),("system-e",0,60,0)]
for name,hints,fps,affinity in phases:
 print("BEGIN "+name,flush=True)
 subprocess.run([sys.executable,str(r/"write_mode.py"),"1",str(hints),str(fps),str(affinity)],check=True)
 time.sleep(10)
 subprocess.run([sys.executable,str(r/"collect_sustained.py"),name,"--windows","3"],check=True)
 pid=subprocess.check_output(adb+["shell","pidof","com.valvesoftware.l4d2"],text=True).strip()
 out=r/name
 (out/"sched-log.txt").write_text(subprocess.check_output(adb+["logcat","-d","--pid="+pid,"-v","brief","-s","L4D2-Native:I"],text=True))
 (out/"scheduling.csv").write_text(subprocess.check_output(adb+["shell","cat","/sdcard/Left4Dead2/save/scheduling.csv"],text=True))
 print("END "+name,flush=True)
print("ALL PHASES DONE",flush=True)

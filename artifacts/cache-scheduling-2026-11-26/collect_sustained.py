import argparse, subprocess, time, json, re
from pathlib import Path
p=argparse.ArgumentParser(); p.add_argument("name"); p.add_argument("--windows",type=int,default=10); a=p.parse_args()
r=Path(__file__).resolve().parent/a.name; r.mkdir(exist_ok=True)
adb=["adb","-s","10CF9U16AP005KP"]
def run(*cmd): return subprocess.run(adb+list(cmd),capture_output=True,text=True,timeout=45).stdout
pid=run("shell","pidof","com.valvesoftware.l4d2").strip(); assert pid
header=run("shell","cat","/sdcard/Left4Dead2/save/scheduling.csv")
match=re.search(r"tid=(\d+)",header)
tid=match[1] if match else pid
(r/"perf-start.csv").write_text(run("shell","cat","/sdcard/Left4Dead2/save/perf_report.csv"))
for i in range(a.windows):
 time.sleep(30)
 assert run("shell","pidof","com.valvesoftware.l4d2").strip()==pid
 (r/"perf.csv").write_text(run("shell","cat","/sdcard/Left4Dead2/save/perf_report.csv"))
 (r/f"thermal-{i}.txt").write_text(run("shell","dumpsys","thermalservice"))
 (r/f"battery-{i}.txt").write_text(run("shell","dumpsys","battery"))
 (r/f"threads-{i}.txt").write_text(run("shell","ps","-T","-p",pid,"-o","TID,COMM,PSR,PRI,NI"))
 (r/f"render-status-{i}.txt").write_text(run("shell","run-as","com.valvesoftware.l4d2","cat",f"/proc/{pid}/task/{tid}/status"))
 print(f"{a.name}: {(i+1)*30}s collected",flush=True)
(r/"screen.png").write_bytes(subprocess.check_output(adb+["exec-out","screencap","-p"]))
print("DONE",flush=True)

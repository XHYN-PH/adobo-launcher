import subprocess,time,csv,io,sys
from pathlib import Path
r=Path(__file__).resolve().parent; name=sys.argv[1]; out=r/name;out.mkdir(exist_ok=True)
adb=["adb","-s","10CF9U16AP005KP"]
start=time.monotonic()
while time.monotonic()-start<240:
 text=subprocess.run(adb+["shell","cat","/sdcard/Left4Dead2/save/perf_report.csv"],text=True,capture_output=True).stdout
 rows=list(csv.DictReader(io.StringIO(text)))
 console=subprocess.run(adb+["shell","cat","/sdcard/Left4Dead2/left4dead2/console.log"],text=True,capture_output=True).stdout
 if rows and float(rows[-1]["elapsed_s"])>80 and int(rows[-1]["audio_nonzero_samples"])>0 and float(rows[-1]["fps"])>20 and "Receiving uncompressed update" in console:break
 print(name+": waiting for map",flush=True);time.sleep(10)
else:raise RuntimeError("Map did not become ready in 240s")
time.sleep(25)
with (out/"scene.log").open("w") as f:subprocess.run([sys.executable,"artifacts/cpu-optimization-2026-11-26/apply_comparison_scene.py","10CF9U16AP005KP"],check=True,stdout=f,stderr=subprocess.STDOUT)
subprocess.run([sys.executable,"tools/device_test.py","--serial","10CF9U16AP005KP","--seconds","30","--output",str(out)],check=True)
(out/"cache-files.tar").write_bytes(subprocess.check_output(adb+["exec-out","run-as","com.valvesoftware.l4d2","tar","-cf","-","cache/l4d2-pipelines"]))
print(name+": READY and captured",flush=True)

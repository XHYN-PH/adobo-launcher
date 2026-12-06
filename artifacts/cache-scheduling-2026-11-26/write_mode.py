from pathlib import Path
import subprocess,sys
cache,hints,fps,affinity=map(int,sys.argv[1:])
text=f"pipeline_cache={cache}\nperformance_hints={hints}\nhint_target_fps={fps}\nrender_affinity={affinity}\n"
r=subprocess.run(["adb","-s","10CF9U16AP005KP","shell","run-as","com.valvesoftware.l4d2","sh","-c","'cat > files/performance-test.conf'"],input=text,text=True,capture_output=True,check=True)
print(text,end="")

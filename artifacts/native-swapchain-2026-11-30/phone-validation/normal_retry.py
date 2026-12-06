from pathlib import Path
import subprocess,json,sys,shlex
out=Path(__file__).resolve().parent;adb=['adb','-s','10CF9U16AP005KP']
props=['log.tag.L4D2-Native','log.tag.SDL'];before={k:subprocess.check_output(adb+['shell','getprop',k],text=True).strip() for k in props}
(out/'logging-before.json').write_text(json.dumps(before,indent=2)+'\n')
script=(out/'normal_smoke.py').read_text().replace("/'normal-dxvk-visible'","/'normal-dxvk-visible-retry'").replace(" assert pid\n"," assert pid\n (out/'selected-pid.txt').write_text(pid+'\\n')\n")
retry=out/'normal_smoke_retry.py';retry.write_text(script)
try:
 for key,value in zip(props,['I','V']):subprocess.run(adb+['shell',shlex.join(['setprop',key,value])],check=True)
 subprocess.run([sys.executable,str(retry)],check=True)
finally:
 for key,value in before.items():subprocess.run(adb+['shell',shlex.join(['setprop',key,value])],check=True)
 after={k:subprocess.check_output(adb+['shell','getprop',k],text=True).strip() for k in props}
 (out/'logging-after.json').write_text(json.dumps(after,indent=2)+'\n');assert after==before

from pathlib import Path
import json,re,subprocess,sys,time
root=Path(__file__).resolve().parent;out=root/(sys.argv[1]+'-map')
profile=json.loads((out/'requested-profile.json').read_text())
expected_pid=json.loads((out/'result.json').read_text())['same_pid']
time.sleep(20)
cmd=[sys.executable,str(root/'command.py'),'--serial','10CF9U16AP005KP','--paced-keys','--command','echo SETTINGS_SETTLED_READBACK']
for name in profile:cmd+=['--command',name]
r=subprocess.run(cmd,capture_output=True,text=True,timeout=60)
(out/'settled-command.log').write_text(r.stdout+r.stderr);assert r.returncode==0,r.stdout+r.stderr
values=dict(re.findall(r'^"([\w.]+)"\s*=\s*"([^"]*)"',r.stdout,re.M))
assert all(float(values[n])==float(v) for n,v in profile.items()),values
pid=subprocess.run(['adb','-s','10CF9U16AP005KP','shell','pidof','com.xhyn.adobo.launcher:game'],capture_output=True,text=True,check=True,timeout=20).stdout.strip()
assert pid==expected_pid
screen=subprocess.run(['adb','-s','10CF9U16AP005KP','exec-out','screencap','-p'],capture_output=True,check=True,timeout=30).stdout
(out/'settled.png').write_bytes(screen)
result={'passed':True,'same_pid':pid,'extra_settle_s':20,'requested':profile,'readbacks':values}
(out/'settled-result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result),flush=True)

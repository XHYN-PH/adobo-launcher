from pathlib import Path
import subprocess,sys,hashlib
r=Path(__file__).resolve().parent
libc=r/'system-symbols/libc.so';local=hashlib.sha256(libc.read_bytes()).hexdigest()
remote=subprocess.run(['adb','-s','10CF9U16AP005KP','shell','sha256sum','/apex/com.android.runtime/lib64/bionic/libc.so'],capture_output=True,text=True,check=True).stdout.split()[0]
assert remote==local
(r/'libc-sha256.txt').write_text(local+'\n')
for name,mode,hz in [('v152-light','light',250),('v152-frames-only','frames',0),('v152-light-repeat','light',250)]:
 print('Starting '+name,flush=True)
 with (r/(name+'-runner.log')).open('w') as out:
  subprocess.run([sys.executable,str(r/'profile_modes.py'),name,'--mode',mode,'--hz',str(hz)],stdout=out,stderr=subprocess.STDOUT,check=True,timeout=230)
 print((r/(name+'-runner.log')).read_text().strip(),flush=True)

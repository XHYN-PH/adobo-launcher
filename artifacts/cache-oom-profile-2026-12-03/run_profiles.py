from pathlib import Path
import subprocess,sys
r=Path(__file__).resolve().parent
for name,mode,hz in [('v151-full','full',250),('v151-frames-sampled','frames',250),('v151-light','light',250),('v151-frames-only','frames',0),('v151-frames-sampled-repeat','frames',250),('v151-frames-only-repeat','frames',0)]:
 print('Starting '+name,flush=True)
 with (r/(name+'-runner.log')).open('w') as out:
  subprocess.run([sys.executable,str(r/'profile_modes.py'),name,'--mode',mode,'--hz',str(hz)],stdout=out,stderr=subprocess.STDOUT,check=True,timeout=230)
 print((r/(name+'-runner.log')).read_text().strip(),flush=True)

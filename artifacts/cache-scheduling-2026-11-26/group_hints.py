import subprocess,time,sys
from pathlib import Path
r=Path(__file__).resolve().parent
while not (r/'v86-warm/cache-files.tar').exists():time.sleep(5)
adb=['adb','-s','10CF9U16AP005KP']
for name,hints,fps in [('group-system-a',0,60),('group-hints60',1,60),('group-hints120',1,120),('group-system-b',0,60)]:
 print('BEGIN '+name,flush=True)
 subprocess.run([sys.executable,str(r/'write_mode.py'),'1',str(hints),str(fps),'0'],check=True)
 time.sleep(10)
 subprocess.run([sys.executable,str(r/'collect_sustained.py'),name,'--windows','2'],check=True)
 pid=subprocess.check_output(adb+['shell','pidof','com.valvesoftware.l4d2'],text=True).strip()
 (r/name/'sched-log.txt').write_text(subprocess.check_output(adb+['logcat','-d','--pid='+pid,'-v','brief','-s','L4D2-Native:I'],text=True))
 (r/name/'scheduling.csv').write_text(subprocess.check_output(adb+['shell','cat','/sdcard/Left4Dead2/save/scheduling.csv'],text=True))
 print('END '+name,flush=True)
print('GROUP TESTS COMPLETE',flush=True)

import subprocess,time,sys
from pathlib import Path
r=Path(__file__).resolve().parent
while not (r/'v85-allcores-sustained/screen.png').exists():time.sleep(5)
adb=['adb','-s','10CF9U16AP005KP']
subprocess.run([sys.executable,str(r/'write_mode.py'),'1','1','120','0'],check=True)
time.sleep(10)
subprocess.run([sys.executable,str(r/'collect_sustained.py'),'v85-allcores-hints120','--windows','3'],check=True)
subprocess.run([sys.executable,'tools/device_test.py','--serial','10CF9U16AP005KP','--seconds','0','--output',str(r/'v85-allcores-hints120-check')],check=True)
subprocess.run(adb+['shell','am','force-stop','com.valvesoftware.l4d2'],check=True)
subprocess.run(adb+['shell','rm','-f','/sdcard/Left4Dead2/save/allcores.txt'],check=True)
subprocess.run([sys.executable,str(r/'launch_cache.py'),'0','cache-disabled-repeat'],check=True)
subprocess.run([sys.executable,str(r/'collect_sustained.py'),'v85-default-sustained','--windows','3'],check=True)
print('CONTROLS COMPLETE',flush=True)

from pathlib import Path
import subprocess,time,re,json,os
root=Path(__file__).resolve().parents[2]
out=Path(__file__).resolve().parent
adb=['adb','-s','10CF9U16AP005KP']
def run(*args,**kw):
 return subprocess.check_output(adb+list(args),**kw)
pid=run('shell','pidof','com.valvesoftware.l4d2',text=True).strip()
start=time.monotonic()
while time.monotonic()-start < 180:
 logs=run('logcat','-d','--pid='+pid,'-v','threadtime',text=True)
 matches=re.findall(r'Bink open: (/sdcard/[^\r\n ]*l4d2_background\d+\.bik)',logs)
 if matches and 'Bink frame: 1/360' in logs:break
 time.sleep(1)
else:raise RuntimeError('Menu movie did not start')
remote_source=matches[-1]
source=out/Path(remote_source).name
if not source.exists():run('pull',remote_source,str(source))
print('Menu ready:',remote_source,'pid',pid,flush=True)
time.sleep(3)
remote='/data/local/tmp/l4d2-video-v88-final-20261126.mp4'
run('shell','screenrecord','--size','1280x576','--bit-rate','8000000','--time-limit','15',remote)
run('pull',remote,str(out/'v88-menu.mp4'))
run('shell','rm',remote)
print('Captured full menu loop',flush=True)
env=os.environ.copy();env['OPENBLAS_NUM_THREADS']='2'
subprocess.run(['python3',str(root/'tools/tests/bink_capture_test.py'),'--capture',str(out/'v88-menu.mp4'),'--reference',str(source),'--output',str(out/'v88-visible-cadence.json')],env=env,check=True)
subprocess.run(['python3',str(root/'tools/device_test.py'),'--serial','10CF9U16AP005KP','--seconds','15','--output',str(out/'v88-final-menu')],check=True)

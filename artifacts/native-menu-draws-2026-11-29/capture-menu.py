import argparse,json,subprocess,time,shlex
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('--driver',choices=['system','turnip'],required=True);p.add_argument('--tag',required=True);a=p.parse_args()
assert a.tag.replace('_','').isalnum() and len(a.tag)<=32
root=Path(__file__).resolve().parent;out=root/(a.driver+'-capture');out.mkdir(exist_ok=True)
adb=['/home/xhyn/Android/Sdk/platform-tools/adb','-s','10CF9U16AP005KP'];pkg='com.valvesoftware.l4d2';remote='/sdcard/Left4Dead2/save/draw-fixtures/'+a.tag
subprocess.run(adb+['shell','am','force-stop',pkg],check=True)
subprocess.run(adb+['shell','cat > /sdcard/Left4Dead2/left4dead2/addonlist.txt'],input=(root/'addonlist-original.txt').read_bytes(),check=True)
subprocess.run(adb+(['shell','touch','/sdcard/Left4Dead2/system_vulkan.txt'] if a.driver=='system' else ['shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt']),check=True)
config=f'mode=capture\nscope=menu\ntag={a.tag}\nwarmup_frames=120\nmax_attempts=64\n';(out/'draw-capture.conf').write_text(config)
subprocess.run(adb+['shell','run-as '+pkg+' sh -c '+shlex.quote('cat > files/draw-capture.conf')],input=config.encode(),check=True)
cmd=(root/'cmdline-original.txt').read_text().strip()+' -novid +fps_max 60'
r=subprocess.run(adb+['shell','am','start','-W','-n',pkg+'/.L4D2Activity','--es','extra_cmdline',shlex.quote(cmd)],capture_output=True,text=True,check=True);(out/'launch.txt').write_text(r.stdout+r.stderr)
try:
 for i in range(30):
  time.sleep(2);log=subprocess.run(adb+['shell','cat',remote+'/capture.log'],capture_output=True,text=True)
  if not log.returncode:
   (out/'capture.log').write_text(log.stdout)
   if 'CAPTURE_COMPLETE' in log.stdout:break
 (out/'frame.png').write_bytes(subprocess.check_output(adb+['exec-out','screencap','-p']))
 subprocess.run(adb+['pull',remote,str(out)],check=True,capture_output=True)
finally:subprocess.run(adb+['shell','run-as',pkg,'rm','-f','files/draw-capture.conf'],check=True)
print((out/'capture.log').read_text()[-5000:])

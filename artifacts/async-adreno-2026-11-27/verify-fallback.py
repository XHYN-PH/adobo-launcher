from pathlib import Path
import subprocess,time,re,json
out=Path(__file__).resolve().parent
root=out.parents[1]
adb=['adb','-s','10CF9U16AP005KP']
def run(*args):return subprocess.check_output(adb+list(args),timeout=45,text=True)
def collect(name,seconds,launch=False):
 cmd=['python3',str(root/'tools/device_test.py'),'--serial','10CF9U16AP005KP','--seconds',str(seconds),'--output',str(out/name)]
 if launch:cmd.append('--launch')
 subprocess.run(cmd,check=True)
state={}
try:
 run('shell','am','force-stop','com.valvesoftware.l4d2')
 run('shell','touch','/sdcard/Left4Dead2/system_vulkan.txt')
 run('push',str(out/'source-before/cmdline.txt'),'/sdcard/Left4Dead2/cmdline.txt')
 collect('v94-forced-system',15,True)
 s=(out/'v94-forced-system/logcat.txt').read_text()
 assert "vulkan: backend=system" in s and 'Vulkan=system' in s
 cfg=run('shell','cat','/sdcard/Left4Dead2/save/dxvk.conf')
 assert 'dxvk.enableAsync = False' in cfg and 'dxvk.enableGraphicsPipelineLibrary = False' in cfg
 (out/'v94-forced-system/dxvk.conf').write_text(cfg)
 state['forced_system_passed']=True
 print('Forced system driver and SDL presentation passed.',flush=True)
finally:
 run('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt')
 run('push',str(out/'source-before/cmdline.txt'),'/sdcard/Left4Dead2/cmdline.txt')
collect('v94-normal-turnip-intro',20,True)
s=(out/'v94-normal-turnip-intro/logcat.txt').read_text()
assert "vulkan: backend=turnip" in s and 'Vulkan=turnip' in s
cfg=run('shell','cat','/sdcard/Left4Dead2/save/dxvk.conf')
assert 'dxvk.enableAsync = False' in cfg and 'dxvk.enableGraphicsPipelineLibrary = Auto' in cfg
(out/'v94-normal-turnip-intro/dxvk.conf').write_text(cfg)
state['normal_turnip_passed']=True
state['gpl_available']='GPL=1' in s
print('Normal startup selects Turnip with GPL support.',flush=True)
if 'l4d2_intro.bik' in s and not re.search(r'Bink close: frame=\d+/4175',s):
 run('shell','input','tap','1200','540')
pid=run('shell','pidof','com.valvesoftware.l4d2').strip()
deadline=time.monotonic()+90
while time.monotonic()<deadline:
 s=run('logcat','-d','--pid='+pid,'-v','threadtime')
 if 'Bink frame: 1/360' in s:break
 time.sleep(1)
else:raise RuntimeError('Menu movie did not start')
collect('v94-final-menu',20)
state['menu_video_started']=True
state['pid']=pid
(out/'fallback-and-startup.json').write_text(json.dumps(state,indent=2)+'\n')
print('Final menu video and normal command line restored; system override removed.',flush=True)

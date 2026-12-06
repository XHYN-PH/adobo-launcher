from pathlib import Path
import subprocess,time,json,re,shlex,sys
root=Path(__file__).resolve().parent;adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher';out=root/(sys.argv[1] if len(sys.argv)>1 else 'stock-mode0')
def run(*args):return subprocess.run(adb+list(args),capture_output=True,check=True,timeout=30).stdout
def text(*args):return run(*args).decode(errors='replace').strip()
def pid():return text('shell','pidof',pkg+':game')
def trace():return text('shell','run-as',pkg,'cat','files/vulkan-post.log')
# Caller closes the overlay after visually confirming its initial state.
run('shell','am','start','-W','-n',pkg+'/.L4D2Activity','--ez','extra_from_launcher','true')
for attempt in range(30):
 focus=text('shell','dumpsys','activity','activities')
 shot=run('exec-out','screencap','-p')
 import struct
 if pkg+'/.L4D2Activity' in focus and struct.unpack_from('>II',shot,16)==(2400,1080):break
 time.sleep(.4)
else:raise RuntimeError('Activity focus/landscape readiness failed')
time.sleep(2)
initial=pid();rows=[]
for mode in (1,2,3,0):
 run('shell','input','keyevent','KEYCODE_BACK');time.sleep(.4)
 run('shell','input','tap','1695','380');time.sleep(.3)
 run('shell','input','tap','2255','520');time.sleep(.4)
 run('shell','input','keyevent','KEYCODE_BACK');time.sleep(1.2)
 assert pid()==initial
 first=trace();time.sleep(.8);second=trace()
 assert 'failed' not in second.lower()
 assert first.count('Swapchain ')==second.count('Swapchain '),'swapchain recreation continued after settling'
 assert second.count('Swapchain ')<12,'unexpected recreation burst'
 if mode:assert f'Post pipeline created: mode={mode}' in second
 else:assert second.splitlines()[-1].startswith('Swapchain direct:')
 (out/f'live-mode{mode}.png').write_bytes(run('exec-out','screencap','-p'))
 rows.append({'mode':mode,'same_pid':True,'swapchain_events':second.count('Swapchain '),'pipeline_events':len(re.findall('Post pipeline created:',second)),'stable_after_settle':True})
 (out/'live-result.json').write_text(json.dumps(rows,indent=2)+'\n')
 print(rows[-1],flush=True)
(out/'live-post.log').write_text(trace())
print(out.name+' live modes passed; run resume_check.py separately.',flush=True)

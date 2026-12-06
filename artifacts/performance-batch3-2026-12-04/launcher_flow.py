"""Observe normal PLAY launch and idle hidden-launcher work; no added app instrumentation."""
import csv, hashlib, json, re, time
import xml.etree.ElementTree as ET
import checkpoint as c

r = c.ROOT / 'launcher-flow'
doc = ET.fromstring((r / 'launcher.xml').read_bytes())
play = next(e for e in doc.iter('node') if e.get('text') == 'PLAY')
x1,y1,x2,y2 = map(int,re.findall(r'\d+',play.get('bounds')))
root_pid = c.text('pidof',c.PKG); assert root_pid.isdigit()
old = c.shell('cat',c.GAME+'/save/perf_report.csv').stdout
c.shell('input','tap',str((x1+x2)//2),str((y1+y2)//2))
deadline = time.monotonic()+120
while time.monotonic()<deadline:
    game_pid = c.text('pidof',c.PKG+':game',check=False)
    raw = c.shell('cat',c.GAME+'/save/perf_report.csv',check=False).stdout
    if game_pid.isdigit() and raw != old and raw.endswith(b'\n'):
        rows = list(csv.DictReader(raw.decode().splitlines()))
        if len(rows)>=3 and float(rows[-1]['fps'])>0:
            break
    time.sleep(.5)
else: raise RuntimeError('Normal PLAY launch did not reach a running perf window')
assert all((x['width'],x['height'],x['renderer'],x['requested_mode'],x['present_failures']) ==
           ('1600','720','dxvk','game','0') for x in rows)

def ticks():
    stat = c.text('run-as',c.PKG,'cat','/proc/'+root_pid+'/stat')
    fields = stat[stat.rfind(')')+2:].split()
    return int(fields[11])+int(fields[12])

threads = c.text('run-as',c.PKG,'sh','-c','cat /proc/'+game_pid+'/task/*/comm')
(r/'game-threads.txt').write_text(threads+'\n')
assert 'adobo-debug-flu' not in threads and 'adobo-logcat' not in threads, threads
before=ticks(); start=time.monotonic(); time.sleep(10); elapsed=time.monotonic()-start; after=ticks()
assert c.text('pidof',c.PKG)==root_pid and c.text('pidof',c.PKG+':game')==game_pid
(r/'launcher-meminfo.txt').write_bytes(c.shell('dumpsys','meminfo',root_pid).stdout)
(r/'sensorservice-off.txt').write_bytes(c.shell('dumpsys','sensorservice').stdout)
(r/'activities-game.txt').write_bytes(c.shell('dumpsys','activity','activities').stdout)
(r/'perf_report.csv').write_bytes(raw)
(r/'frame-game.png').write_bytes(c.run('exec-out','screencap','-p').stdout)
prefs = ET.fromstring(c.shell('run-as',c.PKG,'cat','shared_prefs/l4d2_launcher_prefs.xml').stdout)
assert next(e for e in prefs if e.get('name')=='debug_logging_enabled').get('value')=='false'
assert next(e for e in prefs if e.get('name')=='gyro_aim_mode').get('value')=='0'
hz=int(c.text('getconf','CLK_TCK'))
result={'root_pid':root_pid,'game_pid':game_pid,'normal_play_button':True,'debug_off':True,
        'debug_writer_threads_absent':True,'gyro_mode_off':True,'internal_dimensions':[1600,720],
        'launcher_ticks':after-before,'clock_ticks_per_second':hz,'window_s':elapsed,
        'launcher_cpu_percent_one_core':(after-before)/hz/elapsed*100,
        'limits':'Settled menu and one warm launcher instance; not cold extraction, sustained gameplay, or cross-device acceptance.'}
(r/'result.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result),flush=True)

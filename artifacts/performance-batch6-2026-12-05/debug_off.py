"""Fresh PID/CSV, no diagnostic file or stale native-log acceptance."""
import csv,json,struct,time
from pathlib import Path
import checkpoint as c
out=c.ROOT/'v159-debug-off';out.mkdir(exist_ok=False)
assert c.identity()==json.loads((c.ROOT/'build-v159/build.json').read_text())['sha256']
c.shell('am','force-stop',c.PKG)
for n in json.loads((c.BEFORE/'private-files.json').read_text()):
 assert not json.loads((c.BEFORE/'private-files.json').read_text())[n]['exists']
 c.shell('run-as',c.PKG,'rm','-f','files/'+n)
c.shell('rm','-f',c.GAME+'/system_vulkan.txt')
cmd=json.loads((c.ROOT/'v159-production-final/launch-command.json').read_text())
i=cmd.index('extra_debug_logs');assert cmd[i+1]=='true';cmd[i+1]='false'
(out/'launch-command.json').write_text(json.dumps(cmd,indent=2)+'\n')
before=c.shell('stat','-c','%Y',c.GAME+'/save/perf_report.csv').stdout
(out/'launch.txt').write_bytes(c.shell(*cmd).stdout)
end=time.monotonic()+100
while time.monotonic()<end:
 pid=c.text('pidof',c.PKG+':game',check=False)
 raw=c.shell('cat',c.GAME+'/save/perf_report.csv',check=False).stdout
 rows=list(csv.DictReader(raw.decode(errors='replace').splitlines()))
 changed=c.shell('stat','-c','%Y',c.GAME+'/save/perf_report.csv',check=False).stdout!=before
 if pid and changed and len(rows)>=3 and float(rows[-1]['elapsed_s'])<60:break
 time.sleep(.6)
else:raise RuntimeError('Fresh debug-off perf readiness failed')
assert all(x['width']=='1600' and x['height']=='720' and x['backend']=='turnip' and x['renderer']=='dxvk' and x['requested_mode']=='game' and x['present_failures']=='0' for x in rows)
threads=c.text('ps','-T','-p',pid)
assert 'adobo-debug-flu' not in threads and 'adobo-logcat' not in threads
(out/'threads.txt').write_text(threads+'\n');(out/'perf_report.csv').write_bytes(raw)
(out/'frame.png').write_bytes(c.run('exec-out','screencap','-p').stdout)
time.sleep(1);(out/'moving.png').write_bytes(c.run('exec-out','screencap','-p').stdout)
assert (out/'frame.png').read_bytes()!=(out/'moving.png').read_bytes()
assert struct.unpack_from('>II',(out/'moving.png').read_bytes(),16)==(2400,1080)
c.addons()
result={'passed':True,'installed_sha256':c.identity(),'pid':pid,'fresh_perf_report':True,'perf_rows':len(rows),'dimensions':[1600,720],'output':[2400,1080],'driver':'turnip','renderer':'dxvk','present_failures':0,'debug_writer_threads_absent':True,'moving_menu':True,'diagnostic_controls_absent':True,'addons_off':72}
(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result,indent=2),flush=True)
c.shell('am','force-stop',c.PKG)

from pathlib import Path
import sys,time,json
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r));import bench
sys.path.insert(0,str(r.parents[1]/'tools'));from audit_renderer_settings import audit
out=r/'stock-final/map';out.mkdir(exist_ok=True)
bench.command(out/'map-command.log','sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel')
end=time.monotonic()+150
while time.monotonic()<end:
 native=bench.text('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log',check=False)
 if '[CRASH]' in native or 'VK_ERROR_DEVICE_LOST' in native:raise RuntimeError('Stock map crash/device loss')
 if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:break
 time.sleep(.5)
else:raise RuntimeError('Stock map timeout')
for name in ('dxvk.conf','app_process64_d3d9.log'):
 (out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name).stdout)
end=time.monotonic()+25
while time.monotonic()<end:
 (out/'native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log').stdout)
 (out/'console.log').write_bytes(bench.run('exec-out','cat',bench.game+'/left4dead2/console.log').stdout)
 j=audit(out,'map')
 if j['cvar_status_counts']['matched']==30:break
 time.sleep(1)
else:raise RuntimeError(j['cvar_status_counts'])
assert j['all_requested_options_logged'] and j['dxvk_gpl_feature']=='0'
(out/'audit.json').write_text(json.dumps(j,indent=2)+'\n')
time.sleep(5)
(out/'frame.png').write_bytes(bench.run('exec-out','screencap','-p').stdout)
(out/'final-native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log').stdout)
print('Stock loaded-map: 30 CVar matches, 12 DXVK option matches, GPL feature0',flush=True)

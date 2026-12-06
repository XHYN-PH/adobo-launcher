from pathlib import Path
import subprocess,shlex,time,re,json,argparse
root=Path(__file__).resolve().parent
ap=argparse.ArgumentParser();ap.add_argument('driver',choices=['stock','turnip']);ap.add_argument('--effect',type=int,default=0);args=ap.parse_args()
out=root/f'{args.driver}-map';out.mkdir(exist_ok=True)
adb=['adb','-s','10CF9U16AP005KP'];pkg='com.xhyn.adobo.launcher'
state=json.loads((root/'device-before/game-state.json').read_text());game=state['game_dir']
def run(*a,check=True):return subprocess.run(adb+list(a),capture_output=True,timeout=45,check=check)
def text(*a,check=True):return run(*a,check=check).stdout.decode(errors='replace').strip()
run('shell','am','force-stop',pkg)
marker=game+'/system_vulkan.txt'
if args.driver=='stock':run('shell',shlex.join(['touch',marker]))
else:run('shell',shlex.join(['rm','-f',marker]))
run('shell',shlex.join(['sh','-c',': > '+shlex.quote(game+'/left4dead2/console.log')]))
run('push',str(root/'probe.cfg'),game+'/left4dead2/cfg/codex_settings_probe.cfg')
cmd=['am','start','-W','-n',pkg+'/.L4D2Activity','--ez','extra_from_launcher','true','--ez','extra_debug_logs','true','--es','extra_selected_driver_id','bundled_dd_turnip','--ei','extra_post_upscaler',str(args.effect),'--ef','extra_post_gamma','2.2','--ef','extra_post_brightness','1.0','--ef','extra_post_vibrance','0.0','--es','extra_cmdline','-w 1280 -h 720 -novid -condebug +con_enable 1 +sv_allow_lobby_connect_only 0 +sv_lan 1 +fps_max 60 +exec codex_settings_probe +map c1m1_hotel']
(out/'launch-command.json').write_text(json.dumps(cmd,indent=2)+'\n');(out/'launch.txt').write_bytes(run('shell',shlex.join(cmd)).stdout)
pid='';deadline=time.monotonic()+180;log=''
while time.monotonic()<deadline:
 pid=text('shell','pidof',pkg+':game',check=False)
 if pid:
  log=text('shell','run-as',pkg,'cat','files/adobo_debug.log',check=False)
  post=text('shell','run-as',pkg,'cat','files/vulkan-post.log',check=False)
  log += '\n'+post
  (out/'current-logcat.txt').write_text(log)
  if re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',log):raise RuntimeError('Fatal marker; inspect '+str(out))
  if 'synced adobo_graphics.cfg + video.txt post-map-load' in log:break
 time.sleep(.5)
else:raise RuntimeError('Menu readiness timed out')
time.sleep(8)
(out/'frame.png').write_bytes(run('exec-out','screencap','-p').stdout)
(out/'pid.txt').write_text(pid+'\n')
(out/'logcat.txt').write_text(text('logcat','-d','--pid='+pid,'-v','threadtime'))
(out/'native-debug.log').write_text(text('shell','run-as',pkg,'cat','files/adobo_debug.log'))
(out/'post.log').write_text(text('shell','run-as',pkg,'cat','files/vulkan-post.log'))
(out/'console.log').write_text(text('shell',shlex.join(['cat',game+'/left4dead2/console.log']),check=False))
for name in ['app_process64_d3d9.log','dxvk.conf','perf_report.csv']:
 r=run('shell',shlex.join(['cat',game+'/save/'+name]),check=False)
 if r.returncode==0:(out/name).write_bytes(r.stdout)
print(json.dumps({'ready':True,'pid':pid,'driver':args.driver,'effect':args.effect,'directory':str(out)}),flush=True)

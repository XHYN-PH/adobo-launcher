"""DD-only isolated cold/warm recipe census, I/O scopes and real trim delivery."""
import argparse,csv,json,re,subprocess,sys,time
import checkpoint as c

def run(name,pressure=False):
    out=c.ROOT/name
    tag=json.loads((c.ROOT/'owned-cache-tag.json').read_text())
    c.launch('turnip',name,capture=True)
    def state_copy(label):
        raw=c.shell('run-as',c.PKG,'cat',tag['relative']+'/state/app_process64.dxvk-cache',check=False)
        if raw.returncode==0:(out/('state-'+label+'.dxvk-cache')).write_bytes(raw.stdout)
    state_copy('menu')
    c.command(['sv_lan 1','sv_allow_lobby_connect_only 0','map c1m1_hotel'])
    end=time.monotonic()+100
    while time.monotonic()<end:
        log=c.text('run-as',c.PKG,'cat','files/adobo_debug.log');assert '[CRASH]' not in log
        if 'synced adobo_graphics.cfg + video.txt post-map-load' in log:break
        time.sleep(.5)
    else:raise RuntimeError('Map readiness timeout')
    time.sleep(10)
    c.command(['sv_cheats 1','god 1','z_spawn_const_distance 150']+['z_spawn_old common']*8+['z_spawn_old tank','director_force_panic_event'])
    print(name+': live encounter and I/O census;30s dwell.',flush=True)
    (out/'encounter-begin.txt').write_bytes(c.shell('cat',c.GAME+'/save/stall_trace.csv').stdout[-1400:])
    pid=c.text('pidof',c.PKG+':game')
    (out/'meminfo-before.txt').write_bytes(c.shell('dumpsys','meminfo',pid).stdout)
    time.sleep(15);(out/'encounter.png').write_bytes(c.run('exec-out','screencap','-p').stdout)
    time.sleep(15);c.logs(out);c.gate(out);state_copy('map')
    (out/'meminfo-after.txt').write_bytes(c.shell('dumpsys','meminfo',pid).stdout)
    if pressure:
        c.shell('input','keyevent','KEYCODE_HOME');time.sleep(2)
        attempt=c.shell('am','send-trim-memory',c.PKG+':game','RUNNING_LOW',check=False)
        (out/'trim-command.txt').write_bytes(attempt.stdout+attempt.stderr)
        assert attempt.returncode==0,attempt.stderr
        c.shell('am','start','-W','-n',c.PKG+'/.L4D2Activity','--ez','extra_from_launcher','true')
        deadline=time.monotonic()+15
        while time.monotonic()<deadline:
            log=c.text('run-as',c.PKG,'cat','files/adobo_debug.log')
            found=re.findall(r'\[MEM\] low-memory: directory-name cache trimmed logical_bytes=(\d+)',log)
            if found:break
            time.sleep(.4)
        else:raise RuntimeError('No SDL memory-trim delivery observed')
        assert c.text('pidof',c.PKG+':game')==pid
        (out/'trim-result.json').write_text(json.dumps({'passed':True,'same_pid':pid,'logical_bytes':list(map(int,found)),'method':'Android background RUNNING_LOW delivered to SDL memory watcher','limits':'Notification/optional-cache reclamation, not actual low-RAM pressure or GPU residency acceptance.'},indent=2)+'\n')
        print('Actual Android/SDL memory trim observed:',found,flush=True)
        for script in ('live_ui_ready.py','resume_check.py'):
            script_path=c.ROOT/script if script=='live_ui_ready.py' else c.ROOT.parent/'client-stall-2026-12-04'/script
            result=subprocess.run([sys.executable,str(script_path),str(out)],capture_output=True,text=True,timeout=90)
            (out/(script+'.txt')).write_text(result.stdout+result.stderr)
            assert result.returncode==0,result.stdout+result.stderr
        c.logs(out);c.gate(out)
        (out/'native-debug.log').write_bytes((out/'adobo_debug.log').read_bytes())
        sys.path.insert(0,str(c.REPO/'tools'));from audit_renderer_settings import audit
        for phase in ('menu','map'):
            result=audit(out,phase);assert result['all_requested_options_logged'] and result['dxvk_gpl_feature']=='1'
            assert result['cvar_status_counts']['matched']==(26 if phase=='menu' else 30)
            (out/('settings-'+phase+'.json')).write_text(json.dumps(result,indent=2)+'\n')
    c.shell('am','force-stop',c.PKG)
    print(name+': capture complete.',flush=True)

if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('--name',required=True);p.add_argument('--pressure',action='store_true');a=p.parse_args();run(a.name,a.pressure)

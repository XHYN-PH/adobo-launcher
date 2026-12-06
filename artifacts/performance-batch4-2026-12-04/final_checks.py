"""Retained APK checks, with actual resolution and phase-bounded readbacks."""
from pathlib import Path
import json, subprocess, sys, time
import checkpoint as c
def wait_map():
    deadline=time.monotonic()+100
    while time.monotonic()<deadline:
        log=c.text('run-as',c.PKG,'cat','files/adobo_debug.log')
        assert '[CRASH]' not in log
        if 'synced adobo_graphics.cfg + video.txt post-map-load' in log:return
        time.sleep(.5)
    raise RuntimeError('Map readiness timeout')

r = Path(__file__).resolve().parent
sys.path.insert(0, str(r.parents[1] / 'tools'))
from audit_renderer_settings import audit

def audit_phase(out, phase):
    (out / 'native-debug.log').write_bytes((out / 'adobo_debug.log').read_bytes())
    result = audit(out, phase)
    counts = result['cvar_status_counts']
    assert result['all_requested_options_logged'], result
    assert not any(counts[x] for x in ('different', 'unrecognized', 'no_readback')), counts
    assert counts['matched'] == (26 if phase == 'menu' else 30), counts
    assert result['dxvk_gpl_feature'] == ('0' if 'stock' in out.name else '1')
    (out / ('settings-' + phase + '.json')).write_text(json.dumps(result, indent=2) + '\n')

def driver_check(driver):
    name = 'v156-final-' + driver + '-menu'
    c.launch(driver, name)
    out = r / name
    audit_phase(out, 'menu')
    for script in ('live_ui.py', 'resume_check.py'):
        result = subprocess.run([sys.executable, str(r.parent / 'client-stall-2026-12-04' / script), str(out)],
                                capture_output=True, text=True, timeout=90)
        (out / (script + '.txt')).write_text(result.stdout + result.stderr)
        assert result.returncode == 0, result.stdout + result.stderr
    c.logs(out); c.gate(out)
    print(driver + ': menu, live effects and same-process Home/resume passed.', flush=True)
    c.command(['sv_lan 1', 'sv_allow_lobby_connect_only 0', 'map c1m1_hotel'])
    wait_map(); time.sleep(35)
    map_out = r / ('v156-final-' + driver + '-map')
    c.logs(map_out); c.gate(map_out); audit_phase(map_out, 'map')
    c.shell('am', 'force-stop', c.PKG)
    print(driver + ': rooftop map and all30 settings readbacks passed.', flush=True)

if __name__ == '__main__':
    driver_check(sys.argv[1])

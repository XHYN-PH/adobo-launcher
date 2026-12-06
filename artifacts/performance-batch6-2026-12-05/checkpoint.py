"""Bounded v158/batch6 checks with mandatory actual-resolution validation."""
from pathlib import Path
import argparse, csv, hashlib, json, re, shlex, subprocess, sys, time, uuid
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parent
REPO = ROOT.parents[1]
PKG = 'com.xhyn.adobo.launcher'
ADB = ['adb', '-s', '10CF9U16AP005KP']
BEFORE = ROOT / 'device-before'
STATE = json.loads((BEFORE / 'game-state.json').read_text())
GAME = STATE['game_dir']
EXPECTED = 'fd18ba83f936bda08d8ba2ed80d173f3a1cd4fed2572144af41e36bc4bc5e425'

def run(*args, check=True, data=None):
    return subprocess.run(ADB + list(args), input=data, capture_output=True, check=check, timeout=40)

def shell(*args, **kw):
    return run('shell', '-T', shlex.join(args), **kw)

def text(*args, **kw):
    return shell(*args, **kw).stdout.decode(errors='replace').strip()

def private(name, value):
    shell('run-as', PKG, 'sh', '-c', 'cat > files/' + name, data=value.encode())

def digest(raw):
    return hashlib.sha256(raw).hexdigest()

def identity():
    remote = text('pm', 'path', PKG).removeprefix('package:')
    assert remote.startswith('/data/app/') and '\n' not in remote
    return text('sha256sum', remote).split()[0]

def addons():
    raw = shell('cat', GAME + '/left4dead2/addonlist.txt').stdout
    values = re.findall(rb'"[^"\n]+\.vpk"\s*"([01])"', raw)
    assert len(values) == 72 and all(v == b'0' for v in values)

def prepare():
    assert identity() == EXPECTED
    assert not text('pidof', PKG + ':game', check=False)
    for name in ('l4d2_launcher_prefs.xml', 'l4d2_lan_prefs.xml'):
        assert shell('run-as', PKG, 'cat', 'shared_prefs/' + name).stdout == (BEFORE / name).read_bytes(), name
    addons()
    shell('am', 'force-stop', PKG)
    doc = ET.fromstring((BEFORE / 'l4d2_launcher_prefs.xml').read_bytes())
    for key, value in (('custom_res_width', 1600), ('custom_res_height', 720)):
        entry = next(e for e in doc if e.attrib.get('name') == key)
        entry.set('value', str(value))
    shell('run-as', PKG, 'sh', '-c', 'cat > shared_prefs/l4d2_launcher_prefs.xml', data=ET.tostring(doc))
    for name in ('left4dead2/cfg/video.txt', 'left4dead2/cfg/videodefaults.txt'):
        if STATE['files'][name]['exists']:
            raw = (BEFORE / name).read_bytes()
            for key, val in ((b'setting.defaultres', b'1600'), (b'setting.defaultresheight', b'720')):
                raw, count = re.subn(rb'("' + re.escape(key) + rb'"\s*")[^"]+("\\?)', lambda m: m[1] + val + m[2], raw)
                assert count == 1, (name, key, count)
            shell('sh', '-c', 'cat > ' + shlex.quote(GAME + '/' + name), data=raw)
    for name in ('stall-test.conf', 'cpu-profile.conf'):
        private(name, 'enabled=0\n')
    print('Temporary saved dimensions set to1600x720; original bytes retained.', flush=True)

def logs(out):
    out.mkdir(parents=True, exist_ok=True)
    for name in ('adobo_debug.log', 'vulkan-post.log'):
        (out / name).write_bytes(shell('run-as', PKG, 'cat', 'files/' + name, check=False).stdout)
    for name in ('perf_report.csv', 'stall_trace.csv', 'stall_frame_totals.csv', 'stall_totals.csv', 'cpu_samples.csv', 'cpu_maps.txt', 'app_process64_d3d9.log', 'dxvk.conf'):
        p = shell('cat', GAME + '/save/' + name, check=False)
        if p.returncode == 0:
            (out / name).write_bytes(p.stdout)
    (out / 'console.log').write_bytes(shell('cat', GAME + '/left4dead2/console.log', check=False).stdout)
    (out / 'frame.png').write_bytes(run('exec-out', 'screencap', '-p').stdout)
    for n, cmd in (('thermal', 'thermalservice'), ('battery', 'battery'), ('display', 'display')):
        (out / (n + '.txt')).write_bytes(shell('dumpsys', cmd).stdout)

def gate(out):
    native = (out / 'adobo_debug.log').read_text(errors='replace')
    sizes = re.findall(r'CreateDevice (\d+)x(\d+)', native)
    assert sizes and all(tuple(map(int, s)) == (1600, 720) for s in sizes), sizes
    rows = list(csv.DictReader((out / 'perf_report.csv').read_text().splitlines()))
    assert rows and all((r['width'], r['height']) == ('1600', '720') for r in rows)
    assert all(r['renderer'] == 'dxvk' and r['requested_mode'] == 'game' for r in rows)
    assert all(int(r['present_failures']) == 0 for r in rows)
    assert not re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|\[CRASH\]|VK_ERROR_DEVICE_LOST', native)
    post = (out / 'vulkan-post.log').read_text(errors='replace')
    output = re.findall(r'Swapchain (?:direct|post ready): (\d+)x(\d+)', post)
    result = {'internal_dimensions': [1600, 720], 'present_output_sizes': output, 'perf_rows': len(rows), 'renderer': 'dxvk', 'present_failures': 0, 'addons_off': 72}
    addons()
    (out / 'resolution-gate.json').write_text(json.dumps(result, indent=2) + '\n')
    return result

def launch(driver, name, capture=False, gyro_period=None, trace=False):
    out = ROOT / name
    out.mkdir(exist_ok=False)
    shell('am', 'force-stop', PKG)
    shell('touch', GAME + '/system_vulkan.txt') if driver == 'stock' else shell('rm', '-f', GAME + '/system_vulkan.txt')
    private('stall-test.conf', 'enabled=1\nthreshold_us=500\nframe_only=' + ('1' if trace == 'frames' else '0') + '\nmodel_detail=0\n' if (capture or trace) else 'enabled=0\n')
    private('cpu-profile.conf', 'enabled=1\nfrequency=100\nseconds=180\n' if capture else 'enabled=0\n')
    cmd = ['am', 'start', '-W', '-n', PKG + '/.L4D2Activity', '--ez', 'extra_from_launcher', 'true', '--ez', 'extra_debug_logs', 'true', '--es', 'extra_selected_driver_id', 'bundled_dd_turnip', '--ei', 'extra_target_hz', '60', '--ei', 'extra_post_upscaler', '0', '--ef', 'extra_post_gamma', '2.2', '--ef', 'extra_post_brightness', '1.0', '--ef', 'extra_post_vibrance', '0.0', '--es', 'extra_cmdline', '-w 1600 -h 720 -novid -condebug +con_enable 1 +fps_max 60']
    if gyro_period is not None:
        cmd += ['--ei', 'extra_gyro_mode', '1', '--ei', 'extra_gyro_sampling_us', str(gyro_period), '--ez', 'extra_gyro_diagnostics', 'true']
    (out / 'launch-command.json').write_text(json.dumps(cmd, indent=2) + '\n')
    (out / 'launch.txt').write_bytes(shell(*cmd).stdout)
    deadline = time.monotonic() + 100
    while time.monotonic() < deadline:
        native = text('run-as', PKG, 'cat', 'files/adobo_debug.log', check=False)
        if re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|\[CRASH\]', native):
            logs(out)
            raise RuntimeError('Fatal marker')
        if 'Bink frame:' in native:
            break
        time.sleep(.5)
    else:
        logs(out)
        raise RuntimeError('Menu readiness timeout')
    time.sleep(6)
    logs(out)
    print(json.dumps(gate(out)), flush=True)

def command(commands):
    path = ROOT / 'codexbatch6.cfg'
    marker = 'BATCH3_' + uuid.uuid4().hex[:12]
    path.write_text('echo ' + marker + '\n' + '\n'.join(commands) + '\nhideconsole\ngameui_hide\n')
    run('push', str(path), GAME + '/left4dead2/cfg/codexbatch6.cfg')
    shell('input', 'keyevent', '--duration', '20', '--delay', '90', 'KEYCODE_GRAVE')
    keys = ['KEYCODE_SPACE' if c == ' ' else 'KEYCODE_' + c.upper() for c in 'exec codexbatch6']
    shell('input', 'keyevent', '--duration', '20', '--delay', '90', *keys)
    time.sleep(2)
    shell('input', 'keyevent', '--duration', '20', '--delay', '90', 'KEYCODE_ENTER')
    deadline = time.monotonic() + 12
    while time.monotonic() < deadline:
        if marker in text('cat', GAME + '/left4dead2/console.log'):
            return
        time.sleep(.3)
    raise RuntimeError('Console command was not confirmed: ' + marker)

def capture(name):
    out = ROOT / name
    gate(out)
    before = time.monotonic()
    command(['sv_lan 1', 'sv_allow_lobby_connect_only 0', 'map c1m1_hotel'])
    deadline = time.monotonic() + 100
    while time.monotonic() < deadline:
        native = text('run-as', PKG, 'cat', 'files/adobo_debug.log', check=False)
        if '[CRASH]' in native:
            logs(out)
            raise RuntimeError('Map crash')
        if 'synced adobo_graphics.cfg + video.txt post-map-load' in native:
            break
        time.sleep(.5)
    else:
        logs(out)
        raise RuntimeError('Map timeout')
    print('Map ready; bounded35s capture.', flush=True)
    time.sleep(35)
    logs(out)
    gate(out)
    (out / 'capture.json').write_text(json.dumps({'map': 'c1m1_hotel', 'capture_wall_s': time.monotonic()-before, 'dwell_after_map_ready_s': 35, 'cpu_sampling_hz': 100, 'mode': 'light scopes', 'combat_acceptance': False}, indent=2) + '\n')
    print('Captured; loading/early-map evidence, not sustained combat acceptance.', flush=True)

if __name__ == '__main__':
    p = argparse.ArgumentParser()
    p.add_argument('action', choices=['prepare', 'launch', 'capture', 'collect'])
    p.add_argument('--name', default='v156-combat-baseline')
    p.add_argument('--driver', choices=['stock', 'turnip'], default='turnip')
    p.add_argument('--profile', action='store_true')
    p.add_argument('--gyro-period', type=int)
    a = p.parse_args()
    if a.action == 'prepare': prepare()
    elif a.action == 'launch': launch(a.driver, a.name, a.profile, a.gyro_period)
    elif a.action == 'capture': capture(a.name)
    else: logs(ROOT/a.name); print(json.dumps(gate(ROOT/a.name)), flush=True)

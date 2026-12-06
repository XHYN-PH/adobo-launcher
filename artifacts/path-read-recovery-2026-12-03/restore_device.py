"""Restore this experiment's recorded settings; defaults to a read-only plan.

Inspect the current phone before using --apply after device checks. This does not
install an APK and deliberately leaves unbaselined diagnostic output intact.
"""
from pathlib import Path
import argparse, hashlib, json, re, shlex, subprocess

root = Path(__file__).resolve().parent
before = root / 'device-before'
pkg = 'com.xhyn.adobo.launcher'
p = argparse.ArgumentParser(description=__doc__)
p.add_argument('--serial', default='10CF9U16AP005KP')
p.add_argument('--apply', action='store_true')
a = p.parse_args()
adb = ['adb', '-s', a.serial]
state = json.loads((before / 'game-state.json').read_text())
private = json.loads((before / 'private-files.json').read_text())
tags = json.loads((root / 'cache-tags.json').read_text())
assert isinstance(tags, list) and all(re.fullmatch(r'pr_[a-f0-9]{8}', t) for t in tags)
assert set(private) == {'renderer-test.conf', 'stall-test.conf', 'telemetry-debug.json', 'cpu-profile.conf'}
if not a.apply:
    print(json.dumps({'apply': False, 'game_files': state['files'], 'private_files': private,
                      'owned_cache_roots': tags, 'preferences': [p.name for p in before.glob('*.xml')]}, indent=2))
    raise SystemExit(0)


def run(*args, check=True, **kw):
    return subprocess.run(adb + list(args), capture_output=True, check=check, timeout=40, **kw)


def shell(*args, **kw):
    return run('shell', '-T', shlex.join(args), **kw)


def exists(*args):
    result = shell(*args, check=False)
    assert result.returncode in (0, 1), result.stderr
    return result.returncode == 0


def digest(data):
    return hashlib.sha256(data).hexdigest()


# Refuse to restore a phone running an unrecognized package from another build.
remote = run('shell', 'pm', 'path', pkg).stdout.decode().strip().removeprefix('package:')
assert remote.startswith('/data/app/') and '\n' not in remote, remote
installed = shell('sha256sum', remote).stdout.decode().split()[0]
known = {json.loads((before / 'identity.json').read_text())['installed_sha256']}
known.update(json.loads(f.read_text())['sha256'] for f in root.glob('build-v*/build.json'))
assert installed in known, 'Inspect the newer package/device state before restoring old settings'
last = root / 'device-final'
last.mkdir(exist_ok=True)
for name in ('adobo_debug.log', 'vulkan-post.log', *private):
    if exists('run-as', pkg, 'test', '-f', 'files/' + name):
        (last / name).write_bytes(run('exec-out', 'run-as', pkg, 'cat', 'files/' + name).stdout)
shell('am', 'force-stop', pkg)
checks = {}
for source in before.glob('*.xml'):
    shell('run-as', pkg, 'sh', '-c', 'cat > shared_prefs/' + source.name, input=source.read_bytes())
    shell('run-as', pkg, 'rm', '-f', 'shared_prefs/' + source.name + '.bak')
    checks['prefs/' + source.name] = run('exec-out', 'run-as', pkg, 'cat', 'shared_prefs/' + source.name).stdout == source.read_bytes()
for name, info in state['files'].items():
    path = state['game_dir'] + '/' + name
    if info['exists']:
        source = before / name
        assert digest(source.read_bytes()) == info['sha256']
        run('push', str(source), path)
        checks[name] = digest(run('exec-out', 'cat', path).stdout) == info['sha256']
    else:
        shell('rm', '-f', path)
        checks[name] = not exists('test', '-e', path)
for name, info in private.items():
    path = 'files/' + name
    if info['exists']:
        data = (before / name).read_bytes()
        assert digest(data) == info['sha256']
        shell('run-as', pkg, 'sh', '-c', 'cat > ' + path, input=data)
        checks['private/' + name] = run('exec-out', 'run-as', pkg, 'cat', path).stdout == data
    else:
        shell('run-as', pkg, 'rm', '-f', path)
        checks['private/' + name] = not exists('run-as', pkg, 'test', '-e', path)
for key, value in json.loads((before / 'log-properties.json').read_text()).items():
    shell('setprop', key, value)
    checks[key] = shell('getprop', key).stdout.decode().strip() == value
vendor = json.loads((before / 'vendor-logging-property.json').read_text())
checks[vendor['key']] = shell('getprop', vendor['key']).stdout.decode().strip() == vendor['before']
for tag in tags:
    path = 'cache/l4d2-renderer-tests/' + tag
    shell('run-as', pkg, 'rm', '-rf', path)
    checks['removed/' + tag] = not exists('run-as', pkg, 'test', '-e', path)
raw = run('exec-out', 'cat', state['game_dir'] + '/left4dead2/addonlist.txt').stdout
values = re.findall(rb'"[^"\n]+\.vpk"\s*"([01])"', raw)
assert len(values) == 72 and all(v == b'0' for v in values)
assert all(checks.values()), checks
pid = shell('pidof', pkg + ':game', check=False).stdout.decode().strip()
assert not pid, pid
result = {'restored': checks, 'disabled_addons': len(values), 'game_stopped': True,
          'installed_apk_sha256': installed, 'package': pkg,
          'unbaselined_diagnostics_retained': ['save/stall_frame_totals.csv', 'save/stall_trace.csv', 'save/stall_totals.csv', 'save/cpu_samples.csv', 'save/cpu_maps.txt', 'files/adobo_debug.log', 'files/vulkan-post.log']}
(last / 'restoration.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps(result, indent=2))

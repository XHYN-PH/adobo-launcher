from pathlib import Path
import hashlib
import json
import re
import shutil

root = Path(__file__).resolve().parent
repo = root.parents[1]
def read(name):
    return json.loads((root / name).read_text())
def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()

package = read('package-verification.json')
restoration = read('device-final/restoration.json')
assert package['apk_sha256'] == restoration['installed_apk_sha256']
assert all(restoration['restored'].values()) and restoration['game_stopped']
assert restoration['disabled_addons'] == 72
assert {x['name'] for x in package['native'] if x['changed']} == {
    'lib/arm64-v8a/libmain.so', 'lib/arm64-v8a/libl4d2_vulkan.so'}
checks = {}
for folder in ('stock-mode0', 'turnip-mode0'):
    out = root / folder
    live = read(folder + '/live-result.json')
    resume = read(folder + '/resume-result.json')
    settings = read(folder + '/settings-audit.json')
    pid = (out / 'pid.txt').read_text().strip()
    assert [x['mode'] for x in live] == [1, 2, 3, 0]
    assert all(x['same_pid'] and x['stable_after_settle'] for x in live)
    assert live[-1]['swapchain_events'] == 3
    assert resume['passed'] and resume['same_pid'] == pid
    assert settings['all_requested_options_logged']
    assert len(settings['requested_dxvk_options']) == 12
    assert settings['cvar_status_counts'] == {
        'matched': 26, 'different': 1, 'unrecognized': 3, 'no_readback': 0}
    native = (out / 'final-native-debug.log').read_text()
    post = (out / 'final-post.log').read_text()
    assert not re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST', native)
    assert 'failed' not in post.lower()
    checks[folder] = {
        'pid': pid, 'live_modes': live, 'resume': resume,
        'console_truncated_before_launch': True,
        'dxvk_option_count': 12, 'dxvk_options_match': True,
        'cvars': settings['cvar_status_counts'],
        'gpl_feature': settings['dxvk_gpl_feature'], 'fatal_native_markers': False}

sources = [
    'android/app/build.gradle', 'android/app/jni/vulkan_post.h',
    'android/app/jni/vulkan_proxy.c', 'runtime/shims/input.c',
    'runtime/turnip_env.c', 'tools/tests/vulkan_post_test.c',
    'tools/tests/vulkan_post_test.py', 'tools/audit_renderer_settings.py']
changed = set(sources[:5])
protected = {p: sha(repo / p) == h for p, h in read('before.json').items() if p not in changed}
assert len(protected) == 19 and all(protected.values())
for name in sources:
    target = root / 'final' / name
    target.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(repo / name, target)
record = {
    'scope': 'Items 1–5 only; pause for continuation before 6–10',
    'package': package,
    'host_regression_output': (root / 'post-tests.log').read_text().strip(),
    'checks': checks, 'restoration': restoration,
    'source_sha256': {p: sha(repo / p) for p in sources},
    'protected_unchanged': protected,
    'limits': [
        'Adreno 750 smoke checks only; no physical Mali validation',
        'No gameplay/campaign, FPS A/B, thermal-equivalent, pixel-parity or physical device-loss acceptance',
        'Three requested CVars unrecognized; viewmodel FOV differs from requested value',
        'Single-swapchain path keeps per-image completion; multi-swapchain post batches retire synchronously']}
(root / 'acceptance.json').write_text(json.dumps(record, indent=2) + '\n')
print(json.dumps({'accepted': True, 'apk_sha256': package['apk_sha256'],
                  'protected_unchanged': len(protected), 'checks': list(checks)}))

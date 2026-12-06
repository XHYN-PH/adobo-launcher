from pathlib import Path
import hashlib,json,re,shutil
root=Path(__file__).resolve().parent;repo=root.parents[1]
def read(name):return json.loads((root/name).read_text())
def sha(path):return hashlib.sha256(path.read_bytes()).hexdigest()
package=read('package-verification.json');restoration=read('device-final/restoration.json')
assert package['apk_sha256']==restoration['installed_apk_sha256']
assert all(restoration['restored'].values()) and restoration['game_stopped'] and restoration['disabled_addons']==72
assert [x['name'] for x in package['native'] if x['changed']]==['lib/arm64-v8a/libmain.so']
checks={}
for driver in ('stock','turnip'):
 menu=read(driver+'-mode0/settings-audit.json');game=read(driver+'-map/settings-audit.json')
 live=read(driver+'-mode0/live-result.json');resume=read(driver+'-mode0/resume-result.json');result=read(driver+'-map/result.json')
 assert menu['phase']=='menu' and menu['cvar_status_counts']=={'matched':26,'different':0,'unrecognized':0,'no_readback':0,'deferred':4}
 assert game['phase']=='map' and game['cvar_status_counts']=={'matched':30,'different':0,'unrecognized':0,'no_readback':0,'deferred':0}
 assert all(x['complete'] and x['bounded_readbacks'] for x in menu['cvar_audits']+game['cvar_audits'])
 assert all(x['same_pid'] and x['stable_after_settle'] for x in live) and [x['mode'] for x in live]==[1,2,3,0]
 assert resume['passed'] and result['passed'] and resume['same_pid']==result['same_pid']
 assert menu['all_requested_options_logged'] and game['all_requested_options_logged']
 for filename in ('native-debug.log','post.log'):
  log=(root/(driver+'-map')/filename).read_text()
  assert not re.search(r'Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',log)
  if filename=='post.log':assert 'failed' not in log.lower()
 checks[driver]={'menu_cvars':menu['cvar_status_counts'],'map_cvars':game['cvar_status_counts'],'gpl_feature':game['dxvk_gpl_feature'],'dxvk_option_count':len(game['requested_dxvk_options']),'live':live,'resume':resume,'map':result}
settled=read('turnip-map/settled-result.json')
assert settled['passed'] and settled['same_pid']==checks['turnip']['map']['same_pid']
checks['turnip']['settled_readback']=settled
sources=['runtime/shims/input.c','android/app/build.gradle','tools/audit_renderer_settings.py','tools/tests/renderer_settings_audit_test.py']
protected={p:sha(repo/p)==h for p,h in read('before.json').items() if p not in sources}
assert len(protected)==27 and all(protected.values())
for name in sources:
 p=root/'final'/name;p.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(repo/name,p)
r={'scope':'Resolve batch 1 settings findings; 6–10 remain paused','package':package,'checks':checks,'restoration':restoration,'source_sha256':{p:sha(repo/p) for p in sources},'protected_unchanged':protected,'host_tests':(root/'audit-tests.log').read_text(),'limits':['Adreno 750 stock/DD-Turnip essential checks; no physical Mali, full-game or FPS A/B acceptance','Map console readbacks establish values, not pixel parity or a visual/performance benefit','Early autoexec warnings can precede client registration; only matched per-batch readbacks are accepted','Legacy v138 captures are explicitly unbounded; new v139 audits carry phase/sequence boundaries']}
(root/'acceptance.json').write_text(json.dumps(r,indent=2)+'\n');print(json.dumps({'accepted':True,'apk_sha256':package['apk_sha256'],'protected_unchanged':len(protected),'drivers':list(checks)}))

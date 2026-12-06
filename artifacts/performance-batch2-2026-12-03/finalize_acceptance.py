from pathlib import Path
import json,hashlib,re
r=Path(__file__).resolve().parent
def read(p):return json.loads((r/p).read_text())
pkg=read('package-verification.json');restore=read('device-final/restoration.json');source=read('source-verification.json')
assert pkg['apk_sha256']==restore['installed_apk_sha256']=='8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe'
assert restore['game_stopped'] and restore['disabled_addons']==72 and all(restore['restored'].values())
assert re.search(r'versionCode=140\b',(r/'device-final/package-dump.txt').read_text())
assert 'versionName=0.140.0-performance-batch2' in (r/'device-final/package-dump.txt').read_text()
checks={}
for name in ('stock-final','turnip-mode0'):
 a=read(name+'/audit.json');live=read(name+'/live-result.json');resume=read(name+'/resume-result.json')
 assert a['all_requested_options_logged'] and len(a['requested_dxvk_options'])==12 and a['cvar_status_counts']['matched']==26 and a['cvar_status_counts']['deferred']==4
 assert len(live)==4 and all(x['same_pid'] and x['stable_after_settle'] for x in live)
 assert resume['passed'] and resume['moving_screenshots']
 checks[name]={'menu_audit':a['cvar_status_counts'],'dxvk_options_match':True,'gpl_feature':a['dxvk_gpl_feature'],'live_modes':live,'resume':resume}
for name in ('stock-final/map','perfetto'):
 a=read(name+'/audit.json');assert a['cvar_status_counts']['matched']==30 and a['all_requested_options_logged']
 checks[name]={'map_audit':a['cvar_status_counts'],'dxvk_options_match':True,'gpl_feature':a['dxvk_gpl_feature']}
life=read('telemetry-lifecycle/result.json');fps=read('fps-only/result.json');assert life['passed'] and life['home']==life['home_later'] and life['home']['mask']==0
assert life['drawer']['extended_reads']==life['drawer_later']['extended_reads'] and life['drawer_later']['samples']>life['drawer']['samples']
assert fps['passed'] and fps['first']==fps['later'] and fps['later']['samples']==fps['later']['pss_reads']==0
checks['telemetry_lifecycle']=life;checks['fps_only']=fps;checks['component_identity']=read('timeline-component-check.json')
bench=read('benchmark-summary.json');assert len(bench)==6 and all(x['effective_policy_matches'] for x in bench)
for name in ('kotlin-tests.log','post-tests.log','stall-tests.log','hitch-tests.log'):
 data=(r/name).read_text();assert 'passed' in data and not re.search('AddressSanitizer:|runtime error:',data),name
for name in ('stock-final','stock-final/map','turnip-mode0'):
 files=list((r/name).glob('*native-debug.log'))
 assert files
 for p in files:assert not re.search(r'\[CRASH\]|Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',p.read_text()),p
for p in (r/'benchmarks').glob('*/native-debug.log'):
 assert not re.search(r'\[CRASH\]|Fatal signal |FATAL EXCEPTION|\[FATAL\]|VK_ERROR_DEVICE_LOST',p.read_text()),p
crashes={n:read('startup-demo-check/'+n+'/result.json') for n in ('v139-trace-off','v140-trace-off')};assert all(x['crashed'] for x in crashes.values())
assert 'Success' in (r/'startup-demo-check/reinstall-v140.log').read_text()
accept={'scope':'6–10 first pass; essential checks complete; pause before 11–15','version':'0.140.0-performance-batch2','package':pkg,'checks':checks,'benchmark_policies':bench,'system_trace_scheduling':read('perfetto/scheduling.json'),'startup_demo_failure':crashes,'restoration':restore,'source':source,'retained_defaults':{'compiler_threads':4,'frame_pace':'max-frame-latency','max_frame_latency':1,'present_interval':0,'persistent_caches':True,'legacy_async':False},'limitations':['Long early-map pauses remain; sampled pauses are CPU-heavy but exact functions are unidentified.','No v139/v140 FPS uplift, full-game, sustained-combat, physical-Mali/other-Adreno or LAN acceptance.','Native SurfaceView latched cadence was not exposed by this FrameTimeline capture.','Direct startup +playdemo crashes on baseline v139 and v140; delayed console playback works.','One short sample per policy/cache condition, diagnostic overhead, thermal status0–1, native trace drops and partial boundary coverage.']}
(r/'acceptance.json').write_text(json.dumps(accept,indent=2)+'\n')
print('Acceptance indexed: host/package checks, stock/DD menu+map, telemetry lifecycle, six policies, known failure and exact restoration.')

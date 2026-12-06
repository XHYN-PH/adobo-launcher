from pathlib import Path
import hashlib,json,difflib,shutil
r=Path(__file__).resolve().parent;repo=r.parents[1]
before=json.loads((r/'before.json').read_text())
expected={
'android/app/build.gradle','android/app/src/main/java/com/xhyn/adobo/launcher/InGameOverlayMenu.kt',
'runtime/turnip_env.c','runtime/renderer_profile.c','android/app/jni/vulkan_proxy.c',
'runtime/perf.c','runtime/stall_trace.c','runtime/stall_trace.h','runtime/d3d9_bridge.cpp',
'runtime/d3d9_vertex.cpp','runtime/d3d9_shader.cpp','gen/d3d9_bridge_gen.cpp','tools/gen_d3d9_bridge.py',
'android/app/src/main/java/com/xhyn/adobo/launcher/TouchHudView.kt','android/app/src/main/java/com/xhyn/adobo/launcher/L4D2Activity.kt'}
actual={f:hashlib.sha256((repo/f).read_bytes()).hexdigest() for f in before}
changed={f for f in before if before[f]!=actual[f]};assert changed==expected,changed^expected
new=['android/app/src/main/java/com/xhyn/adobo/launcher/'+x for x in ('GameTelemetry.kt','TelemetryState.kt','HudTextCache.kt')]+['runtime/vulkan_trace.h','android/app/jni/vulkan_trace_hooks.h','tools/analyze_hitches.py','tools/tests/telemetry_hud_test.py','tools/tests/telemetry_hud_test.kt','tools/tests/hitch_analysis_test.py']
tests=['tools/tests/vulkan_post_test.c','tools/tests/stall_trace_test.c']
docs=['PROJECT_HANDOFF.md','docs/PERFORMANCE_BATCH2.md','docs/STABILITY_STATUS.md','docs/BUILD_GUIDE.md','docs/GPL_ADRENO.md','docs/DXVK_BACKEND_PLAN.md']
patch=[]
for f in sorted(changed|set(new+tests+docs)):
 p=repo/f;dest=r/'final'/f;dest.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(p,dest)
 original=(r/'before'/f)
 if f in changed|set(new+tests):
  old=original.read_text().splitlines(keepends=True) if original.exists() else []
  patch.extend(difflib.unified_diff(old,p.read_text().splitlines(keepends=True),fromfile='a/'+f if old else '/dev/null',tofile='b/'+f))
result={'baseline_files':len(before),'expected_changed':sorted(changed),'protected_unchanged':[f for f in before if f not in changed], 'hashes':actual,'additional_hashes':{f:hashlib.sha256((repo/f).read_bytes()).hexdigest() for f in new+tests+docs}}
(r/'source-verification.json').write_text(json.dumps(result,indent=2)+'\n');(r/'changes.patch').write_text(''.join(patch))
for f in new:
 assert all(line==line.rstrip() for line in (repo/f).read_text().splitlines()),f
print(f'{len(changed)} expected baseline edits; {len(before)-len(changed)} protected files unchanged; final sources and patch preserved.')

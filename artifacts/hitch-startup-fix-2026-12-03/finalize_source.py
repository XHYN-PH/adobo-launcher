"""Check protected inputs and preserve the host-only candidate source checkpoint."""
from pathlib import Path
import hashlib, json, difflib, shutil, re
r=Path(__file__).resolve().parent
repo=r.parents[1]
before=json.loads((r/'before.json').read_text())
expected={
 'PROJECT_HANDOFF.md','docs/STABILITY_STATUS.md','docs/BUILD_GUIDE.md',
 'android/app/build.gradle','runtime/perf.c','runtime/shims/steam_api.c',
 'runtime/stall_trace.c','runtime/stall_trace.h','tools/tests/stall_trace_test.c',
 'gen/materialsystem_07.c','gen/shaderapidx9_09.c','gen/client_17.c',
 'runtime/shims/kernel32.c',
}
actual={f:hashlib.sha256((repo/f).read_bytes()).hexdigest() for f in before}
changed={f for f in before if before[f]!=actual[f]}
assert changed==expected,changed^expected
new=['runtime/shader_pool_lookup.h','runtime/cpu_sampler.c','runtime/cpu_sampler.h','tools/tests/cpu_sampler_test.c',
 'tools/tests/steam_servers_abi_test.py','tools/tests/path_key_cache_test.py',
 'tools/tests/native_hotpaths_test.c','tools/tests/native_hotpaths_test.py',
 'tools/tests/fixtures/hitch_lightmap_reference.c',
 'tools/tests/fixtures/hitch_shader_reference.c',
 'tools/tests/fixtures/hitch_symbol_reference.c','docs/HITCH_STARTUP_FIX.md']
def funcs(s):
 return {m[1]:m[0] for m in re.finditer(r'^void (f_[0-9A-F]+)\(CPU \*c\) \{\n.*?^\}',s,re.M|re.S)}
for file,fn,fixture,reference in [
 ('gen/materialsystem_07.c','f_1B2F6D0','hitch_lightmap_reference.c','reference_convert'),
 ('gen/shaderapidx9_09.c','f_1D2EC20','hitch_shader_reference.c','reference_lookup'),
 ('gen/client_17.c','f_30D9A90','hitch_symbol_reference.c','reference_symbol')]:
 a=funcs((r/'before'/file).read_text());b=funcs((repo/file).read_text())
 assert a.keys()==b.keys() and {n for n in a if a[n]!=b[n]}=={fn},file
 ref=(repo/'tools/tests/fixtures'/fixture).read_text().strip()
 assert ref==a[fn].replace('void '+fn+'(', 'void '+reference+'(').strip(),fixture
patch=[]
for file in sorted(changed|set(new)):
 p=repo/file;dest=r/'final'/file;dest.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(p,dest)
 original=r/'before'/file
 old=original.read_text().splitlines(keepends=True) if original.exists() else []
 patch.extend(difflib.unified_diff(old,p.read_text().splitlines(keepends=True),fromfile='a/'+file if old else '/dev/null',tofile='b/'+file))
for file in new:
 assert all(line==line.rstrip() for line in (repo/file).read_text().splitlines()),file
result={'status':'host checkpoint; device acceptance pending','baseline_files':len(before),
 'expected_changed':sorted(changed),'protected_unchanged':sorted(set(before)-changed),
 'hashes':actual,'additional_hashes':{f:hashlib.sha256((repo/f).read_bytes()).hexdigest() for f in new},
 'generated_functions_changed_only':['f_1B2F6D0','f_1D2EC20','f_30D9A90'],
 'reference_fixtures_match_original_functions':True}
(r/'source-verification.json').write_text(json.dumps(result,indent=2)+'\n')
(r/'changes.patch').write_text(''.join(patch))
print(f'{len(changed)} expected edits; {len(before)-len(changed)} protected files unchanged; source snapshots and review patch saved.')

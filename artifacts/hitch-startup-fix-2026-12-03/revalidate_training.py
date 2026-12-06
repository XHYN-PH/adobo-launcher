from pathlib import Path
import json,hashlib,re
r=Path(__file__).resolve().parent;repo=r.parents[1];old=repo/'artifacts/cpu-optimization-2026-11-26/training/manifest.json';j=json.loads(old.read_text());unit='gen/client_17.c';before=(r/'before'/unit).read_text();after=(repo/unit).read_text()
def funcs(s):return {m[1]:m[0] for m in re.finditer(r'^void (f_[0-9A-F]+)\(CPU \*c\) \{\n.*?^\}',s,re.M|re.S)}
a,b=funcs(before),funcs(after);assert a.keys()==b.keys();changed={n for n in a if a[n]!=b[n]};assert changed=={'f_30D9A90'},changed
text=Path(j['profile']).with_suffix('.proftext').read_text();profiled=set(re.findall(r'^(f_[0-9A-F]+):',text,re.M));assert not changed&profiled,'Changed function has stale line samples; retraining/removal required'
checked=profiled&a.keys();assert checked and all(a[n]==b[n] for n in checked)
original_sha=hashlib.sha256(old.read_bytes()).hexdigest();assert original_sha=='a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6'
for u in j['units']:
 path=repo/u['path'];actual=hashlib.sha256(path.read_bytes()).hexdigest()
 if u['path']==unit:u['sha256']=actual
 else:assert actual==u['sha256'],u['path']
j['source_revalidation']={'parent_manifest':str(old),'parent_manifest_sha256':original_sha,'unit':unit,'unprofiled_changed_functions':sorted(changed),'unchanged_profiled_functions_in_unit':sorted(checked),'profile_and_symbol_order_bytes_unchanged':True,'scope':'Historical context-free training retained; source compatibility revalidated, not fresh performance training.'}
out=r/'training-revalidated';out.mkdir(exist_ok=True);(out/'manifest.json').write_text(json.dumps(j,indent=2)+'\n');print('PGO unchanged; checked',len(checked),'profiled function bodies in changed unit. Derived manifest:',out/'manifest.json')

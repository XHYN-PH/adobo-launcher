from pathlib import Path
import json,subprocess
root=Path(__file__).resolve().parent;rows=[];items=[]
for f in json.loads((root/'corpus.json').read_text())['fixtures']:
 p=Path(f['fixture']);items.append((f['driver'],f'final-{f["driver"]}-'+p.stem.replace('menu-','menu'),p,False))
for driver,old in [('system','stock'),('turnip','turnip')]:
 for kind in ['world','body']:items.append((driver,f'final-{driver}-{kind}',Path('artifacts/native-present-2026-11-28')/f'offscreen-{old}-{kind}'/'fixture.l4draw',False))
items += [('system','final-system-text',root/'system-capture/native_menu_20261129_b/menu-005.l4draw',True),('turnip','final-turnip-logo',root/'turnip-capture/native_menu_20261129_a/menu-001.l4draw',True)]
for driver,name,fixture,preview in items:
 cmd=['python3',str(root/'run-native.py'),'--driver',driver,'--case',name,'--fixture',str(fixture)]+(['--preview'] if preview else [])
 r=subprocess.run(cmd,capture_output=True,text=True);(root/(name+'-runner.txt')).write_text(r.stdout+r.stderr);p=root/name/'result.json'
 if not p.exists():raise RuntimeError('Native result missing: '+name+' '+(r.stdout+r.stderr)[-1200:])
 result=json.loads(p.read_text());rows.append({'case':name,'fixture':str(fixture),'preview':preview,'runner_returncode':r.returncode,'result':result});print(name,'pass',result['passed'],'max',result['max_error'],'coverage',result['coverage'],'live',result['live_handles'],flush=True)
 (root/'phone-final-results.json').write_text(json.dumps(rows,indent=2)+'\n')
print('Final matrix complete:',sum(r['result']['passed'] for r in rows),'/',len(rows))

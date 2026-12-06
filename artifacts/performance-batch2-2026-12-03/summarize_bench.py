from pathlib import Path
import csv,io,json,re
r=Path(__file__).resolve().parent
rows=[]
for p in sorted((r/'benchmarks').glob('*/result.json')):
 j=json.loads(p.read_text());folder=p.parent
 traces=list(csv.DictReader((folder/'stall_trace.csv').read_text().splitlines()))
 before=[int(x['dropped']) for x in traces if int(x['end_ns'])<=j['begin_ns']]
 during=[int(x['dropped']) for x in traces if j['begin_ns']<int(x['end_ns'])<=j['end_ns']]
 metrics=[]
 for f in folder.glob('*.metrics.csv'):
  data=f.read_text();match=re.search(r'loaded_bytes=(\d+)',data)
  data_rows=list(csv.DictReader(io.StringIO('\n'.join(data.splitlines()[1:]))))
  metrics.append({'name':f.name,'loaded_bytes':int(match[1]),'last':data_rows[-1] if data_rows else None})
 dxvk=(folder/'app_process64_d3d9.log').read_text()
 opts=dict(re.findall(r'info:\s+([\w.]+)\s*=\s*([^\r\n]+)',dxvk))
 assert opts['dxvk.numCompilerThreads']==str(j['compiler_threads'])
 assert opts['dxvk.framePace']==j['frame_pace']
 j.update({'interval_rate_hz':j['observed_frames']/j['observed_s'], 'drop_counter_before':max(before,default=0),'drop_counter_end':max(during,default=0),'dropped_during_sample':max(during,default=0)-max(before,default=0),'cache_metrics':metrics,'effective_policy_matches':True})
 assert metrics and all((m['loaded_bytes']==0 if j['cache']=='cold' else m['loaded_bytes']>0) for m in metrics)
 rows.append(j)
(r/'benchmark-summary.json').write_text(json.dumps(rows,indent=2)+'\n')
for j in rows:
 loaded=sum(m['loaded_bytes'] for m in j['cache_metrics'])
 print(f"| {j['policy']} {j['cache']} | {j['interval_rate_hz']:.2f} | {j['p99_ms']:.2f} | {j['max_ms']:.1f} | {j['over_ms']['50']}/{j['over_ms']['100']}/{j['over_ms']['250']} | {loaded} |")

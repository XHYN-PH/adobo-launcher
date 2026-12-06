"""Bounded ELF symbol ranges, exact frame spans, and explicit diagnostic modes."""
from pathlib import Path
import csv,json,re,subprocess,bisect
from collections import Counter
r=Path(__file__).resolve().parent
nm='/home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/llvm-nm'
def load_symbols(path,dynamic=False):
 result=subprocess.run([nm,*(['-D'] if dynamic else []),'-n','-S','--defined-only',str(path)],capture_output=True,text=True,check=True)
 rows=[]
 for line in result.stdout.splitlines():
  m=re.match(r'([0-9a-f]+)\s+([0-9a-f]+)\s+[tTwWiI]\s+(.+)',line)
  if m and int(m[2],16):rows.append((int(m[1],16),int(m[2],16),m[3]))
 rows.sort();return ([x[0] for x in rows],rows)
main=load_symbols(r/'symbols-v151/libmain.so');libc=load_symbols(r/'system-symbols/libc.so')
results=[]
for name in ('v151-full','v151-frames-sampled','v151-light','v151-frames-only','v151-frames-sampled-repeat','v151-frames-only-repeat'):
 d=r/name;mode=json.loads((d/'capture.json').read_text());frames=[]
 for x in csv.DictReader((d/'stall_trace.csv').open()):
  try:
   if x['kind']=='frame_interval' and int(x['frame'])>500:frames.append({k:v if k=='kind' else int(v) for k,v in x.items()})
  except(ValueError,TypeError):pass
 selected=sorted(frames,key=lambda x:-x['duration_ns'])[:5]
 if mode['mode']=='frames':
  assert all(x['kind']=='frame_interval' for x in csv.DictReader((d/'stall_trace.csv').open()))
  assert len((d/'stall_frame_totals.csv').read_text().splitlines())==1
 sample_rows=list(csv.DictReader((d/'cpu_samples.csv').open())) if mode['frequency'] else []
 maps=[];bases={}
 if sample_rows:
  for line in (d/'cpu_maps.txt').read_text().splitlines():
   m=re.match(r'([0-9a-f]+)-([0-9a-f]+)\s+(\S+)\s+([0-9a-f]+)\s+\S+\s+\d+\s*(.*)',line)
   if m:
    start,end,off,filename=int(m[1],16),int(m[2],16),int(m[4],16),m[5]
    maps.append((start,end,off,filename))
    if off==0:bases.setdefault(filename,start)
 def symbol(raw,ret=False):
  addr=int(raw,16)&0x0000ffffffffffff
  if not addr:return ''
  if ret:addr-=4
  for start,end,off,filename in maps:
   if start<=addr<end:
    module=Path(filename).name or '[anonymous]';table=main if module=='libmain.so' else libc if module=='libc.so' else None
    if table and filename in bases:
     value=addr-bases[filename];starts,rows=table;at=bisect.bisect_right(starts,value)-1
     if at>=0 and rows[at][0]<=value<rows[at][0]+rows[at][1]:return module+':'+rows[at][2]
     return module+':unknown+'
    return module
  return '[unmapped]'
 memo={}
 def cached(raw,ret=False):
  key=(raw,ret)
  if key not in memo:memo[key]=symbol(raw,ret)
  return memo[key]
 reports=[]
 for f in selected:
  samples=[s for s in sample_rows if f['end_ns']-f['duration_ns']<=int(s['monotonic_ns'])<=f['end_ns'] and int(s['tid'])==f['tid']]
  leaf=Counter();inclusive=Counter();chains=Counter()
  for s in samples:
   names=[cached(s['pc'])]+[cached(s[k],True) for k in ('lr','bt0','bt1','bt2','bt3','bt4','bt5') if s[k]!='0']
   leaf[names[0]]+=1
   for sym in set(names):inclusive[sym]+=1
   chains[' > '.join(names[:6])]+=1
  report={'frame':f['frame'],'interval_ms':f['duration_ns']/1e6,'present_ms':f['value']/1e6,'event_dropped':f['dropped'],'samples':len(samples),'overruns':sum(int(s['overrun']) for s in samples),'leaf':leaf.most_common(15),'inclusive':inclusive.most_common(15),'chains':chains.most_common(8)}
  reports.append(report)
 temps={}
 for which in ('before','after'):
  for line in (d/f'battery-{which}.txt').read_text().splitlines():
   if line.strip().startswith('temperature:'):temps[which]=int(line.split(':')[1])/10
 item={'capture':name,**mode,'battery_celsius':temps,'late_frames':reports}
 results.append(item)
 print(name,mode['mode'],mode['frequency'],'late ms',[round(x['interval_ms'],2) for x in reports[:3]],'battery',temps)
 if sample_rows:
  print(' top leaf',reports[0]['leaf'][:7]);print(' inclusive',reports[0]['inclusive'][:7])
(r/'mode-analysis.json').write_text(json.dumps({'selection':'Five largest presentation intervals with frame number>500, excluding initial menu/startup; same scripted first-map c1m1_hotel load. Diagnostic-off runs cannot prove identical per-call workload.','limits':['One physical Adreno750; sequential loads with uncontrolled clocks, caches, temperature and system scheduling.','Samples are statistical, stack walks can be incomplete, libc uses its retained full symbol table and bounded symbol ranges; no names guessed across symbol gaps.','Fine trace and sampling are private opt-in and off in normal play.','No FPS or production speedup inferred from switching diagnostic modes.'],'captures':results},indent=2)+'\n')

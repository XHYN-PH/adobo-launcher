from pathlib import Path
import sys,csv,re,json,subprocess,bisect
from collections import Counter
r=Path(__file__).resolve().parent;d=r/(sys.argv[1] if len(sys.argv)>1 else 'v141-cpu');version=sys.argv[2] if len(sys.argv)>2 else 'v141'
elf=r/('symbols-'+version)/'libmain.so';nm=Path('/home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/llvm-nm')
p=subprocess.run([str(nm),'-n','--defined-only',str(elf)],capture_output=True,text=True,check=True)
syms=[]
for line in p.stdout.splitlines():
 m=re.match(r'([0-9a-fA-F]+)\s+[tTwW]\s+(.+)',line)
 if m:syms.append((int(m[1],16),m[2]))
starts=[s[0] for s in syms];maps=[]
for line in (d/'cpu_maps.txt').read_text().splitlines():
 m=re.match(r'([0-9a-f]+)-([0-9a-f]+)\s+(\S+)\s+([0-9a-f]+)\s+\S+\s+\d+\s*(.*)',line)
 if m:maps.append((int(m[1],16),int(m[2],16),int(m[4],16),m[5]))
base=next(s for s,e,o,n in maps if n.endswith('/libmain.so') and o==0)
def symbol(value,ret=False):
 addr=int(value,16);addr=(addr & 0x0000ffffffffffff)-(4 if ret and addr else 0)
 for start,end,offset,name in maps:
  if start<=addr<end:
   if name.endswith('/libmain.so'):
    off=addr-base;i=bisect.bisect_right(starts,off)-1
    return syms[i][1] if i>=0 else 'main?'
   return Path(name).name or '[anonymous]'
 return '[unmapped]' if addr else ''
rows=list(csv.DictReader((d/'cpu_samples.csv').read_text().splitlines()));frames=[]
for x in csv.DictReader((d/'stall_trace.csv').read_text().splitlines()):
 try:
  if x['kind']=='frame_interval' and int(x['duration_ns'])>100_000_000:frames.append({k:(v if k=='kind' else int(v)) for k,v in x.items()})
 except (ValueError,TypeError):pass
memo={}
def sym(v,ret=False):
 key=v,ret
 if key not in memo:memo[key]=symbol(v,ret)
 return memo[key]
results=[]
for f in sorted(frames,key=lambda x:-x['duration_ns'])[:12]:
 selected=[x for x in rows if f['end_ns']-f['duration_ns']<=int(x['monotonic_ns'])<=f['end_ns'] and int(x['tid'])==f['tid']]
 leaf=Counter();inclusive=Counter();chains=Counter()
 for x in selected:
  names=[sym(x['pc'])]+[sym(x[k],True) for k in ('lr','bt0','bt1','bt2','bt3','bt4','bt5') if x[k]!='0']
  leaf[names[0]]+=1
  for n in set(names):inclusive[n]+=1
  chains[' > '.join(names[:5])]+=1
 report={'frame':f['frame'],'begin_ns':f['end_ns']-f['duration_ns'],'end_ns':f['end_ns'],'interval_ms':f['duration_ns']/1e6,'samples':len(selected),'leaf':leaf.most_common(15),'inclusive':inclusive.most_common(15),'chains':chains.most_common(10)}
 results.append(report)
 print('frame',f['frame'],round(f['duration_ns']/1e6,2),'ms',len(selected),'samples','leaf',leaf.most_common(5),'inclusive',inclusive.most_common(5))
(d/'cpu-analysis.json').write_text(json.dumps({'base':hex(base),'sample_count':len(rows),'max_dropped':max(int(x['dropped']) for x in rows),'overruns':sum(int(x['overrun']) for x in rows),'frames':results},indent=2)+'\n')

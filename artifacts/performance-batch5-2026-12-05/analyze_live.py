"""Bounded live CPU symbols, frame attribution, compiler work and observed memory."""
from pathlib import Path
import bisect, collections, csv, hashlib, json, re, subprocess, sys, zipfile
r=Path(__file__).resolve().parent;d=r/'v156-live-combat-repeat'
sys.path.insert(0,str(r.parents[1]/'tools'))
from analyze_hitches import analyze
nm='/home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/llvm-nm'
def symbols(p):
    raw=subprocess.check_output([nm,'-n','-S','--defined-only',str(p)],text=True)
    rows=[]
    for line in raw.splitlines():
        m=re.match(r'([0-9a-f]+)\s+([0-9a-f]+)\s+[tTwWiI]\s+(.+)',line)
        if m and int(m[2],16):rows.append((int(m[1],16),int(m[2],16),m[3]))
    rows.sort();return [x[0] for x in rows],rows
main=symbols(r.parent/'client-stall-2026-12-04/symbols-v154/libmain.so')
libc=symbols(r.parent/'client-stall-2026-12-04/system-symbols/libc.so')
with zipfile.ZipFile(r.parent/'performance-batch4-2026-12-04/Adobo-v156-performance-batch4-arm64.apk') as a,zipfile.ZipFile(r.parent/'client-stall-2026-12-04/Adobo-v154-client-stall-arm64.apk') as b:
    assert a.read('lib/arm64-v8a/libmain.so')==b.read('lib/arm64-v8a/libmain.so')
maps=[];bases={}
for line in (d/'cpu_maps.txt').read_text().splitlines():
    m=re.match(r'([0-9a-f]+)-([0-9a-f]+)\s+(\S+)\s+([0-9a-f]+)\s+\S+\s+\d+\s*(.*)',line)
    if m:
        start,end,off,name=int(m[1],16),int(m[2],16),int(m[4],16),m[5]
        maps.append((start,end,off,name))
        if off==0:bases.setdefault(name,start)
memo={}
def symbol(raw,ret=False):
    key=raw,ret
    if key in memo:return memo[key]
    address=int(raw,16)&0x0000ffffffffffff
    if ret:address-=4
    name='[unmapped]'
    for start,end,off,path in maps:
        if start<=address<end:
            name=Path(path).name or '[anonymous]';table=main if name=='libmain.so' else libc if name=='libc.so' else None
            if table and path in bases:
                value=address-bases[path];starts,rows=table;at=bisect.bisect_right(starts,value)-1
                if at>=0 and rows[at][0]<=value<rows[at][0]+rows[at][1]:name+=':'+rows[at][2]
                else:name+=':[symbol gap]'
            break
    memo[key]=name;return name
def csv_rows(p):
    raw=p.read_text();raw=raw[:raw.rfind('\n')+1]
    return list(csv.DictReader(raw.splitlines()))
samples=csv_rows(d/'cpu_samples.csv');mode=json.loads((d/'capture.json').read_text())
traces=[{k:v if k=='kind' else int(v) for k,v in x.items()} for x in csv_rows(d/'stall_trace.csv')]
def sample_summary(first,last):
    selected=[x for x in samples if first<int(x['monotonic_ns'])<=last]
    leaf=collections.Counter();inclusive=collections.Counter()
    for x in selected:
        names=[symbol(x['pc'])]+[symbol(x[k],True) for k in ('lr','bt0','bt1','bt2','bt3','bt4','bt5') if x[k]!='0']
        leaf[names[0]]+=1
        for n in set(names):inclusive[n]+=1
    return {'samples':len(selected),'overruns':sum(int(x['overrun']) for x in selected),'leaf':leaf.most_common(25),'inclusive':inclusive.most_common(25)}
report={'capture':mode,'combat':sample_summary(mode['begin_ns'],mode['end_ns'])}
selected=[x for x in traces if mode['begin_ns']<x['end_ns']<=mode['end_ns']]
report['combat_frames']=analyze(selected)
slow=sorted([x for x in traces if x['kind']=='frame_interval' and x['frame']>500],key=lambda x:-x['duration_ns'])[:5]
report['largest_late_frames']=[dict(frame=x['frame'],interval_ms=x['duration_ns']/1e6,present_ms=x['value']/1e6,**sample_summary(x['end_ns']-x['duration_ns'],x['end_ns'])) for x in slow]
pss=[]
for p in sorted(d.glob('meminfo-*.txt')):
    m=re.search(r'TOTAL PSS:\s+(\d+).*?TOTAL RSS:\s+(\d+).*?TOTAL SWAP PSS:\s+(\d+)',p.read_text())
    if m:pss.append(dict(file=p.name,pss_kib=int(m[1]),rss_kib=int(m[2]),swap_pss_kib=int(m[3])))
report['memory']=pss
def thread_stats(path):
    result={}
    for line in path.read_text().splitlines():
        m=re.match(r'(\d+) \((.*?)\) (.*)',line)
        if m:
            fields=m[3].split();result[int(m[1])]=(m[2],int(fields[11])+int(fields[12]))
    return result
first=thread_stats(d/'threads-0.txt');last=thread_stats(d/'threads-7.txt')
report['compiler_thread_ticks']=[{'tid':tid,'name':name,'ticks':ticks-first[tid][1]} for tid,(name,ticks) in last.items() if tid in first and name.startswith('dxvk-shader')]
report['limits']='100Hz main-thread statistical samples with bounded symbol ranges; incomplete stacks/gaps remain. CPU-only attribution, not GPU execution. Memory sampling perturbs timing; one high-RAM phone is not4GB/combat-wide acceptance. Nested/background timings must not be summed.'
(r/'live-analysis.json').write_text(json.dumps(report,indent=2)+'\n')
print('Combat leaf:',report['combat']['leaf'][:12]);print('Combat frame tails:',{k:v for k,v in report['combat_frames'].items() if k not in ('slow_frames','limits')})
for x in report['largest_late_frames'][:3]:print('Late frame:',x['frame'],x['interval_ms'],x['leaf'][:5])
print('Compiler ticks:',report['compiler_thread_ticks']);print('Peak PSS KiB:',max(x['pss_kib'] for x in pss))

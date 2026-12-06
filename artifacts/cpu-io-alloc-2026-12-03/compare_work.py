"""Compare the same model-conversion burst, preserving complete raw captures."""
from pathlib import Path
import csv,json
r=Path(__file__).resolve().parent
runs=[]
for name in ('v149-work-baseline','v150-work','v149-work-repeat','v150-work-repeat'):
 d=r/name;rows=[]
 for x in csv.DictReader((d/'stall_frame_totals.csv').open()):
  try:rows.append({k:v if k=='kind' else int(v) for k,v in x.items()})
  except (TypeError,ValueError):pass
 selected=max((x for x in rows if x['kind']=='model_vertex'),key=lambda x:x['calls'])
 assert selected['calls']==1208098
 frame=selected['frame'];totals={x['kind']:x for x in rows if x['frame']==frame and x['tid']==selected['tid']}
 interval=next(x for x in csv.DictReader((d/'stall_trace.csv').open()) if x['kind']=='frame_interval' and int(x['frame'])==frame and int(x['tid'])==selected['tid'])
 assert int(interval['end_ns'])==selected['end_ns']
 temps={}
 for which in ('before','after'):
  for line in (d/f'battery-{which}.txt').read_text().splitlines():
   if line.strip().startswith('temperature:'):temps[which]=int(line.split(':')[1])/10
 row={'capture':name,'frame':frame,'interval_ms':int(interval['duration_ns'])/1e6,'frame_work':totals,'summary_drops_at_frame':selected['dropped_frames'],'summary_max_drops':max(x['dropped_frames'] for x in rows),'battery_celsius':temps}
 runs.append(row)
 print(name,'frame',frame,'interval_ms',round(row['interval_ms'],2),'dropped_before_frame',row['summary_drops_at_frame'])
 for kind in ('model_vertex','model_normal','va_alloc','file_path','dir_lookup','parent_hit'):
  x=totals.get(kind,{})
  print(' ',kind,'calls',x.get('calls',0),'ms',round(x.get('total_ns',0)/1e6,2),'value',x.get('value',0))
# Work counters are main-presenting-thread only. Model normal is nested within
# model_vertex; neither summation nor whole-frame speedup is inferred here.
(r/'work-comparison.json').write_text(json.dumps({'runs':runs,'limitations':['Two captures per version on one Adreno750 phone, sequential, instrumented, uncontrolled clocks/temperature and I/O caching.','Model normal is nested within model_vertex; do not sum timings.','Late first-map resource work is not sustained-combat or general FPS acceptance.','The bounded nonblocking summary queue reports drops; selected frames are individually correlated by frame/tid/end_ns.']},indent=2)+'\n')

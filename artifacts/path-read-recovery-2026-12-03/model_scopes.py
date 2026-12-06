from pathlib import Path
import csv,json
r=Path(__file__).resolve().parent;reports=[]
for name in ('v152-light','v152-light-repeat'):
 d=r/name;work=[]
 for x in csv.DictReader((d/'stall_frame_totals.csv').open()):
  try:work.append({k:v if k=='kind' else int(v) for k,v in x.items()})
  except(ValueError,TypeError):pass
 model=max((x for x in work if x['kind']=='model_batch'),key=lambda x:x['total_ns'])
 f=next(x for x in csv.DictReader((d/'stall_trace.csv').open()) if x['kind']=='frame_interval' and x['frame']==str(model['frame']) and x['tid']==str(model['tid']) and x['end_ns']==str(model['end_ns']))
 selected={x['kind']:x for x in work if x['frame']==model['frame'] and x['tid']==model['tid']}
 assert 'model_vertex' not in selected and 'model_normal' not in selected
 item={'capture':name,'frame':model['frame'],'interval_ms':int(f['duration_ns'])/1e6,'present_ms':int(f['value'])/1e6,'batch_calls':model['calls'],'batch_ms':model['total_ns']/1e6,'summary_dropped':model['dropped_frames'],'work':selected}
 reports.append(item)
 print(name,'frame',model['frame'],'interval',round(item['interval_ms'],2),'batch calls',model['calls'],'batch ms',round(item['batch_ms'],2),'present',round(item['present_ms'],3),'drops',model['dropped_frames'])
(r/'model-scopes.json').write_text(json.dumps({'captures':reports,'limits':['The outer model scope includes nested work; do not sum it with child timings.','Only this model-preparation function family is timed, not all model/animation/renderer work.','First-map resource/intro load on one Adreno750; not warmed combat or an FPS comparison.']},indent=2)+'\n')

from pathlib import Path
import time,csv,json
import bench
r=Path(__file__).resolve().parent;out=r/'v151-stock-frame-only';out.mkdir(exist_ok=False)
assert set(json.loads((r/'essential-v151.json').read_text()))=={'stock','turnip'}
bench.private('stall-test.conf','enabled=1\nframe_only=1\nmodel_detail=0\n')
bench.private('cpu-profile.conf','enabled=0\n')
pid=bench.launch('stock','-novid -condebug +con_enable 1 +fps_max 60',out);time.sleep(3)
for name in ('stall_trace.csv','stall_frame_totals.csv','stall_totals.csv'):(out/name).write_bytes(bench.run('exec-out','cat',bench.game+'/save/'+name).stdout)
rows=list(csv.DictReader((out/'stall_trace.csv').open()));assert len(rows)>10 and all(x['kind']=='frame_interval' for x in rows)
assert len((out/'stall_frame_totals.csv').read_text().splitlines())==1
assert bench.text('shell','pidof',bench.pkg+':game')==pid
(out/'native-debug.log').write_bytes(bench.run('exec-out','run-as',bench.pkg,'cat','files/adobo_debug.log').stdout)
assert 'frame_only=1 model_detail=0' in (out/'native-debug.log').read_text()
result={'stock_frame_only_passed':True,'pid':pid,'frame_events':len(rows),'per_call_events':0,'work_summary_rows':0}
(out/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result))

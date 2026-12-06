#!/usr/bin/env python3
import importlib.util
from pathlib import Path
spec=importlib.util.spec_from_file_location('hitches',Path(__file__).resolve().parents[1]/'analyze_hitches.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
def event(kind,end,duration,tid=1,frame=1,value=0):return dict(kind=kind,end_ns=end,duration_ns=duration,tid=tid,frame=frame,value=value,dropped=0)
rows=[event('frame_interval',100_000_000,100_000_000,value=30_000_000),
      event('present',100_000_000,30_000_000),event('vk_fence_wait',95_000_000,20_000_000),
      event('shader_create',60_000_000,20_000_000),event('vk_graphics_pipeline',55_000_000,10_000_000),
      event('vk_graphics_pipeline',100_000_000,80_000_000,tid=2)]
r=m.analyze(rows);s=r['slow_frames'][0]
assert s['covered_main_ms']==50 and s['unattributed_ms']==50 # nested scopes counted once
assert s['background_kind_max_ms']['vk_graphics_pipeline']==80
assert s['present_ms']==30 and r['over_ms']=={'50':1,'100':0,'250':0}
rows.append(event('frame_interval',200_000_000,10_000_000,frame=3))
assert m.analyze(rows)['missing_frame_ids']==1
assert m.analyze([])['observed_frames']==0
print('Hitch analysis: nested/overlapping main calls, background correlation, frame gaps and thresholds passed')

"""Observed v18 cache recipes, not device-specific compiled GPU binaries."""
from pathlib import Path
import collections,csv,hashlib,json,struct
r=Path(__file__).resolve().parent
layout=json.loads((r.parent/'performance-batch4-2026-12-04/blend-layout.json').read_text())
for p,d in layout['source_sha256'].items():assert hashlib.sha256(Path(p).read_bytes()).hexdigest()==d,p

def parse(p):
 raw=p.read_bytes();assert struct.unpack_from('<4sII',raw)[:2]==(b'DXVK',18)
 at=12;entries={};counts=collections.Counter();tail=0
 while at<len(raw):
  start=at
  if len(raw)-at<24:tail=len(raw)-at;break
  h=struct.unpack_from('<I',raw,at)[0];at+=4
  typ,mask,size=h&1,(h>>1)&31,h>>6
  assert 0<size<=1024
  d=raw[at:at+20];at+=20
  if len(raw)-at<size:tail=len(raw)-start;break
  payload=raw[at:at+size];at+=size
  assert hashlib.sha1(payload).digest()==d,p
  count=mask.bit_count();assert count*24<=len(payload)
  keys=[payload[i*24:(i+1)*24].hex() for i in range(count)]
  # Include stage mask/type in identity: payload SHA alone is insufficient.
  key=f'{typ}:{mask:02x}:'+d.hex()
  entries[key]={'entry_type':typ,'stage_mask':mask,'shader_keys':keys,'payload_sha1':d.hex(),'record_offset':start,'payload_size':size}
  counts[typ]+=1
 return entries,{'sha256':hashlib.sha256(raw).hexdigest(),'bytes':len(raw),'record_counts':dict(counts),'unique_records':len(entries),'ignored_incomplete_final_append_bytes':tail,'complete_record_checksums_valid':True}

report={'format_version':18,'source_layout':layout,'captures':{},'maps':{},'scope':'One observed c1m1_hotel startup/encounter; no full-map coverage or automatic prewarm policy. Recipes are existing DXVK state-cache records, not compiled GPU binary bundles.'}
for run in ('v157-cold-check','v158-warm-check'):
 menu,mi=parse(r/run/'state-menu.dxvk-cache');world,wi=parse(r/run/'state-map.dxvk-cache')
 report['captures'][run]={'menu':mi,'map':wi}
 added=[{'identity':k,**v} for k,v in world.items() if k not in menu]
 report['maps'][run]={'map':'c1m1_hotel','new_records_after_menu':len(added),'new_pipeline_recipes':sum(x['entry_type']==0 for x in added),'new_library_keys':sum(x['entry_type']==1 for x in added),'records':added}
 rows={x['kind']:x for x in csv.DictReader((r/run/'stall_totals.csv').read_text().splitlines())}
 report['captures'][run]['graphics_pipeline_calls']=int(rows['vk_graphics_pipeline']['calls'])
 report['captures'][run]['graphics_pipeline_sum_ns']=int(rows['vk_graphics_pipeline']['total_ns'])
 report['captures'][run]['graphics_pipeline_max_ns']=int(rows['vk_graphics_pipeline']['max_ns'])
 report['captures'][run]['ex_mapping_calls']={k:int(rows[k]['calls']) for k in ('read_file_ex','write_file_ex','file_mapping_read')}
report['comparison_limit']='Cold v157 and subsequent warm v158 share identical DXVK/driver but different libmain and uncontrolled encounter timing. Summed pipeline durations run across workers and are not wall time, stutter savings or an FPS comparison.'
(r/'recipe-census.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({k:v for k,v in report.items() if k not in ('maps','source_layout')},indent=2))
for k,v in report['maps'].items():print(k,{x:y for x,y in v.items() if x!='records'})

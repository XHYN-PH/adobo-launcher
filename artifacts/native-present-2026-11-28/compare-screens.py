#!/usr/bin/env python3
"""Compare native pixels with colour-managed screenshots of the GPU preview.

Android navigation UI is not native content; compare the expected nonblack
native foreground. The original full-attachment byte gate remains unchanged.
"""
from pathlib import Path
import io,json,re,hashlib
import numpy as np
from PIL import Image,ImageCms
base=Path(__file__).resolve().parent
rows=[]
for name in ['turnip-body-final','stock-body-final','turnip-world-final','stock-world-final']:
 out=base/name
 if not (out/'native.raw').exists():continue
 data=(out/'native.raw').read_bytes();pixels=np.frombuffer(data,np.uint8).reshape(720,1600,4)[:,:,[2,1,0]];native=Image.fromarray(pixels)
 text=(out/'replay.log').read_text();match=re.search(r'WSI_READY input=1600x720 native_crop=(\d+),(\d+),(\d+),(\d+)',text);assert match
 x,y,w,h=map(int,match.groups())
 for label in ['full','zoom','resumed']:
  shot=Image.open(out/(label+'.png'));profile=shot.info.get('icc_profile');source_profile=ImageCms.ImageCmsProfile(io.BytesIO(profile)) if profile else ImageCms.createProfile('sRGB');profile_name=ImageCms.getProfileName(source_profile).strip();shot=ImageCms.profileToProfile(shot.convert('RGB'),source_profile,ImageCms.createProfile('sRGB'),outputMode='RGB');tw,th=shot.size
  sx,sy,sw,sh=(0,0,1600,720) if label=='full' else (x,y,w,h)
  dw,dh=tw,tw*sh//sw
  if dh>th:dh=th;dw=th*sw//sh
  dx,dy=(tw-dw)//2,(th-dh)//2
  expected=Image.new('RGB',(tw,th));expected.paste(native.crop((sx,sy,sx+sw,sy+sh)).resize((dw,dh),Image.Resampling.NEAREST),(dx,dy));a=np.asarray(shot);b=np.asarray(expected);mask=np.any(b,2);d=np.abs(a.astype(int)-b.astype(int));r=dict(case=name,view=label,screenshot_profile=profile_name,foreground_pixels=int(mask.sum()),max_rgb_error=int(d[mask].max()),mean_rgb_error=float(d[mask].mean()),channels_within_2=float((d[mask]<=2).mean()),native_sha256=hashlib.sha256(data).hexdigest())
  rows.append(r)
 (out/'screenshot-comparison.json').write_text(json.dumps([r for r in rows if r['case']==name],indent=2)+'\n')
(base/'screenshot-comparisons.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps(rows,indent=2))

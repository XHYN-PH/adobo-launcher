"""Read-only v18 cache census; source-checked C++ sizeof layout, validated SHA1 records."""
from pathlib import Path
import collections, hashlib, json, struct
r=Path(__file__).resolve().parent
layout=json.loads((r/'blend-layout.json').read_text())
for p,digest in layout['source_sha256'].items():
    assert hashlib.sha256(Path(p).read_bytes()).hexdigest()==digest,p
s=layout['sizes']; raw=(r/'observed.dxvk-cache').read_bytes()
magic,version,_=struct.unpack_from('<4sII',raw)
assert magic==b'DXVK' and version==18,'Unsupported layout; do not guess another version'
at=12; kinds=collections.Counter(); groups=collections.defaultdict(set); recipes=set()
while at<len(raw):
    assert at+24<=len(raw),'Incomplete record'
    header=struct.unpack_from('<I',raw,at)[0];at+=4
    typ,mask,size=header&1,(header>>1)&31,header>>6
    assert 0<size<=1024
    digest=raw[at:at+20];at+=20;data=raw[at:at+size];at+=size
    assert len(data)==size and hashlib.sha1(data).digest()==digest,'Corrupt record'
    kinds[typ]+=1
    if typ:continue
    blend=mask.bit_count()*s['shader_key']+sum(s[k] for k in ('ia','il','rs','ms','ds','om','rt'))+2*s['stencil']+8*s['swizzle']
    end=blend+8*s['blend'];assert end<=len(data)
    key=bytes([mask])+data[:blend]+data[end:]
    groups[key].add(data[blend:end]);recipes.add(bytes([mask])+data)
result={'version':version,'source_sha256':hashlib.sha256(raw).hexdigest(),'entries':dict(kinds),
        'unique_monolithic_recipes':len(recipes),'groups_ignoring_only_attachment_blend':len(groups),
        'recipes_distinguished_only_by_blend':len(recipes)-len(groups),
        'groups_with_multiple_blends':sum(len(v)>1 for v in groups.values()),
        'max_blends_per_otherwise_identical_recipe':max(map(len,groups.values()),default=0),
        'limits':'Accumulated cache across maps/drivers/versions; counts can include inactive/redundant blend fields. Not current pipeline misses, GPL output-library cost, timing or a safe dynamic-state implementation.'}
(r/'blend-cache-analysis.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result,indent=2))

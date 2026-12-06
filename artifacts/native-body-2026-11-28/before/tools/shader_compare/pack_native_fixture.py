#!/usr/bin/env python3
"""Bundle validated M2B SPIR-V and ABI maps for one exact M2A packet.

The pack is developer test data beside the user's game fixture, not an APK asset.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import zlib

ROOT = Path(__file__).resolve().parents[2]
USAGES = ['POSITION','BLENDWEIGHT','BLENDINDICES','NORMAL','PSIZE','TEXCOORD','TANGENT',
          'BINORMAL','TESSFACTOR','POSITIONT','COLOR','FOG','DEPTH','SAMPLE']


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('--fixture',required=True,type=Path)
    p.add_argument('--report',type=Path,default=ROOT/'artifacts/shader-translation-2026-11-28/accepted/report.json')
    p.add_argument('--output',required=True,type=Path)
    p.add_argument('--reference-anisotropy',required=True,type=int,choices=range(17),
                   help='Effective reference renderer override, not the guest sampler value')
    args=p.parse_args();raw=args.fixture.read_bytes();digest=hashlib.sha256(raw).hexdigest()
    report=json.loads(args.report.read_text())
    case=next(x for x in report['cases'] if x['fixture_sha256']==digest)
    body=bytearray(struct.pack('<III',zlib.crc32(raw),1,args.reference_anisotropy))
    rows={}
    for stage in ('vs','ps'):
        row=report['results'][case['shaders'][stage]]['vkd3d-portable'];assert row['status']=='valid'
        folder=Path(row['directory']);code=(folder/'round-0.spv').read_bytes()
        assert hashlib.sha256(code).hexdigest()==row['spirv_sha256']
        body+=struct.pack('<I',len(code)//4)+code
        rows[stage]=(row,json.loads((folder/'reflection.json').read_text()))
    attrs=rows['vs'][0]['metadata']['inputs'];body+=struct.pack('<I',len(attrs))
    for a in attrs:
        body+=struct.pack('<III',a['register'],USAGES.index(a['semantic'].upper()),a['semantic_index'])
    bindings=[]
    for stage,(row,refl) in rows.items():
        for b in row['metadata']['descriptors']:
            size=stride=0
            if b['type']==2:
                descriptor=next(x for x in refl['descriptors'] if x['set']==b['set'] and x['binding']==b['binding'])
                layout=descriptor['type']['pointee'];assert len(layout['members'])==1
                member=layout['members'][0];assert member['decorations']['Offset']==[0]
                assert member['type']['kind']=='Array';size=layout['known_member_extent'];stride=member['type']['stride']
            bindings.append((int(stage=='ps'),b['type'],b['register'],b['set'],b['binding'],size,stride))
    body+=struct.pack('<I',len(bindings))
    for b in bindings:body+=struct.pack('<7I',*b)
    packet=b'L4VK0002'+struct.pack('<III',len(body),zlib.crc32(body),2)+body
    args.output.parent.mkdir(parents=True,exist_ok=True)
    with args.output.open('xb') as f:f.write(packet)
    meta=dict(fixture_sha256=digest,profile='portable-any-denorm',pack_sha256=hashlib.sha256(packet).hexdigest(),
              reference_sampler_anisotropy=args.reference_anisotropy,shader_sources=case['shaders'],report_sha256=hashlib.sha256(args.report.read_bytes()).hexdigest(),
              attributes=attrs,bindings=bindings)
    args.output.with_suffix('.json').write_text(json.dumps(meta,indent=2)+'\n')
    print(args.output)


if __name__=='__main__':main()

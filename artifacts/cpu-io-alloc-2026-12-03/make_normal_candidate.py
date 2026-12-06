from pathlib import Path
import re,json
repo=Path(__file__).resolve().parents[2];r=Path(__file__).resolve().parent
s=(repo/'gen/studiorender_01.c').read_text();a=s.index('void f_2109A70(CPU *c)');b=s.index('\nvoid ',a+1);body=s[a:b];(r/'normal-original.c').write_text(body)
assert not re.search(r'\bf_[0-9A-F]+\(c\)',body) and body.count('SPILL();')==1 and 'RELOAD' not in body
used=sorted({int(x) for x in re.findall(r'c->xmm\[([0-7])\]',body)})
cached=body.replace('void f_2109A70(','static void native_normal_pack_cached(')
cached=re.sub(r'c->xmm\[([0-7])\]',lambda m:'normal_xmm_'+m[1],cached)
flush=' '.join(f'c->xmm[{n}]=normal_xmm_{n};' for n in used);cached=cached.replace('SPILL();',flush+' SPILL();')
prefix='''\n#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
'''+''.join(f'    Xmm normal_xmm_{n}=c->xmm[{n}];\n' for n in used)
cached=cached.replace('{\n','{'+prefix,1)
constants=json.loads((repo/'artifacts/hitch-startup-fix-2026-12-03/rejected-normal-cache/hitch_normal_constants.json').read_text())
guard=' ||\n        '.join(f'M32({addr}u)!={value}u' for addr,value in constants.items())
header='''#pragma once
/* Only the measured model-preparation caller uses this fast path. Its original
 * f_2109A70 callee stays unchanged for zero/tiny/non-finite normals, modified
 * constants and strict-order diagnostics. Integer guards do not evaluate NaNs.
 * Finite bounded inputs with a non-tiny component keep every operation finite;
 * local SIMD state is flushed completely at the unchanged guest return. */
#ifndef LB_STRICT_ORDER
'''+cached+'''
static inline int native_normal_pack_try(CPU *c) {
    uint32_t sp=c->r[R_ESP], largest=0;
    for (unsigned k=1;k<=3;++k) {
        uint32_t magnitude=M32((uint32_t)(sp+4*k)) & 0x7fffffffu;
        if (magnitude>0x3f800000u) return 0;
        if (magnitude>largest) largest=magnitude;
    }
    if (largest<0x37800000u ||
        '''+guard+''') return 0;
    native_normal_pack_cached(c);
    return 1;
}
#else
static inline int native_normal_pack_try(CPU *c) { (void)c; return 0; }
#endif
'''
(r/'native_normal_pack.h').write_text(header)
print('Candidate created; original callee/global cache tool unchanged.')

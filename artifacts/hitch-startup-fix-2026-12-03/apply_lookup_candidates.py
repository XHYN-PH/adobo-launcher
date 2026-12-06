from pathlib import Path
import re,json,hashlib,shutil
r=Path(__file__).resolve().parent;before=json.loads((r/'before.json').read_text());p=Path('gen/client_17.c')
assert hashlib.sha256(p.read_bytes()).hexdigest()==next(x['sha256'] for x in json.load(open('artifacts/cpu-optimization-2026-11-26/training/manifest.json'))['units'] if x['path']==str(p))
before[str(p)]=hashlib.sha256(p.read_bytes()).hexdigest();out=r/'before'/p;out.parent.mkdir(parents=True,exist_ok=True);shutil.copy2(p,out)
s=p.read_text();a=s.index('void f_30D9A90(CPU *c)');b=s.index('\nvoid ',a+1);Path('tools/tests/fixtures/hitch_symbol_reference.c').write_text(s[a:b].replace('f_30D9A90','reference_symbol',1))
at=s.index('L_30D9B22:',a)+len('L_30D9B22:')
s=s[:at]+'''
    /* Preserve the original unsigned-byte ordering and final scratch registers,
     * while calculating flags once at the differing byte instead of every byte. */
    {
        uint32_t left=edx, right=eax;
        uint8_t lhs, rhs;
        do { lhs=TL8(left++); rhs=TL8(right++); } while (lhs && lhs==rhs);
        edx=(edx & 0xFFFFFF00u) | lhs;
        if (lhs==rhs) goto L_30D9B40;
        (void)sub8(lhs,rhs,&f); goto L_30D9B4F;
    }
'''+s[at:];p.write_text(s)
(r/'before.json').write_text(json.dumps(before,indent=2)+'\n')
p=Path('runtime/shims/kernel32.c');s=p.read_text();a=s.index('static int is_mutable_cache_skip')
s=s[:a]+'''/* Cache keys must use the same separator/case folding as fnv1a_ci and
 * rt_host_path. Otherwise equivalent Windows paths evict each other's hits. */
static int path_key_equal_ci(const char *a, const char *b) {
    for (;;) {
        unsigned char x=(unsigned char)*a++, y=(unsigned char)*b++;
        if (x>='A' && x<='Z') x+='a'-'A';
        if (y>='A' && y<='Z') y+='a'-'A';
        if (x=='\\\\') x='/';
        if (y=='\\\\') y='/';
        if (x!=y) return 0;
        if (!x) return 1;
    }
}

'''+s[a:];old='!strcasecmp(s->win, win)';assert old in s;s=s.replace(old,'path_key_equal_ci(s->win, win)',1);p.write_text(s)

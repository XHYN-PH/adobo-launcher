from pathlib import Path
r=Path(__file__).resolve().parent;repo=r.parents[1];s=(repo/'runtime/shims/heap.c').read_text();start=s.index('/* ---- VirtualAlloc:');s=s[start:];(r/'va-diagnostic-original.c').write_text(s)
needle='static pthread_mutex_t g_va_lock = PTHREAD_MUTEX_INITIALIZER;';assert s.count(needle)==1
s=s.replace(needle,needle+'''
/* A same-size first-fit result is a lower bound until a free occurs. Entries
 * already ending below that bound cannot overlap a later candidate. Keep the
 * original region order, commit semantics and MADV_DONTNEED behavior. */
typedef struct { uint32_t size, candidate, checked, generation; } VaHint;
static VaHint g_va_hints[64];
static uint32_t g_va_generation=1, g_va_high=GUEST_VA_BASE;
''')
needle='    uint32_t cand = GUEST_VA_BASE;';assert s.count(needle)==1
s=s.replace(needle,'''    uint32_t cand=GUEST_VA_BASE, checked=0;
    VaHint *hint=&g_va_hints[((size>>16)*2654435761u)>>26];
    if (size && hint->generation==g_va_generation && hint->size==size) {
        cand=hint->candidate; checked=hint->checked;
    }''')
s=s.replace('        probes+=g_nregions;\n        for (int i = 0; i < g_nregions; i++) {','        probes+=(uint32_t)g_nregions-checked;\n        for (int i = (int)checked; i < g_nregions; i++) {',1)
needle='    g_nregions++;';assert s.count(needle)==1
s=s.replace(needle,needle+'''
    uint32_t end=cand+size;
    if (end>g_va_high) g_va_high=end;
    if (size) *hint=(VaHint){size,end,end==g_va_high ? (uint32_t)g_nregions : 0,g_va_generation};''')
needle='            g_regions[i] = g_regions[--g_nregions];';assert s.count(needle)==1
s=s.replace(needle,'''            uint32_t previous_end=g_regions[i].base+g_regions[i].size;
'''+needle+'''
            if (!++g_va_generation) {
                memset(g_va_hints,0,sizeof g_va_hints); g_va_generation=1;
            }
            if (previous_end==g_va_high) {
                g_va_high=GUEST_VA_BASE;
                for (int j=0;j<g_nregions;++j) {
                    uint32_t end=g_regions[j].base+g_regions[j].size;
                    if (end>g_va_high) g_va_high=end;
                }
            }''')
(r/'va-candidate.c').write_text(s)
print('Allocation candidate generated; live region layout and original free order preserved.')

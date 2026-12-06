/* ---- VirtualAlloc: 64 KiB granularity, first-fit over a region list ---- */
#define MAX_REGIONS 4096
static struct { uint32_t base, size; } g_regions[MAX_REGIONS];
static int g_nregions;
static pthread_mutex_t g_va_lock = PTHREAD_MUTEX_INITIALIZER;
/* A same-size first-fit result is a lower bound until a free occurs. Entries
 * already ending below that bound cannot overlap a later candidate. Keep the
 * original region order, commit semantics and MADV_DONTNEED behavior. */
typedef struct { uint32_t size, candidate, checked, generation; } VaHint;
static VaHint g_va_hints[64];
static uint32_t g_va_generation=1, g_va_high=GUEST_VA_BASE;


uint32_t gvalloc(uint32_t addr, uint32_t size) {
    uint64_t alloc_begin=rt_stall_begin(), probes=0;
    size = (size + 0xFFFF) & ~0xFFFFu;
    pthread_mutex_lock(&g_va_lock);
    if (addr) {
        /* commit inside an existing reservation: already backed */
        for (int i = 0; i < g_nregions; i++)
            if (addr >= g_regions[i].base && addr < g_regions[i].base + g_regions[i].size) {
                pthread_mutex_unlock(&g_va_lock);
                if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,(uint64_t)i+1);
                return addr;
            }
        probes+=g_nregions;
    }
    uint32_t cand=GUEST_VA_BASE, checked=0;
    VaHint *hint=&g_va_hints[((size>>16)*2654435761u)>>26];
    if (size && hint->generation==g_va_generation && hint->size==size) {
        cand=hint->candidate; checked=hint->checked;
    }
    for (;;) {
        int clash = 0;
        probes+=(uint32_t)g_nregions-checked;
        for (int i = (int)checked; i < g_nregions; i++) {
            uint32_t b = g_regions[i].base, e = b + g_regions[i].size;
            if (cand < e && cand + size > b) { cand = e; clash = 1; }
        }
        if (!clash) break;
    }
    extern size_t g_arena_size;
    uint32_t va_limit = (g_arena_size > 0 && g_arena_size < GUEST_VA_END)
        ? (uint32_t)g_arena_size
        : GUEST_VA_END;
    if ((uint64_t)cand + size > va_limit || g_nregions == MAX_REGIONS) {
        pthread_mutex_unlock(&g_va_lock);
        if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
        return 0;
    }
    g_regions[g_nregions].base = cand;
    g_regions[g_nregions].size = size;
    g_nregions++;
    uint32_t end=cand+size;
    if (end>g_va_high) g_va_high=end;
    if (size) *hint=(VaHint){size,end,end==g_va_high ? (uint32_t)g_nregions : 0,g_va_generation};
    pthread_mutex_unlock(&g_va_lock);
    if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
    return cand; /* pages are zero: never touched, or dropped by gvfree */
}

void gvfree(uint32_t addr) {
    pthread_mutex_lock(&g_va_lock);
    for (int i = 0; i < g_nregions; i++)
        if (g_regions[i].base == addr) {
            madvise(MEM + addr, g_regions[i].size, MADV_DONTNEED);
            uint32_t previous_end=g_regions[i].base+g_regions[i].size;
            g_regions[i] = g_regions[--g_nregions];
            if (!++g_va_generation) {
                memset(g_va_hints,0,sizeof g_va_hints); g_va_generation=1;
            }
            if (previous_end==g_va_high) {
                g_va_high=GUEST_VA_BASE;
                for (int j=0;j<g_nregions;++j) {
                    uint32_t end=g_regions[j].base+g_regions[j].size;
                    if (end>g_va_high) g_va_high=end;
                }
            }
            break;
        }
    pthread_mutex_unlock(&g_va_lock);
}

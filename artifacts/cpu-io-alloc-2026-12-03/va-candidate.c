/* ---- VirtualAlloc: 64 KiB granularity, first-fit over a region list ---- */
#define MAX_REGIONS 4096
static struct { uint32_t base, size; } g_regions[MAX_REGIONS];
static int g_nregions;
static pthread_mutex_t g_va_lock = PTHREAD_MUTEX_INITIALIZER;
/* A sorted search view avoids repeated full-list passes. The primary array
 * stays in its original order, preserving commit/free and duplicate handling. */
static uint16_t g_va_order[MAX_REGIONS];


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
    uint32_t cand = GUEST_VA_BASE;
    for (int p=0;p<g_nregions;++p) {
        int i=g_va_order[p];
        uint32_t b=g_regions[i].base, e=b+g_regions[i].size;
        ++probes;
        if (cand+size<=b) break;
        if (cand<e && cand+size>b) cand=e;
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
    int low=0,high=g_nregions;
    while(low<high) {
        int mid=low+(high-low)/2;
        if(g_regions[g_va_order[mid]].base<=cand) low=mid+1; else high=mid;
    }
    memmove(g_va_order+low+1,g_va_order+low,(size_t)(g_nregions-low)*sizeof(*g_va_order));
    g_va_order[low]=(uint16_t)g_nregions;
    g_nregions++;
    pthread_mutex_unlock(&g_va_lock);
    if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
    return cand; /* pages are zero: never touched, or dropped by gvfree */
}

void gvfree(uint32_t addr) {
    pthread_mutex_lock(&g_va_lock);
    for (int i = 0; i < g_nregions; i++)
        if (g_regions[i].base == addr) {
            madvise(MEM + addr, g_regions[i].size, MADV_DONTNEED);
            for(int p=0;p<g_nregions;++p) if(g_va_order[p]==i) {
                memmove(g_va_order+p,g_va_order+p+1,(size_t)(g_nregions-p-1)*sizeof(*g_va_order));
                break;
            }
            g_regions[i] = g_regions[--g_nregions];
            for(int p=0;p<g_nregions;++p) if(g_va_order[p]==g_nregions) {
                g_va_order[p]=(uint16_t)i; break;
            }
            break;
        }
    pthread_mutex_unlock(&g_va_lock);
}

#define _GNU_SOURCE
#include "rt.h"
#include <assert.h>
#include <sys/mman.h>
#include <string.h>
uint8_t *MEM;size_t g_arena_size;
#define STALL_VA_ALLOC 0
#define STALL_VA_FAIL 1
static void rt_stall_count(int k,uint64_t v){(void)k;(void)v;}
static uint64_t rt_stall_begin(void){return 0;}
static void rt_stall_finish(int k,uint64_t b,uint64_t v){(void)k;(void)b;(void)v;}
/* ---- VirtualAlloc: 64 KiB granularity, first-fit over a region list ---- */
#define MAX_REGIONS 4096
static struct { uint32_t base, size; } old_g_regions[MAX_REGIONS];
static int old_g_nregions;
static pthread_mutex_t old_g_va_lock = PTHREAD_MUTEX_INITIALIZER;

uint32_t old_gvalloc(uint32_t addr, uint32_t size) {
    uint64_t alloc_begin=rt_stall_begin(), probes=0;
    size = (size + 0xFFFF) & ~0xFFFFu;
    pthread_mutex_lock(&old_g_va_lock);
    if (addr) {
        /* commit inside an existing reservation: already backed */
        for (int i = 0; i < old_g_nregions; i++)
            if (addr >= old_g_regions[i].base && addr < old_g_regions[i].base + old_g_regions[i].size) {
                pthread_mutex_unlock(&old_g_va_lock);
                if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,(uint64_t)i+1);
                return addr;
            }
        probes+=old_g_nregions;
    }
    uint32_t cand = GUEST_VA_BASE;
    for (;;) {
        int clash = 0;
        probes+=old_g_nregions;
        for (int i = 0; i < old_g_nregions; i++) {
            uint32_t b = old_g_regions[i].base, e = b + old_g_regions[i].size;
            if (cand < e && cand + size > b) { cand = e; clash = 1; }
        }
        if (!clash) break;
    }
    extern size_t g_arena_size;
    uint32_t va_limit = (g_arena_size > 0 && g_arena_size < GUEST_VA_END)
        ? (uint32_t)g_arena_size
        : GUEST_VA_END;
    if ((uint64_t)cand + size > va_limit || old_g_nregions == MAX_REGIONS) {
        pthread_mutex_unlock(&old_g_va_lock);
        if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
        return 0;
    }
    old_g_regions[old_g_nregions].base = cand;
    old_g_regions[old_g_nregions].size = size;
    old_g_nregions++;
    pthread_mutex_unlock(&old_g_va_lock);
    if (alloc_begin) rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
    return cand; /* pages are zero: never touched, or dropped by old_gvfree */
}

void old_gvfree(uint32_t addr) {
    pthread_mutex_lock(&old_g_va_lock);
    for (int i = 0; i < old_g_nregions; i++)
        if (old_g_regions[i].base == addr) {
            madvise(MEM + addr, old_g_regions[i].size, MADV_DONTNEED);
            old_g_regions[i] = old_g_regions[--old_g_nregions];
            break;
        }
    pthread_mutex_unlock(&old_g_va_lock);
}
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
    /* A full table cannot accept a new reservation. Existing commits above
     * still succeed; avoid searching the entire address space just to fail. */
    if (g_nregions==MAX_REGIONS) {
        pthread_mutex_unlock(&g_va_lock);
        if (alloc_begin) {
            rt_stall_count(STALL_VA_FAIL,1);
            rt_stall_finish(STALL_VA_ALLOC,alloc_begin,probes);
        }
        return 0;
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
        if (alloc_begin) rt_stall_count(STALL_VA_FAIL,1);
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
static uint32_t seed=0xace01238;
static uint32_t random_bits(void){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;return seed;}
static void equal_regions(unsigned step){
 if(g_nregions!=old_g_nregions || memcmp(g_regions,old_g_regions,g_nregions*sizeof(*g_regions))){fprintf(stderr,"region state mismatch at%u\n",step);abort();}
 unsigned char seen[MAX_REGIONS]={0};for(int p=0;p<g_nregions;++p){unsigned i=g_va_order[p];assert(i<(unsigned)g_nregions && !seen[i]);seen[i]=1;if(p)assert(g_regions[g_va_order[p-1]].base<=g_regions[i].base);}
}
static void release_all(void){while(g_nregions){uint32_t p=g_regions[0].base;old_gvfree(p);gvfree(p);}equal_regions(0);}
int main(void){
 MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);
 for(unsigned i=0;i<180000;++i){
  unsigned action=random_bits()%10;
  if(action<7){
   uint32_t n=(random_bits()%97)*65536u+(random_bits()&65535u),addr=0;
   if(i%29==0)n=0;if(i%31==0)n=0xffff0001u;if(i%37==0)n=0x7fffffffu;
   if(g_nregions && action==0){unsigned k=random_bits()%g_nregions;addr=g_regions[k].base+(g_regions[k].size ? random_bits()%g_regions[k].size : 0);}
   uint32_t a=old_gvalloc(addr,n),b=gvalloc(addr,n);
   if(a!=b){fprintf(stderr,"allocation mismatch step%u addr%x size%x: %x/%x\n",i,addr,n,a,b);abort();}
  } else {
   uint32_t addr=g_nregions && action!=9 ? g_regions[random_bits()%g_nregions].base : random_bits();
   old_gvfree(addr);gvfree(addr);
  }
  equal_regions(i);
  if(i%5000==4999)release_all();

 }
 release_all();
 g_arena_size=GUEST_VA_BASE+4*65536;
 for(unsigned i=0;i<8;++i){assert(old_gvalloc(0,65536)==gvalloc(0,65536));equal_regions(i);}release_all();g_arena_size=0;
 for(unsigned i=0;i<MAX_REGIONS+2;++i){assert(old_gvalloc(0,0)==gvalloc(0,0));equal_regions(i);}release_all();
 uint32_t p=gvalloc(0,65536);assert(p);memset(MEM+p,0xa5,65536);gvfree(p);assert(gvalloc(0,65536)==p);for(unsigned i=0;i<65536;++i)assert(!M8(p+i));gvfree(p);
 puts("180000 exact allocation/free/commit operations match original addresses and region state; holes, zero/overflow sizes, region limit, sorted-view invariants and zero-on-reuse pass");return 0;
}

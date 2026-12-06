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

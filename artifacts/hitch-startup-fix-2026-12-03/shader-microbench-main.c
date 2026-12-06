#include <time.h>
static volatile uint32_t bench_result;
static uint64_t bench_time(void) { struct timespec ts;clock_gettime(CLOCK_MONOTONIC,&ts);return (uint64_t)ts.tv_sec*1000000000ull+ts.tv_nsec; }
static uint64_t bench_one(void (*volatile fn)(CPU *), unsigned hint) {
 CPU c={0};uint64_t start=bench_time();
 for(unsigned j=0;j<1000;++j) {
  c.r[R_ECX]=0x100;c.r[R_ESP]=0xf000;
  M32(0xf004)=200000;M32(0xf008)=192;M32(0xf00c)=hint;
  fn(&c);bench_result^=c.r[R_EAX];
 }
 return bench_time()-start;
}
int main(void) {
 MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);
 M32(0x19c)=0x1000;M32(0x1a8)=256;M32(0x1b8)=0x10000;
 puts("scenario,trial,v147_ns,native_ns");
 const char *names[]={"hint","first_byte_miss","short_prefix_miss","long_prefix_match"};
 for(unsigned scenario=0;scenario<4;++scenario) {
  for(unsigned k=0;k<256;++k){M32(0x1000+4*k)=(255u<<24)|(k*512);memset(MEM+0x10000+k*512,0x7f,255);M8(0x10000+k*512+(scenario==2 ? 1 : 128))=0x60;}
  memset(MEM+0x10000+200000,scenario==1 ? 1 : 0x7f,192);
  if(scenario==3)memcpy(MEM+0x10000+255*512,MEM+0x10000+200000,192);
  unsigned hint=scenario==0 ? 200000 : 0xffffff;
  bench_one(v147_lookup,hint);bench_one(f_1D2EC20,hint);
  for(unsigned trial=0;trial<7;++trial) {
   uint64_t a,b;
   if(trial&1){b=bench_one(f_1D2EC20,hint);a=bench_one(v147_lookup,hint);}
   else {a=bench_one(v147_lookup,hint);b=bench_one(f_1D2EC20,hint);}
   printf("%s,%u,%llu,%llu\n",names[scenario],trial,(unsigned long long)a,(unsigned long long)b);
  }
 }
 munmap(MEM,0x100000000ull);return 0;
}

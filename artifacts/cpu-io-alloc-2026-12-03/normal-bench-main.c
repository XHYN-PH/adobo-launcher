#include <time.h>
static volatile uint32_t sink;
static uint64_t clock_ns(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return (uint64_t)t.tv_sec*1000000000ull+t.tv_nsec;}
static uint64_t run(void(*volatile fn)(CPU*),unsigned scenario){
 CPU c={0};uint64_t begin=clock_ns();
 for(unsigned i=0;i<200000;++i){c.r[R_ESP]=0xf000;c.r[R_ECX]=0x100;
  M32(0xf004)=scenario==0?0xbe99999au:scenario==1?0x3f800000u:0x7fc01337u;
  M32(0xf008)=scenario==0?0x3ecccccdu:0;M32(0xf00c)=scenario==0?0x3f5c28f6u:0;
  fn(&c);sink^=M32(0x8000);}
 return clock_ns()-begin;
}
int main(void){MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);M32(0x1bc)=0x8000;
 M32(0x217e20c)=0x3f800000;M32(0x217e208)=0xbf800000;M32(0x217e3bc)=0x427c0000;M32(0x217e32c)=0x3f000000;M32(0x217e278)=0x42800000;M32(0x217e290)=0x43000000;
 puts("scenario,trial,original_ns,guarded_ns");for(unsigned s=0;s<3;++s)for(unsigned t=0;t<7;++t){uint64_t a,b;if(t&1){b=run(actual_normal,s);a=run(f_2109A70,s);}else{a=run(f_2109A70,s);b=run(actual_normal,s);}printf("%u,%u,%llu,%llu\n",s,t,(unsigned long long)a,(unsigned long long)b);}return 0;}

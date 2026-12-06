static uint32_t rng=0x9281abe3;
static uint32_t random_bits(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
static CPU random_cpu(void){CPU c;unsigned char *p=(void*)&c;for(size_t i=0;i<sizeof(c);++i)p[i]=(unsigned char)random_bits();c.r[R_ESP]=0xf000;c.r[R_ECX]=0x100;return c;}
static void actual_normal(CPU *c){if(!native_normal_pack_try(c))f_2109A70(c);}
int main(void){
 MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);
 M32(0x1bc)=0x8000;
 const uint32_t constants[]={0x3f800000,0xbf800000,0x427c0000,0x3f000000,0x42800000,0x43000000};
 const uint32_t addresses[]={0x217e20c,0x217e208,0x217e3bc,0x217e32c,0x217e278,0x217e290};
 unsigned fast=0,slow=0;
 for(unsigned i=0;i<600000;++i){
  for(unsigned k=0;k<6;++k)M32(addresses[k])=constants[k];
  CPU c=random_cpu();unsigned char before[128],expected[128];
  for(unsigned k=1;k<=3;++k){
   M32(c.r[4]+4*k)=random_bits();
   if(i%3==0)MF32(c.r[4]+4*k)=(int32_t)random_bits()/2147483648.0f;
   if(i%19==0)M32(c.r[4]+4*k)=(i&1)?0x80000000u:0;
   if(i%31==0)M32(c.r[4]+4*k)=0x7fc00000u|((i+k)&0x3fffff);
   if(i%37==0)M32(c.r[4]+4*k)=0x37800000u+(k-1);
  }
  if(i%23==0)M32(addresses[i%6])^=1u;
  memcpy(before,MEM+c.r[4]-64,128);uint32_t out=M32(0x8000);CPU a=c,b=c;
  f_2109A70(&a);memcpy(expected,MEM+c.r[4]-64,128);uint32_t wanted=M32(0x8000);
  memcpy(MEM+c.r[4]-64,before,128);M32(0x8000)=out;
  if(native_normal_pack_try(&b))++fast;else{++slow;f_2109A70(&b);}
  if(memcmp(&a,&b,sizeof(a)) || memcmp(expected,MEM+c.r[4]-64,128) || M32(0x8000)!=wanted){fprintf(stderr,"normal state mismatch case%u\n",i);abort();}
 }
#ifndef LB_STRICT_ORDER
 assert(fast>100000 && slow>100000);
#else
 assert(fast==0 && slow==600000);
#endif
 printf("600000 normal pack cases: fullCPU/XMM/stack/output match; fast%u fallback%u\n",fast,slow);
 munmap(MEM,0x100000000ull);return 0;
}

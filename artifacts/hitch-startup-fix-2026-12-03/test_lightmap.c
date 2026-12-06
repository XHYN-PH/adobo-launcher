#include "x86.h"
#include <assert.h>
#include <stdlib.h>
#include <stdio.h>
uint8_t *MEM;
#define SPILL() do { c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi; } while(0)
#include "lightmap-original.c"
#include "lightmap-candidate.h"
static uint32_t rng=0x1abed123;
static uint32_t random_bits(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
int main(void){
 MEM=calloc(1,0x1C00000);assert(MEM);MF64(0x1B9EF38)=4096.0;MF64(0x1B9EF30)=65535.0;MF32(0x1B994D8)=0;
 for(unsigned i=0;i<300000;++i){
  CPU c; unsigned char *p=(unsigned char*)&c;for(size_t k=0;k<sizeof(c);++k)p[k]=(unsigned char)random_bits();c.r[R_ESP]=0x2000;c.top=i%8;
  M32(0x2004)=i<10000 ? i : random_bits();
  if(i%3==0)MF32(0x2004)=(int32_t)random_bits()/268435456.0f;
  unsigned char stack[128],expected[128];memcpy(stack,MEM+0x1fc0,128);CPU a=c,b=c;
  reference_convert(&a);memcpy(expected,MEM+0x1fc0,128);memcpy(MEM+0x1fc0,stack,128);optimized_convert(&b);
  if(memcmp(&a,&b,sizeof(a)) || memcmp(expected,MEM+0x1fc0,128)){fprintf(stderr,"Mismatch at %u top %u\n",i,c.top);return 1;}
 }
 puts("300000 lightmap conversions: complete CPU state and stack bytes match");free(MEM);return 0;
}

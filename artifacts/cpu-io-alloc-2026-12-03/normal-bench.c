#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
uint8_t *MEM;
#define SPILL() do {c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define TL32(a) M32(a)
#define TS32(a,v) (M32(a)=(v))
#include "native_normal_pack.h"
void f_2109A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x217E208u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    if ((f.cf || f.zf)) goto L_2109A9B;
    goto L_2109A96;
L_2109A96:
    c->xmm[6] = c->xmm[4];
    goto L_2109A9E;
L_2109A9B:
    c->xmm[6] = c->xmm[1];
L_2109A9E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2109AAD;
    goto L_2109AA8;
L_2109AA8:
    c->xmm[5] = c->xmm[4];
    goto L_2109AB0;
L_2109AAD:
    c->xmm[5] = c->xmm[1];
L_2109AB0:
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2109ABD;
    goto L_2109ABA;
L_2109ABA:
    c->xmm[4] = c->xmm[1];
L_2109ABD:
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[6] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E290u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(0x217E290u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[7].f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}
static uint32_t rng=0x9281abe3;
static uint32_t random_bits(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
static CPU random_cpu(void){CPU c;unsigned char *p=(void*)&c;for(size_t i=0;i<sizeof(c);++i)p[i]=(unsigned char)random_bits();c.r[R_ESP]=0xf000;c.r[R_ECX]=0x100;return c;}
static void actual_normal(CPU *c){if(!native_normal_pack_try(c))f_2109A70(c);}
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

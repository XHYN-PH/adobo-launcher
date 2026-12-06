#!/usr/bin/env python3
"""Exercise actual Steam object/thunks and the generated getter from the crash."""
from pathlib import Path
import argparse,subprocess,re
p=argparse.ArgumentParser();p.add_argument('--output',type=Path,required=True);a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
r=Path(__file__).resolve().parents[2];s=(r/'runtime/shims/steam_api.c').read_text();g=(r/'gen/serverbrowser_00.c').read_text()
common=s[s.index('static void steam_stub_ret0_n'):s.index('/* Interface Enum */')]
interfaces=s[s.index('enum {\n    STEAM_USER'):s.index('static uint32_t steam_obj(int k);')]
methods=s[s.index('static void servers_query_unavailable'):s.index('static const ShimFn k_timeline[]')]
assign=next(x for x in s.splitlines() if 'g_steam[STEAM_MATCHMAKINGSERVERS].impl =' in x)
construction=s[s.index('static uint32_t s_common_stubs'):s.index('static uint32_t steam_obj_for_version')]
start=g.index('void f_2C02640(CPU *c)');end=g.index('\nvoid ',start+1);getter=g[start:end]
head='''#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
uint8_t *MEM;
typedef void(*ShimFn)(CPU*);
#define STEAM_SLOTS 96
#define LOG(...) ((void)0)
#define SPILL() do {c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define TL32(a) M32(a)
static uint32_t allocation=0x1000;
static uint32_t gmalloc(uint32_t n){uint32_t p=allocation;allocation+=(n+15)&~15u;assert(allocation<0x10000);return p;}
static ShimFn thunks[128];static const char* names[128];static unsigned count;
static uint32_t rt_thunk(ShimFn fn,const char *name){assert(count<128);thunks[count]=fn;names[count]=name;return 0xff000000u+4*count++;}
static void rt_call_ic(CPU *c,uint32_t address,const void *cache){(void)cache;unsigned n=(address-0xff000000u)/4;assert(n<count);thunks[n](c);}
typedef struct {uint32_t addr; ShimFn fn;} FnEntry;
'''
main='''int main(void){
 MEM=calloc(1,0x2d00000);assert(MEM);uint32_t object=steam_obj(STEAM_MATCHMAKINGSERVERS);
 M32(0x2cc15fc)=0x200;M32(0x220)=object;M32(0x30cc)=0x42424242;
 CPU c={0};c.r[1]=0x3000;c.r[4]=0xf000;c.r[6]=0xabcdef01;M32(0xf000)=0xdeadbeef;
 f_2C02640(&c);
 if(c.r[4]!=0xf004){printf("Reproduced getter stack imbalance: expected f004, actual %x\\n",c.r[4]);for(unsigned i=0;i<count;++i)free((void*)names[i]);free(MEM);return 42;}
 assert(c.r[0]==0 && c.r[6]==0xabcdef01);
 const unsigned arguments[]={4,2,4,4,4,4,1,2,1,1,1,1,2,3,3,3,1};
 assert(g_steam[STEAM_MATCHMAKINGSERVERS].nimpl==17);
 for(unsigned i=0;i<17;++i){
  CPU before={0};for(unsigned j=0;j<8;++j)before.r[j]=0x12345678+j;before.r[4]=0xe000;
  for(unsigned j=0;j<8;++j)M32(0xe000+j*4)=0xaabbcc00+j;
  c=before;uint32_t target=M32(M32(object)+4*i);rt_call_ic(&c,target,NULL);
  assert(c.r[4]==before.r[4]+4+4*arguments[i]);assert(c.r[0]==(i>=13 && i<=15 ? 0xffffffffu : 0));
  for(unsigned j=1;j<8;++j)if(j!=4)assert(c.r[j]==before.r[j]);
  for(unsigned j=0;j<8;++j)assert(M32(0xe000+j*4)==0xaabbcc00+j);
 }
 for(unsigned i=0;i<count;++i)free((void*)names[i]);free(MEM);
 puts("17 actual Steam server slots: stack, saved registers, sentinels and real browser getter passed");return 0;
}
'''
for baseline in (False,True):
 body=head+common+interfaces+methods+'static void steam_tables(void){'+('' if baseline else assign)+'}\n'+construction+getter+main
 file=a.output/('baseline.c' if baseline else 'fixed.c');file.write_text(body);binary=file.with_suffix('')
 subprocess.run(['clang','-O1','-g','-fsanitize=address,undefined','-Iruntime',str(file),'-lm','-o',str(binary)],cwd=r,check=True)
 result=subprocess.run([str(binary.resolve())],capture_output=True,text=True)
 if baseline:
  assert result.returncode==42,(result.returncode,result.stderr)
  print(result.stdout.strip())
 else:
  assert result.returncode==0,result.stdout+result.stderr;print(result.stdout.strip())

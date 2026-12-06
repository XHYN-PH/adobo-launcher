#!/usr/bin/env python3
"""Compile actual original/candidate lookup code with immutable module/bridge tables."""
import argparse, subprocess, uuid
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
p=argparse.ArgumentParser();p.add_argument('--original',type=Path,required=True);p.add_argument('--output',type=Path,required=True)
p.add_argument('--cc',default='clang');p.add_argument('--android-serial');a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
def section(text):return text[text.index('#define CACHE_BITS'):text.index('#define CALL_HISTORY_SIZE')]
old=section(a.original.read_text()).replace('g_cache','g_reference_cache').replace('lookup_entry','reference_lookup')
old=old.replace('static const FnEntry *reference_lookup(', 'static __attribute__((noinline)) const FnEntry *reference_lookup(')
new=section((ROOT/'runtime/dispatch.c').read_text())
head=r'''#define _GNU_SOURCE
#include "rt_table.h"
#include <assert.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
static FnEntry table_a[4096],table_b[4096];
const FnModule g_modules[]={{"a",table_a,4096},{"empty",NULL,0},{"b",table_b,4096}};
const unsigned g_nmodules=3;
static atomic_uint module_queries;
unsigned rt_module_count(unsigned m){atomic_fetch_add(&module_queries,1);return g_modules[m].count;}
static const FnEntry bridge={0x12345678u,NULL};
static const FnEntry *lookup_memmove_bridge(uint32_t a){return a==bridge.addr?&bridge:NULL;}
'''
tail=r'''
static unsigned random_value(unsigned *seed){*seed=*seed*1664525u+1013904223u;return *seed;}
static const FnEntry *expected(uint32_t a){
 if(a>=table_a[0].addr && a<=table_a[4095].addr && !((a-table_a[0].addr)%4))return &table_a[(a-table_a[0].addr)/4];
 if(a>=table_b[0].addr && a<=table_b[4095].addr && !((a-table_b[0].addr)%4))return &table_b[(a-table_b[0].addr)/4];
 return a==bridge.addr?&bridge:NULL;
}
static void *reader(void *arg){
 unsigned seed=(unsigned)(uintptr_t)arg;
 for(unsigned i=0;i<100000;i++){
  unsigned n=random_value(&seed);uint32_t a=(n&1?table_a:table_b)[(n>>1)&4095].addr;
  assert(lookup_entry(a)==expected(a));
 }
 return NULL;
}
static uint64_t ns(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return (uint64_t)t.tv_sec*1000000000ull+t.tv_nsec;}
static volatile uintptr_t sink;
static double bench(int candidate){
 uint32_t address=table_a[2000].addr;lookup_entry(address);reference_lookup(address);
 uint64_t start=ns();
 for(unsigned i=0;i<1000000;i++){
  const FnEntry *e=candidate?lookup_entry(address):reference_lookup(address);
  sink=(uintptr_t)e;
  asm volatile("" ::: "memory");
 }
 return (ns()-start)/1000000.0;
}
int main(void){
 for(unsigned i=0;i<4096;i++){table_a[i].addr=0x00400000+i*4;table_b[i].addr=0x10800000+i*4;}
 for(unsigned i=0;i<8192;i++){
  uint32_t a=(i<4096?table_a[i].addr:table_b[i-4096].addr);
  assert(lookup_entry(a)==reference_lookup(a));assert(lookup_entry(a)==expected(a));
 }
 uint32_t missing[]={0,0x003fffff,0x00400001,0x10804000,0xffffffff};
 for(unsigned i=0;i<5;i++){assert(!lookup_entry(missing[i]));assert(!reference_lookup(missing[i]));}
 assert(lookup_entry(bridge.addr)==&bridge);assert(reference_lookup(bridge.addr)==&bridge);
 atomic_store(&module_queries,0);assert(lookup_entry(bridge.addr)==&bridge);assert(!atomic_load(&module_queries));
 unsigned seed=0x316abc;
 for(unsigned i=0;i<200000;i++){
  unsigned n=random_value(&seed);uint32_t a=(n&1?table_a:table_b)[(n>>1)&4095].addr;
  if((n&15)==0)a+=1;
  assert(lookup_entry(a)==reference_lookup(a));assert(lookup_entry(a)==expected(a));
 }
 pthread_t threads[4];
 for(unsigned i=0;i<4;i++)assert(!pthread_create(&threads[i],NULL,reader,(void*)(uintptr_t)(i+1)));
 for(unsigned i=0;i<4;i++)assert(!pthread_join(threads[i],NULL));
 puts("PASS actual dispatch:8192 entries, boundaries/misses/bridge,200000 differential calls,400000 concurrent lookups");
 for(unsigned i=0;i<6;i++){
  double before,after;
  if(i&1){after=bench(1);before=bench(0);}else{before=bench(0);after=bench(1);}
  printf("BENCH pair=%u original_ns=%.3f split_ns=%.3f\n",i,before,after);
 }
 return 0;
}
'''
source=a.output/'dispatch.c';source.write_text(head+old+new+tail);binary=source.with_suffix('')
flags=['-O3','-g','-I'+str(ROOT/'runtime'),'-pthread']
if not a.android_serial:flags+=['-fsanitize=address,undefined','-fno-omit-frame-pointer']
subprocess.run([a.cc,*flags,str(source),'-o',str(binary)],check=True)
if a.android_serial:
 remote='/data/local/tmp/adobo-dispatch-'+uuid.uuid4().hex;adb=['adb','-s',a.android_serial]
 try:
  subprocess.run(adb+['push',str(binary),remote],check=True);subprocess.run(adb+['shell','chmod','700',remote],check=True)
  subprocess.run(adb+['shell',remote],check=True,timeout=45)
 finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
else:subprocess.run([str(binary.resolve())],check=True,timeout=45)

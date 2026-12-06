#!/usr/bin/env python3
"""Differentially check measured native hot paths against pre-patch lifted bodies."""
import argparse,subprocess,json,uuid
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('--cc',default='clang');p.add_argument('--android-serial');p.add_argument('--output',type=Path,required=True);a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
repo=Path(__file__).resolve().parents[2]
def body(file,name):
 s=(repo/file).read_text();first=s.index('void '+name+'(CPU *c)');last=s.index('\nvoid ',first+1);return s[first:last]
source='''#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
uint8_t *MEM;
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define SPILL() do {c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define TL8(a) M8(a)
#define TL16(a) M16(a)
#define TL32(a) M32(a)
#define TS32(a,v) (M32(a)=(v))
'''
source+=(repo/'tools/tests/fixtures/hitch_lightmap_reference.c').read_text()
source+=body('gen/materialsystem_07.c','f_1B2F6D0')
source+='#include "shader_pool_lookup.h"\n'
source+=(repo/'tools/tests/fixtures/hitch_shader_reference.c').read_text()
source+=body('gen/shaderapidx9_09.c','f_1D2EC20')
source+='''static unsigned symbol_callbacks;
static void f_30D17E0(CPU *c){
 uint32_t a=M32(c->r[4]+4),b=M32(c->r[4]+8);unsigned x,y;
 do{x=M8(a++);y=M8(b++);if(x>='A'&&x<='Z')x+=32;if(y>='A'&&y<='Z')y+=32;}while(x&&x==y);
 c->r[0]=x-y;c->r[1]=0x12345678;c->r[2]=0x87654321;c->xmm[3].u[0]^=0x20202020;c->r[4]+=4;symbol_callbacks++;
}\n'''
source+=(repo/'tools/tests/fixtures/hitch_symbol_reference.c').read_text()
source+=body('gen/client_17.c','f_30D9A90')
source+=(repo/'tools/tests/native_hotpaths_test.c').read_text()
file=a.output/'actual.c';file.write_text(source)
subprocess.run([a.cc,'-O3','-g','-fno-strict-aliasing','-fwrapv',*(['-fsanitize=address,undefined','-fno-omit-frame-pointer'] if not a.android_serial else []),'-I'+str(repo/'runtime'),str(file),'-lm','-o',str(a.output/'test')],check=True)
if a.android_serial:
 remote='/data/local/tmp/adobo-hotpaths-'+uuid.uuid4().hex
 adb=['adb','-s',a.android_serial]
 try:
  subprocess.run(adb+['push',str(a.output/'test'),remote],check=True)
  subprocess.run(adb+['shell','chmod','700',remote],check=True)
  subprocess.run(adb+['shell',remote],check=True,timeout=45)
 finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
else:subprocess.run([str((a.output/'test').resolve())],check=True)

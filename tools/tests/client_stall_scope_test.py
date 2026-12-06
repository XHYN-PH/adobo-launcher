#!/usr/bin/env python3
"""Check actual client scopes against retained bodies, including nested schemas."""
import argparse
from pathlib import Path
import re
import subprocess
import uuid

p = argparse.ArgumentParser(description=__doc__)
p.add_argument('--output', type=Path, required=True)
p.add_argument('--reference-root', type=Path, required=True)
p.add_argument('--cc', default='clang')
p.add_argument('--android-serial')
a = p.parse_args()
repo = Path(__file__).resolve().parents[2]
a.output.mkdir(parents=True, exist_ok=True)

def body(root, unit, name):
    s = (root / unit).read_text()
    return re.search(r'^void ' + name + r'\(CPU \*c\) \{\n.*?^\}', s, re.M | re.S)[0]

units = [('gen/client_16.c', 'f_3072450'), ('gen/client_22.c', 'f_31EB320')]
actual = '\n'.join(body(repo, unit, name) for unit, name in units)
reference = '\n'.join(body(a.reference_root, unit, name) for unit, name in units)
for _, name in units:
    reference = reference.replace(name, 'reference_' + name)
calls = set(re.findall(r'\b(f_[0-9A-F]+)\(c\)', actual)) - {n for _, n in units}
head = r'''
#define _GNU_SOURCE
#include "x86.h"
#include "rt_table.h"
#include "stall_trace.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
uint8_t *MEM;
int rt_stall_enabled,rt_stall_frame_only,rt_stall_model_detail;
static __thread unsigned client_fields_depth,client_setup_depth;
static unsigned setup_calls,fields_calls;
static unsigned matching_setup,reference_mode;
void reference_f_3072450(CPU *c);
void f_3072450(CPU *c);
void rt_stall_finish(enum StallKind k,uint64_t b,uint64_t v) {
    assert(b && v==1);
    if(k==STALL_CLIENT_SETUP)++setup_calls;
    else { assert(k==STALL_CLIENT_FIELDS);++fields_calls; }
}
void rt_call(CPU *c,uint32_t t) { (void)c;(void)t;abort(); }
void rt_call_ic(CPU *c,uint32_t t,const FnEntry **e) { (void)e;rt_call(c,t); }
#define SPILL() do{c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define TL8(a) M8(a)
#define TL16(a) M16(a)
#define TL32(a) M32(a)
#define TS8(a,v) (M8(a)=(v))
#define TS16(a,v) (M16(a)=(v))
#define TS32(a,v) (M32(a)=(v))
'''
head += '\n'.join('void ' + n + '(CPU *c);' for n in calls | {n for _, n in units})
for n in sorted(calls):
    if n == 'f_31EAAE0':
        head += '\nvoid '+n+'(CPU *c){c->r[0]=0x123;c->r[4]+=8;}'
    elif n == 'f_30D17E0':
        head += '\nvoid '+n+'(CPU *c){c->r[0]=matching_setup ? (--matching_setup,0) : 1;c->r[4]+=4;}'
    elif n == 'f_306FC10':
        head += '\nvoid '+n+'(CPU *c){CPU child=*c;child.r[4]=0x30000;M32(0x30000)=0x1234;M32(0x30004)=0x50000;if(reference_mode)reference_f_3072450(&child);else f_3072450(&child);c->r[4]+=8;}'
    elif n == 'f_2D011D0':
        head += '\nvoid '+n+'(CPU *c){c->r[0]=0x68000;c->r[4]+=4;}'
    elif n == 'f_306E800':
        head += '\nvoid '+n+'(CPU *c){c->r[0]=c->r[1];c->r[4]+=4;}'
    elif n == 'f_31EB2C0':
        head += '\nvoid '+n+'(CPU *c){c->r[0]=0x60000;c->r[4]+=8;}'
    elif n == 'f_30703F0':
        head += '\nvoid '+n+'(CPU *c){c->r[4]+=8;}'
    else:
        head += '\nvoid '+n+'(CPU *c){(void)c;abort();}' 
main = r'''
int main(void) {
    enum { SIZE=0x80000, SP=0x10000, META=0x40000 };
    uint8_t *initial=malloc(SIZE),*expected=malloc(SIZE),*storage=malloc(SIZE);
    assert(initial && expected && storage);MEM=storage;
    unsigned cases=0;
    for(unsigned mode=0;mode<3;++mode)for(unsigned depth=0;depth<32;++depth) {
        memset(initial,0,SIZE);MEM=initial;
        M32(SP)=0x1234;M32(SP+4)=0x60000;M32(SP+8)=META;
        for(unsigned d=0;d<depth;++d) {
            uint32_t m=META+d*128;
            M32(m+8)=6; /* Existing scalar field skipped by the original. */
            M32(m+12)=4;
            if(d+1<depth)M32(m+36)=m+128; /* Recursive schema. */
        }
        CPU before,ref,got;memset(&before,0xa5,sizeof before);
        before.r[4]=SP;before.r[1]=0x65000;
        ref=before;got=before;MEM=storage;memcpy(MEM,initial,SIZE);
        rt_stall_enabled=0;reference_f_31EB320(&ref);memcpy(expected,MEM,SIZE);
        rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);
        setup_calls=fields_calls=0;memcpy(MEM,initial,SIZE);f_31EB320(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(!client_fields_depth && !setup_calls && fields_calls==(mode==1));++cases;
        /* The early rejected-class exit must restore the exact guest frame. */
        rt_stall_enabled=0;ref=before;memcpy(MEM,initial,SIZE);reference_f_3072450(&ref);
        memcpy(expected,MEM,SIZE);got=before;memcpy(MEM,initial,SIZE);
        rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);setup_calls=fields_calls=0;
        f_3072450(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(setup_calls==(mode==1) && !fields_calls && !client_setup_depth);++cases;
    }

    /* Reenter the actual setup body from a callback on its allocating path. */
    for(unsigned mode=0;mode<3;++mode) {
        memset(initial,0,SIZE);MEM=initial;M32(SP)=0x1234;M32(SP+4)=0x50000;
        M32(0x60000)=4;M32(0x60008)=0x61000;M8(0x61000)=1;
        M32(0x65050)=4;M32(0x6504c)=0x62000;
        CPU ref,got;memset(&ref,0xa5,sizeof ref);ref.r[4]=SP;ref.r[1]=0x65000;got=ref;
        MEM=storage;memcpy(MEM,initial,SIZE);rt_stall_enabled=0;reference_mode=1;matching_setup=1;
        reference_f_3072450(&ref);memcpy(expected,MEM,SIZE);
        memcpy(MEM,initial,SIZE);rt_stall_enabled=(mode!=0);rt_stall_frame_only=(mode==2);
        reference_mode=0;matching_setup=1;setup_calls=fields_calls=0;f_3072450(&got);
        assert(!memcmp(&ref,&got,sizeof ref));assert(!memcmp(MEM,expected,SIZE));
        assert(setup_calls==(mode==1) && !fields_calls && !client_setup_depth);++cases;
    }
    free(initial);free(expected);free(storage);
    printf("Client scope: %u full CPU/memory cases; depth0..31, off/light/frame-only, recursive setup/outer-only accounting passed\n",cases);
}
'''
file = a.output / 'actual.c'
binary = a.output / 'test'
file.write_text(head + '\n' + reference + '\n' + actual + '\n' + main)
flags = ['-O2', '-g', '-fno-strict-aliasing', '-fwrapv', '-I'+str(repo/'runtime')]
if not a.android_serial:
    flags += ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
subprocess.run([a.cc, *flags, str(file), '-pthread', '-lm', '-o', str(binary)], check=True)
if a.android_serial:
    adb = ['adb', '-s', a.android_serial]
    remote = '/data/local/tmp/adobo-client-scope-'+uuid.uuid4().hex
    try:
        subprocess.run(adb+['push', str(binary), remote], check=True)
        subprocess.run(adb+['shell', 'chmod', '700', remote], check=True)
        subprocess.run(adb+['shell', remote], check=True, timeout=45)
    finally:
        subprocess.run(adb+['shell', 'rm', '-f', remote], check=False)
else:
    subprocess.run([str(binary.resolve())], check=True, timeout=45)

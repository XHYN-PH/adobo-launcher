#!/usr/bin/env python3
"""Run actual CPU/path/VA implementations against their retained contracts."""
from pathlib import Path
import argparse,re,subprocess,uuid,shutil
p=argparse.ArgumentParser();p.add_argument('--output',type=Path,required=True);p.add_argument('--cc',default='clang');p.add_argument('--android-serial');p.add_argument('--strict-normal',action='store_true');a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
repo=Path(__file__).resolve().parents[2];fixtures=repo/'tools/tests/fixtures'
def function(file,name):
 s=(repo/file).read_text();first=s.index('void '+name+'(CPU *c)');last=s.index('\nvoid ',first+1);return s[first:last]
normal='''#define _GNU_SOURCE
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
'''+function('gen/studiorender_01.c','f_2109A70')+(fixtures/'normal_pack_guard_main.c').read_text()
assert 'if (!native_normal_pack_try(c)) f_2109A70(c);' in (repo/'gen/studiorender_19.c').read_text()
va='''#define _GNU_SOURCE
#include "rt.h"
#include <assert.h>
#include <sys/mman.h>
#include <string.h>
uint8_t *MEM;size_t g_arena_size;
#define STALL_VA_ALLOC 0
#define STALL_VA_FAIL 1
static void rt_stall_count(int k,uint64_t v){(void)k;(void)v;}
static uint64_t rt_stall_begin(void){return 0;}
static void rt_stall_finish(int k,uint64_t b,uint64_t v){(void)k;(void)b;(void)v;}
'''
old=(fixtures/'va_regions_reference.c').read_text();old=re.sub(r'\b(g_regions|g_nregions|g_va_lock|gvalloc|gvfree)\b',lambda m:'old_'+m[1],old)
source=(repo/'runtime/shims/heap.c').read_text();va+=old+source[source.index('/* ---- VirtualAlloc:'):]+(fixtures/'va_regions_main.c').read_text()
source=(repo/'runtime/shims/kernel32.c').read_text();first=source.index('typedef struct { char dir[1024]');last=source.index('static void mkdirs_for',first)
path='''#define _GNU_SOURCE
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <pthread.h>
#include <assert.h>
#include <dirent.h>
#include <sys/stat.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include "stall_trace.h"
int rt_stall_enabled=1; int rt_stall_frame_only=0, rt_stall_model_detail=0;static unsigned stat_calls,parent_hits;
static int counted_stat(const char *p,struct stat *s){++stat_calls;return stat(p,s);}
#define stat(...) counted_stat(__VA_ARGS__)
void rt_stall_finish(enum StallKind k,uint64_t b,uint64_t v){(void)k;(void)b;(void)v;}
void rt_stall_count(enum StallKind k,uint64_t v){if(k==STALL_PARENT_HIT)parent_hits+=v;}
static char g_game_dir[1024],g_save_dir[1024];
static const char *k_win_game_prefix="\\\\left4dead2\\\\",*k_win_user_prefix="\\\\users\\\\player\\\\";
'''+source[first:last]+(fixtures/'missing_parent_main.c').read_text()
for name,body in [('normal',normal),('va',va),('path',path)]:
 if a.strict_normal and name!='normal':continue
 file=a.output/(name+'.c');binary=file.with_suffix('');file.write_text(body)
 flags=['-O3','-g','-fno-strict-aliasing','-fwrapv','-I'+str(repo/'runtime')]
 if a.strict_normal:flags+=['-DLB_STRICT_ORDER']
 if not a.android_serial:flags+=['-fsanitize=address,undefined','-fno-omit-frame-pointer']
 subprocess.run([a.cc,*flags,str(file),'-lm','-pthread','-o',str(binary)],check=True)
 if a.android_serial:
  remote='/data/local/tmp/adobo-contract-'+uuid.uuid4().hex;adb=['adb','-s',a.android_serial]
  try:
   subprocess.run(adb+['push',str(binary),remote],check=True);subprocess.run(adb+['shell','chmod','700',remote],check=True)
   subprocess.run(adb+['shell',remote],check=True,timeout=60)
  finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
 else:subprocess.run([str(binary.resolve())],check=True,timeout=90)
# Deterministic old-bug reproduction: unchanged mtime with stale case listing.
if not a.android_serial and not a.strict_normal:
 old=(fixtures/'dircache_forget_reference.c').read_text();broken=re.sub(r'^static void dircache_forget\(.*?^\}',lambda m:old,path,count=1,flags=re.M|re.S)
 file=a.output/'old-invalidation.c';file.write_text(broken);binary=file.with_suffix('')
 subprocess.run([a.cc,'-O2','-I'+str(repo/'runtime'),str(file),'-lm','-pthread','-o',str(binary)],check=True)
 result=subprocess.run([str(binary.resolve())],capture_output=True,text=True);(a.output/'old-invalidation.log').write_text(result.stdout+result.stderr)
 assert result.returncode!=0 and 'rt_host_path' in result.stderr
 root=re.search(r'test_root=(/tmp/adobo-path-[A-Za-z0-9]+)',result.stdout)
 if root:shutil.rmtree(root[1])
 print('Old invalidation reproduces stale listing at equal mtime; corrected path passes.')

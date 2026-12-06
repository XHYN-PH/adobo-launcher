#!/usr/bin/env python3
"""Inject allocation failures into the actual directory cache and resolver."""
from pathlib import Path
import argparse, subprocess, uuid

p=argparse.ArgumentParser()
p.add_argument('--output',type=Path,required=True)
p.add_argument('--cc',default='clang')
p.add_argument('--android-serial')
p.add_argument('--fixture',type=Path,help='Alternative contract fixture for the actual cache/resolver')
a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
repo=Path(__file__).resolve().parents[2]
s=(repo/'runtime/shims/kernel32.c').read_text()
first=s.index('typedef struct { char dir[1024]')
last=s.index('static void mkdirs_for',first)
head=r'''#define _GNU_SOURCE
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
int rt_stall_enabled,rt_stall_frame_only,rt_stall_model_detail;
void rt_stall_finish(enum StallKind k,uint64_t b,uint64_t v){(void)k;(void)b;(void)v;}
void rt_stall_count(enum StallKind k,uint64_t v){(void)k;(void)v;}
static char g_game_dir[1024],g_save_dir[1024];
static const char *k_win_game_prefix="\\left4dead2\\",*k_win_user_prefix="\\users\\player\\";
static unsigned alloc_calls,fail_hits,stream_reads;
static int fail_at,empty_stream;
static void *fault_realloc(void *p,size_t size){
 ++alloc_calls;
 if(fail_at<0 || alloc_calls==(unsigned)fail_at){++fail_hits;errno=ENOMEM;return NULL;}
 return realloc(p,size);
}
static struct dirent *counted_readdir(DIR *d){++stream_reads;return empty_stream ? NULL : readdir(d);}
#define realloc(p,n) fault_realloc(p,n)
#define readdir(d) counted_readdir(d)
'''
body=head+s[first:last]+'\n#undef realloc\n#undef readdir\n'+(a.fixture or repo/'tools/tests/fixtures/directory_cache_oom_main.c').read_text()
source=a.output/'directory-oom.c';source.write_text(body);binary=source.with_suffix('')
flags=['-O2','-g','-I'+str(repo/'runtime')]
if not a.android_serial:flags+=['-fsanitize=address,undefined','-fno-omit-frame-pointer']
subprocess.run([a.cc,*flags,str(source),'-lm','-pthread','-o',str(binary)],check=True)
if a.android_serial:
 adb=['adb','-s',a.android_serial];remote='/data/local/tmp/adobo-diroo-'+uuid.uuid4().hex
 try:
  subprocess.run(adb+['push',str(binary),remote],check=True)
  subprocess.run(adb+['shell','chmod','700',remote],check=True)
  subprocess.run(adb+['shell',remote],check=True,timeout=40)
 finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
else:subprocess.run([str(binary.resolve())],check=True,timeout=40)

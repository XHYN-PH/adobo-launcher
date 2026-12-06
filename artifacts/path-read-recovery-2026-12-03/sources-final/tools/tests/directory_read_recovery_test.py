#!/usr/bin/env python3
"""Exercise real resolver bodies with per-thread filesystem fault injection."""
from pathlib import Path
import argparse,subprocess,uuid
p=argparse.ArgumentParser()
p.add_argument('--output',type=Path,required=True)
p.add_argument('--cc',default='clang')
p.add_argument('--android-serial')
a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
repo=Path(__file__).resolve().parents[2]
s=(repo/'runtime/shims/kernel32.c').read_text()
first=s.index('typedef struct { char dir[1024]');last=s.index('static void mkdirs_for',first)
head=r'''#define _GNU_SOURCE
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <pthread.h>
#include <stdatomic.h>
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
static __thread int read_at,reads,persistent_read,open_errors,stat_errors,alloc_errors,taint_errno;
static __thread int fault_errno;
static __thread const char *stat_error_path;
static atomic_uint total_reads;
static void reset_faults(void){read_at=reads=persistent_read=open_errors=stat_errors=alloc_errors=taint_errno=0;fault_errno=EIO;stat_error_path=NULL;}
static int consume(int *n){if(!*n)return 0;if(*n>0)--*n;return 1;}
static int checked_stat(const char *p,struct stat *st){if(stat_errors && (!stat_error_path || !strcmp(p,stat_error_path)) && consume(&stat_errors)){errno=fault_errno;return -1;}return stat(p,st);}
static DIR *checked_opendir(const char *p){if(consume(&open_errors)){errno=fault_errno;return NULL;}return opendir(p);}
static struct dirent *checked_readdir(DIR *d){atomic_fetch_add(&total_reads,1);++reads;if(persistent_read || (read_at && reads==read_at)){read_at=0;errno=fault_errno;return NULL;}return readdir(d);}
static void *checked_realloc(void *p,size_t n){if(consume(&alloc_errors)){errno=ENOMEM;return NULL;}void *q=realloc(p,n);if(taint_errno)errno=EIO;return q;}
#define stat(...) checked_stat(__VA_ARGS__)
#define opendir(p) checked_opendir(p)
#define readdir(d) checked_readdir(d)
#define realloc(p,n) checked_realloc(p,n)
'''
body=head+s[first:last]+'''\n#undef stat
#undef opendir
#undef readdir
#undef realloc
'''+(repo/'tools/tests/fixtures/directory_read_recovery_main.c').read_text()
source=a.output/'directory-recovery.c';source.write_text(body);binary=source.with_suffix('')
flags=['-O2','-g','-I'+str(repo/'runtime')]
if not a.android_serial:flags+=['-fsanitize=address,undefined','-fno-omit-frame-pointer']
subprocess.run([a.cc,*flags,str(source),'-lm','-pthread','-o',str(binary)],check=True)
if a.android_serial:
 adb=['adb','-s',a.android_serial];remote='/data/local/tmp/adobo-dirrecover-'+uuid.uuid4().hex
 try:
  subprocess.run(adb+['push',str(binary),remote],check=True)
  subprocess.run(adb+['shell','chmod','700',remote],check=True)
  subprocess.run(adb+['shell',remote],check=True,timeout=60)
 finally:subprocess.run(adb+['shell','rm','-f',remote],check=False)
else:subprocess.run([str(binary.resolve())],check=True,timeout=60)

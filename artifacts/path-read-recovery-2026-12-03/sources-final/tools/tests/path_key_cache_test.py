#!/usr/bin/env python3
"""Run the actual resolver/cache with counted backing lookups and path aliases."""
from pathlib import Path
import argparse,subprocess
p=argparse.ArgumentParser();p.add_argument('--output',type=Path,required=True);a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
r=Path(__file__).resolve().parents[2];s=(r/'runtime/shims/kernel32.c').read_text();first=s.index('typedef struct {\n    uint64_t hash;');last=s.index('static void dircache_forget',first);cache=s[first:last];first=s.index('int rt_host_path(');last=s.index('\nstatic void mkdirs_for',first);resolver=s[first:last]
head=r'''#define _GNU_SOURCE
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <pthread.h>
#include <assert.h>
static unsigned backing_calls;
static int trigger_epoch_change;
static int resolution_errors;
static void change_epoch(void);
static char g_game_dir[1024]="/mock/game",g_save_dir[1024]="/mock/save";
static const char *k_win_game_prefix="\\left4dead2\\",*k_win_user_prefix="\\users\\player\\";
static uint64_t rt_stall_begin(void){return 0;}
#define STALL_FILE_PATH 0
#define STALL_PATH_HIT 1
#define STALL_PATH_MISS 2
#define STALL_PATH_REPLACE 3
static void rt_stall_count(int k,uint64_t v){(void)k;(void)v;}
static void rt_stall_finish(int k,uint64_t begin,uint64_t value){(void)k;(void)begin;(void)value;}
static int resolve_ci(char *path){backing_calls++;if(trigger_epoch_change){trigger_epoch_change=0;change_epoch();}if(resolution_errors){--resolution_errors;return -1;}return strstr(path,"missing")==NULL;}
static int resolve_asset_ci(char *path,int immutable){(void)immutable;return resolve_ci(path);}
'''
main=r'''static void change_epoch(void){++g_pathcache_gen;}
int main(void){
 const char *paths[]={"C:\\Left4Dead2\\Materials\\Wall.vmt","c:/left4dead2/materials/wall.vmt","C:\\LEFT4DEAD2/materials\\WALL.vmt"};
 char out[1024],first[1024];
 for(unsigned i=0;i<3;++i){assert(fnv1a_ci(paths[0])==fnv1a_ci(paths[i]));assert(rt_host_path(paths[i],out,sizeof(out)));if(!i)strcpy(first,out);else {if(backing_calls!=1){printf("Baseline alias cache misses reproduced: %u lookups instead of1\n",backing_calls);return 42;}assert(!strcmp(first,out));}}
 if(backing_calls!=1){printf("Baseline alias cache misses reproduced: %u lookups instead of1\n",backing_calls);return 42;}
 g_pathcache_gen++;assert(rt_host_path(paths[1],out,sizeof(out)));assert(backing_calls==2);
 unsigned n=backing_calls;assert(!rt_host_path("C:\\Left4Dead2\\missing.vmt",out,sizeof(out)));unsigned miss=backing_calls;
 assert(miss>n);assert(!rt_host_path("c:/left4dead2/MISSING.vmt",out,sizeof(out)));assert(backing_calls==miss);
 n=backing_calls;assert(rt_host_path("C:\\Left4Dead2\\cfg\\test.cfg",out,sizeof(out)));assert(rt_host_path("c:/left4dead2/CFG/test.cfg",out,sizeof(out)));assert(backing_calls==n+2);
 trigger_epoch_change=1;n=backing_calls;assert(rt_host_path("C:\\Left4Dead2\\race.vmt",out,sizeof(out)));unsigned after_race=backing_calls;assert(after_race>n);assert(rt_host_path("C:\\Left4Dead2\\race.vmt",out,sizeof(out)));assert(backing_calls>after_race);
 trigger_epoch_change=1;n=backing_calls;assert(!rt_host_path("C:\\Left4Dead2\\missing_race.vmt",out,sizeof(out)));after_race=backing_calls;assert(after_race>n);assert(!rt_host_path("C:\\Left4Dead2\\missing_race.vmt",out,sizeof(out)));assert(backing_calls>after_race);
 resolution_errors=2;n=backing_calls;assert(!rt_host_path("C:\\Left4Dead2\\read_error.vmt",out,sizeof(out)));after_race=backing_calls;assert(after_race==n+2);assert(rt_host_path("C:\\Left4Dead2\\read_error.vmt",out,sizeof(out)));assert(backing_calls>after_race);
 resolution_errors=1;assert(rt_host_path("C:\\Left4Dead2\\fallback_error.vmt",out,sizeof(out)));strcpy(first,out);after_race=backing_calls;assert(rt_host_path("C:\\Left4Dead2\\fallback_error.vmt",out,sizeof(out)));assert(backing_calls>after_race && strcmp(first,out));
 puts("Actual path cache: aliases, generation races, negative/mutable policy and error/fallback recovery without stale publication passed");return 0;}
'''
# The raw Python string above deliberately carries C backslash escapes.
for old in (False,True):
 body=head+cache+(resolver.replace('path_key_equal_ci(s->win, win)','!strcasecmp(s->win, win)') if old else resolver)+main
 file=a.output/('old.c' if old else 'fixed.c');file.write_text(body);binary=file.with_suffix('')
 subprocess.run(['clang','-O2','-g','-fsanitize=address,undefined',str(file),'-pthread','-o',str(binary)],check=True)
 result=subprocess.run([str(binary.resolve())],capture_output=True,text=True);assert result.returncode==(42 if old else 0),result.stdout+result.stderr;print(result.stdout.strip())

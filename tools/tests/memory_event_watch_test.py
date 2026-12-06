#!/usr/bin/env python3
"""Exercise the actual callback and shutdown against real SDL event watchers."""
from pathlib import Path
import argparse,subprocess
ROOT=Path(__file__).resolve().parents[2]
p=argparse.ArgumentParser();p.add_argument('--output',type=Path,required=True);a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
s=(ROOT/'runtime/platform_sdl.c').read_text()
def body(anchor):
 first=s.index(anchor);last=s.index('\n}',first)+2;return s[first:last]
callback=body('static bool platform_memory_watch(');shutdown=body('void platform_shutdown(')
registration=next(line.strip() for line in s.splitlines() if 'g_memory_watch_installed = SDL_AddEventWatch' in line)
head=r'''#include <SDL3/SDL.h>
#include <assert.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>
static bool g_memory_watch_installed;
static SDL_Window *g_window;
static atomic_uint trimmed;
size_t rt_file_cache_trim(void){atomic_fetch_add(&trimmed,1);return 42;}
#define LOG(...) ((void)0)
'''
main=r'''
static void *producer(void *unused){
 (void)unused;
 for(unsigned i=0;i<1000;i++){SDL_Event event={0};event.type=SDL_EVENT_LOW_MEMORY;assert(SDL_PushEvent(&event));}
 return NULL;
}
int main(void){
 assert(SDL_Init(SDL_INIT_EVENTS));
 REGISTRATION
 assert(g_memory_watch_installed);
 SDL_Event e={0};e.type=SDL_EVENT_LOW_MEMORY;assert(SDL_PushEvent(&e));
 assert(atomic_load(&trimmed)==1); // Callback runs before any queue polling.
 while(SDL_PollEvent(&e)){}
 assert(atomic_load(&trimmed)==1);
 pthread_t threads[4];for(unsigned i=0;i<4;i++)assert(!pthread_create(&threads[i],NULL,producer,NULL));
 for(unsigned i=0;i<4;i++)assert(!pthread_join(threads[i],NULL));
 assert(atomic_load(&trimmed)==4001);
 platform_shutdown();assert(!g_memory_watch_installed);
 assert(SDL_Init(SDL_INIT_EVENTS));e.type=SDL_EVENT_LOW_MEMORY;assert(SDL_PushEvent(&e));
 assert(atomic_load(&trimmed)==4001);SDL_Quit();
 printf("PASS actual SDL callback: immediate delivery,4000 concurrent notifications,shutdown removal; SDL=%d\n",SDL_GetVersion());
}
'''.replace('REGISTRATION',registration)
source=a.output/'memory-events.c';source.write_text(head+callback+shutdown+main)
flags=subprocess.check_output(['pkg-config','--cflags','--libs','sdl3'],text=True).split()
binary=source.with_suffix('');subprocess.run(['clang','-O2','-g','-fsanitize=address,undefined','-fno-omit-frame-pointer',str(source),*flags,'-pthread','-o',str(binary)],check=True)
subprocess.run([str(binary.resolve())],check=True)

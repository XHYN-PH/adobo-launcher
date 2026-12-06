#include <SDL3/SDL.h>
#include <assert.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>
static bool g_memory_watch_installed;
static SDL_Window *g_window;
static atomic_uint trimmed;
size_t rt_file_cache_trim(void){atomic_fetch_add(&trimmed,1);return 42;}
#define LOG(...) ((void)0)
static bool platform_memory_watch(void *unused, SDL_Event *event) {
    (void)unused;
    if (event->type == SDL_EVENT_LOW_MEMORY) {
        extern size_t rt_file_cache_trim(void);
        size_t bytes = rt_file_cache_trim();
        LOG("[MEM] low-memory: directory-name cache trimmed logical_bytes=%zu", bytes);
    }
    return true;
}void platform_shutdown(void) {
    if (g_memory_watch_installed) {
        SDL_RemoveEventWatch(platform_memory_watch, NULL);
        g_memory_watch_installed = false;
    }
    if (g_window) { SDL_DestroyWindow(g_window); g_window = NULL; }
    SDL_Quit();
}
static void *producer(void *unused){
 (void)unused;
 for(unsigned i=0;i<1000;i++){SDL_Event event={0};event.type=SDL_EVENT_LOW_MEMORY;assert(SDL_PushEvent(&event));}
 return NULL;
}
int main(void){
 assert(SDL_Init(SDL_INIT_EVENTS));
 g_memory_watch_installed = SDL_AddEventWatch(platform_memory_watch, NULL);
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

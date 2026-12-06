#define _GNU_SOURCE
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
typedef struct {
    uint64_t hash;
    uint32_t gen;
    int exists;
    char win[256];
    char host[384];
} PathCacheSlot;
#define PATHCACHE_SLOTS 2048
static PathCacheSlot g_pathcache[PATHCACHE_SLOTS];
static uint32_t g_pathcache_gen = 1;
static pthread_mutex_t g_pathcache_mu = PTHREAD_MUTEX_INITIALIZER;
/* Missing immutable asset parents often receive many sibling probes. Reuse
 * their negative resolution only within the existing path-cache generation. */
typedef struct { uint64_t hash; uint32_t gen; char parent[384]; } MissingParent;
static MissingParent g_missing_parents[256];


static uint64_t fnv1a_ci(const char *s) {
    uint64_t h = 14695981039346656037ULL;
    for (const unsigned char *p = (const unsigned char *)s; *p; p++) {
        unsigned char c = *p;
        if (c >= 'A' && c <= 'Z') c += 32;
        else if (c == '\\') c = '/';
        h ^= c;
        h *= 1099511628211ULL;
    }
    return h ? h : 1;
}

/* Cache keys must use the same separator/case folding as fnv1a_ci and
 * rt_host_path. Otherwise equivalent Windows paths evict each other's hits. */
static int path_key_equal_ci(const char *a, const char *b) {
    for (;;) {
        unsigned char x=(unsigned char)*a++, y=(unsigned char)*b++;
        if (x>='A' && x<='Z') x+='a'-'A';
        if (y>='A' && y<='Z') y+='a'-'A';
        if (x=='\\') x='/';
        if (y=='\\') y='/';
        if (x!=y) return 0;
        if (!x) return 1;
    }
}

static int is_mutable_cache_skip(const char *win) {
    if (!win || !win[0]) return 1;
    if (strlen(win) >= 250) return 1;
    /* Skip paths in mutable folders/logs/configs/saves */
    if (strcasestr(win, "cfg\\") || strcasestr(win, "cfg/") ||
        strcasestr(win, "save\\") || strcasestr(win, "save/") ||
        strcasestr(win, "addons\\") || strcasestr(win, "addons/") ||
        strcasestr(win, "screenshots\\") || strcasestr(win, "screenshots/") ||
        strcasestr(win, "console.log") || strcasestr(win, "adobo_debug") ||
        strcasestr(win, ".cfg") || strcasestr(win, ".log") ||
        strcasestr(win, ".sav") || strcasestr(win, ".dem") ||
        strcasestr(win, ".txt") || strcasestr(win, ".tmp")) {
        return 1;
    }
    return 0;
}

int rt_host_path(const char *win, char *out, size_t outsz) {
    uint64_t path_begin = rt_stall_begin();
    int can_cache = !is_mutable_cache_skip(win);
    uint64_t pc_hash = can_cache ? fnv1a_ci(win) : 0;
    uint32_t lookup_generation=0;
    if (can_cache) {
        uint32_t idx = (uint32_t)(pc_hash & (PATHCACHE_SLOTS - 1));
        pthread_mutex_lock(&g_pathcache_mu);
        lookup_generation=g_pathcache_gen;
        PathCacheSlot *s = &g_pathcache[idx];
        if (s->gen == g_pathcache_gen && s->hash == pc_hash && path_key_equal_ci(s->win, win)) {
            int ex = s->exists;
            snprintf(out, outsz, "%s", s->host);
            pthread_mutex_unlock(&g_pathcache_mu);
            if (path_begin) rt_stall_count(STALL_PATH_HIT,1);
            if (path_begin) rt_stall_finish(STALL_FILE_PATH, path_begin, ex);
            return ex;
        }
        pthread_mutex_unlock(&g_pathcache_mu);
        if (path_begin) rt_stall_count(STALL_PATH_MISS,1);
    }

    char tmp[1024];
    size_t n = 0;
    const char *p = win;
    if (p[0] && p[1] == ':') p += 2;
    for (; *p && n < sizeof tmp - 1; p++) tmp[n++] = *p == '/' ? '\\' : *p;
    tmp[n] = 0;
    const char *rel = tmp;
    const char *root = NULL;
    if (!strncasecmp(tmp, k_win_game_prefix, strlen(k_win_game_prefix))) {
        root = g_game_dir;
        rel = tmp + strlen(k_win_game_prefix);
    } else if (!strncasecmp(tmp, k_win_user_prefix, strlen(k_win_user_prefix))) {
        root = g_save_dir;
        rel = tmp + strlen(k_win_user_prefix);
    } else if (tmp[0] == '\\') {
        root = g_save_dir; /* unknown absolute path: sandbox it */
        rel = tmp + 1;
    }
    if (root) {
        snprintf(out, outsz, "%s/%s", root, rel);
    } else {
        while (rel[0] == '.' && (rel[1] == '\\' || rel[1] == '/')) rel += 2;
        if (rel[0] == '/' || rel[0] == '\\') rel++;
        snprintf(out, outsz, "%s/%s", g_game_dir, rel);
    }
    for (char *q = out; *q; q++) if (*q == '\\') *q = '/';
    /* collapse "//" and "./" */
    int resolved = resolve_asset_ci(out,can_cache);
    int exists = resolved > 0, reliable = resolved >= 0;
    if (!exists && root == g_game_dir) {
        char probe[1024];
        snprintf(probe, sizeof probe, "%s/left4dead2/%s", g_game_dir, rel);
        for (char *q = probe; *q; q++) if (*q == '\\') *q = '/';
        int fallback = resolve_asset_ci(probe,can_cache);
        reliable = reliable && fallback >= 0;
        if (fallback > 0) {
            snprintf(out, outsz, "%s", probe);
            exists = 1;
        }
    }
    if (can_cache && reliable && strlen(out) < sizeof(g_pathcache[0].host)) {
        uint32_t idx = (uint32_t)(pc_hash & (PATHCACHE_SLOTS - 1));
        pthread_mutex_lock(&g_pathcache_mu);
        if (lookup_generation==g_pathcache_gen) {
        PathCacheSlot *s = &g_pathcache[idx];
        if (path_begin && s->gen==g_pathcache_gen && s->hash &&
            (s->hash!=pc_hash || !path_key_equal_ci(s->win,win))) rt_stall_count(STALL_PATH_REPLACE,1);
        s->hash = pc_hash;
        s->gen = g_pathcache_gen;
        s->exists = exists;
        snprintf(s->win, sizeof s->win, "%s", win);
        snprintf(s->host, sizeof s->host, "%s", out);
        }
        pthread_mutex_unlock(&g_pathcache_mu);
    }
    if (path_begin) rt_stall_finish(STALL_FILE_PATH, path_begin, exists);
    return exists;
}
static void change_epoch(void){++g_pathcache_gen;}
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

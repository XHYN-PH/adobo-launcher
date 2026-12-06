#define _GNU_SOURCE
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
typedef struct { char dir[1024]; time_t mtime; long mtime_ns; char *names; size_t len; } DirCache;
#define DIRCACHE_SLOTS 512
static DirCache g_dircache[DIRCACHE_SLOTS];
static int g_dircache_next;
static pthread_mutex_t g_dircache_mu = PTHREAD_MUTEX_INITIALIZER;

/* Drop only optional directory-name storage. Resolved path/negative entries
 * contain copies, not pointers into these lists, and remain useful after trim.
 * Return logical name bytes; allocator capacity can be larger. */
size_t rt_file_cache_trim(void) {
    size_t bytes = 0;
    pthread_mutex_lock(&g_dircache_mu);
    for (int i = 0; i < DIRCACHE_SLOTS; ++i) {
        bytes += g_dircache[i].len;
        free(g_dircache[i].names);
        g_dircache[i] = (DirCache){0};
    }
    pthread_mutex_unlock(&g_dircache_mu);
    return bytes;
}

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

static void dircache_forget(const char *dir) {
    /* Clear directory listings before publishing the new path generation, so
     * a concurrent lookup cannot publish a stale negative under the new epoch. */
    pthread_mutex_lock(&g_dircache_mu);
    for (int i=0;i<DIRCACHE_SLOTS;++i)
        if (g_dircache[i].dir[0] && (!dir || !dir[0] || !strcmp(g_dircache[i].dir,dir)))
            g_dircache[i].dir[0]=0;
    pthread_mutex_unlock(&g_dircache_mu);
    pthread_mutex_lock(&g_pathcache_mu);
    ++g_pathcache_gen;
    pthread_mutex_unlock(&g_pathcache_mu);
}

/* Finds `comp` in directory `dir` ignoring case; copies the real name into comp.
   When `known_st` is non-NULL, skips redundant stat(dir) syscall across FUSE.
   Returns 1 found, 0 confirmed absent, -1 unresolved due to a filesystem error. */
static int path_absence_error(int error) { return error == ENOENT || error == ENOTDIR; }

static int dir_lookup_ci_st(const char *dir, const struct stat *known_st, char *comp, size_t compsz) {
    uint64_t lookup_begin=rt_stall_begin(), comparisons=0;
    struct stat st;
    if (known_st) {
        st = *known_st;
    } else if (stat(dir, &st) != 0) {
        int error = errno;
        if (lookup_begin) rt_stall_finish(STALL_DIR_LOOKUP,lookup_begin,0);
        errno = error;
        return path_absence_error(error) ? 0 : -1;
    }
    pthread_mutex_lock(&g_dircache_mu);
    DirCache *dc = NULL;
    for (int i = 0; i < DIRCACHE_SLOTS; i++)
        if (g_dircache[i].dir[0] && !strcmp(g_dircache[i].dir, dir) &&
            g_dircache[i].mtime == st.st_mtim.tv_sec && g_dircache[i].mtime_ns == st.st_mtim.tv_nsec) {
            dc = &g_dircache[i];
            break;
        }
    if (!dc) {
        DIR *d = opendir(dir);
        if (!d) {
            int error = errno;
            pthread_mutex_unlock(&g_dircache_mu);
            if (lookup_begin) rt_stall_finish(STALL_DIR_LOOKUP,lookup_begin,0);
            errno = error;
            return path_absence_error(error) ? 0 : -1;
        }
        dc = &g_dircache[g_dircache_next++ & (DIRCACHE_SLOTS - 1)];
        free(dc->names);
        dc->names = NULL; dc->len = 0; dc->dir[0] = 0;
        size_t cap = 0;
        int cache_failed = 0, read_error = 0;
        struct dirent *de;
        for (;;) {
            errno = 0;
            de = readdir(d);
            if (!de) { read_error = errno; break; }
            size_t l = strlen(de->d_name) + 1;
            if (l > SIZE_MAX - dc->len) { cache_failed = 1; break; }
            size_t needed = dc->len + l;
            if (needed > cap) {
                size_t next_cap = needed <= SIZE_MAX / 2 ? needed * 2 : needed;
                char *names = realloc(dc->names, next_cap);
                if (!names) { cache_failed = 1; break; }
                dc->names = names; cap = next_cap;
            }
            memcpy(dc->names + dc->len, de->d_name, l);
            dc->len += l;
        }
        if (read_error) {
            /* A short listing is not evidence that an asset is missing. Keep
             * the key invalid and let the next lookup retry after recovery. */
            free(dc->names); dc->names = NULL; dc->len = 0;
            closedir(d);
            pthread_mutex_unlock(&g_dircache_mu);
            if (lookup_begin) rt_stall_finish(STALL_DIR_LOOKUP,lookup_begin,comparisons);
            errno = read_error;
            return -1;
        }
        if (cache_failed) {
            /* The cache is optional. Never publish a partial listing or turn
             * allocation failure into a missing asset. Reuse the open stream
             * without a names allocation, preserving first-match order. */
            free(dc->names); dc->names = NULL; dc->len = 0;
            pthread_mutex_unlock(&g_dircache_mu);
            rewinddir(d);
            int hit = 0;
            for (;;) {
                errno = 0;
                de = readdir(d);
                if (!de) { read_error = errno; break; }
                if (lookup_begin) ++comparisons;
                if (!strcasecmp(de->d_name, comp)) {
                    snprintf(comp, compsz, "%s", de->d_name);
                    hit = 1; break;
                }
            }
            closedir(d);
            if (lookup_begin) rt_stall_finish(STALL_DIR_LOOKUP,lookup_begin,comparisons);
            if (read_error) { errno = read_error; return -1; }
            return hit;
        }
        closedir(d);
        /* An empty listing needs no allocation; the directory key marks it
         * valid and global invalidation clears it just like a nonempty one. */
        snprintf(dc->dir, sizeof dc->dir, "%s", dir);
        dc->mtime = st.st_mtim.tv_sec; dc->mtime_ns = st.st_mtim.tv_nsec;
    }
    int hit = 0;
    for (size_t o = 0; o < dc->len; o += strlen(dc->names + o) + 1) {
        if (lookup_begin) ++comparisons;
        if (!strcasecmp(dc->names + o, comp)) {
            snprintf(comp, compsz, "%s", dc->names + o);
            hit = 1;
            break;
        }
    }
    pthread_mutex_unlock(&g_dircache_mu);
    if (lookup_begin) rt_stall_finish(STALL_DIR_LOOKUP,lookup_begin,comparisons);
    return hit;
}

static int dir_lookup_ci(const char *dir, char *comp, size_t compsz) {
    return dir_lookup_ci_st(dir, NULL, comp, compsz);
}

/* Resolve each path component case-insensitively under host directory `base`. */
static int resolve_ci_with_parent(char *path, int *parent_exists) {
    *parent_exists=-1;
    struct stat st;
    if (stat(path, &st) == 0) { *parent_exists=1; return 1; }
    if (!path_absence_error(errno)) return -1;
    /* Common miss: the directory exists with the right case, the file doesn't. */
    char *slash = strrchr(path, '/');
    if (slash && slash != path) {
        *slash = 0;
        int parent_status = stat(path, &st);
        if (parent_status != 0 && !path_absence_error(errno)) { *slash = '/'; return -1; }
        int parent_ok = parent_status == 0 && S_ISDIR(st.st_mode);
        char comp[260];
        int hit = 0;
        if (parent_ok && strlen(slash + 1) < sizeof comp) {
            snprintf(comp, sizeof comp, "%s", slash + 1);
            hit = dir_lookup_ci_st(path, &st, comp, sizeof comp);
        }
        *slash = '/';
        if (parent_ok) {
            if (hit < 0) return -1;
            *parent_exists=1;
            if (hit) strcpy(slash + 1, comp);
            return hit;
        }
    }
    char out[1024];
    size_t on = 0;
    const char *p = path;
    if (*p == '/') { out[on++] = '/'; p++; }
    out[on] = 0;
    int found = 1;
    while (*p) {
        const char *e = strchr(p, '/');
        size_t len = e ? (size_t)(e - p) : strlen(p);
        char comp[260];
        if (len >= sizeof comp) return 0;
        memcpy(comp, p, len);
        comp[len] = 0;
        char probe[1024];
        snprintf(probe, sizeof probe, "%s%s", on ? out : "./", comp);
        if (stat(probe, &st) != 0) {
            if (!path_absence_error(errno)) return -1;
            int hit = dir_lookup_ci(on ? out : ".", comp, sizeof comp);
            if (hit < 0) return -1;
            if (!hit) {
                *parent_exists=e ? 0 : 1; return 0;
            }
        }
        on += (size_t)snprintf(out + on, sizeof out - on, "%s%s", comp, e ? "/" : "");
        p = e ? e + 1 : p + len;
    }
    *parent_exists=1;
    strcpy(path, out);
    return 1;
}

static int resolve_ci(char *path) {
    int parent_exists; return resolve_ci_with_parent(path,&parent_exists) > 0;
}
static int resolve_asset_ci(char *path, int immutable) {
    char parent[sizeof g_missing_parents[0].parent];
    const char *slash=strrchr(path,'/');
    size_t length=slash ? (size_t)(slash-path) : 0;
    int parent_exists;
    if (!immutable || !length || length>=sizeof parent) return resolve_ci_with_parent(path,&parent_exists);
    memcpy(parent,path,length); parent[length]=0;
    uint64_t hash=fnv1a_ci(parent); uint32_t generation;
    unsigned index=(unsigned)hash & 255u;
    pthread_mutex_lock(&g_pathcache_mu);
    generation=g_pathcache_gen;
    MissingParent *slot=&g_missing_parents[index];
    int missing=slot->gen==generation && slot->hash==hash && path_key_equal_ci(slot->parent,parent);
    pthread_mutex_unlock(&g_pathcache_mu);
    if (missing) {
        if (rt_stall_enabled) rt_stall_count(STALL_PARENT_HIT,1);
        return 0;
    }
    int result=resolve_ci_with_parent(path,&parent_exists);
    if (result==0 && parent_exists==0) {
        pthread_mutex_lock(&g_pathcache_mu);
        if (generation==g_pathcache_gen) {
            slot=&g_missing_parents[index];
            slot->hash=hash; slot->gen=generation; memcpy(slot->parent,parent,length+1);
        }
        pthread_mutex_unlock(&g_pathcache_mu);
    }
    return result;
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


#undef stat
#undef opendir
#undef readdir
#undef realloc
static void fresh(void) { reset_faults(); dircache_forget(""); }
static int lookup(const char *dir) {
    char comp[260]="EXISTING.VMT";
    int result=dir_lookup_ci(dir,comp,sizeof comp);
    if (result>0) assert(!strcmp(comp,"Existing.vmt"));
    assert(!pthread_mutex_trylock(&g_dircache_mu));pthread_mutex_unlock(&g_dircache_mu);
    return result;
}
static void no_listing(const char *dir) {
    for (unsigned i=0;i<DIRCACHE_SLOTS;++i) assert(strcmp(g_dircache[i].dir,dir));
}
static const char *win="C:\\Left4Dead2\\Assets\\EXISTING.VMT";
static void *reader(void *unused) {
    (void)unused;reset_faults();
    for (unsigned i=0;i<80;++i) {
        char out[1024];read_at=1;reads=0; /* may hit another thread's valid cache */
        (void)rt_host_path(win,out,sizeof out);
        reset_faults();assert(rt_host_path(win,out,sizeof out));
    }
    return NULL;
}
static void *invalidate(void *unused) {
    (void)unused;for(unsigned i=0;i<400;++i)dircache_forget("");return NULL;
}
static void touch(const char *path) { FILE *f=fopen(path,"w");assert(f);assert(!fclose(f)); }
int main(void) {
    char root[]=
#ifdef __ANDROID__
        "/data/local/tmp/adobo-dirrecover-XXXXXX";
#else
        "/tmp/adobo-dirrecover-XXXXXX";
#endif
    assert(mkdtemp(root));printf("test_root=%s\n",root);fflush(stdout);
    char dir[1024],file[1200],out[1024],primary[1200];
    snprintf(g_game_dir,sizeof g_game_dir,"%s",root);snprintf(g_save_dir,sizeof g_save_dir,"%s/save",root);
    snprintf(dir,sizeof dir,"%s/Assets",root);assert(!mkdir(dir,0700));
    snprintf(primary,sizeof primary,"%s/Existing.vmt",dir);touch(primary);
    for(unsigned i=0;i<32;++i){snprintf(file,sizeof file,"%s/Material_%02u.vmt",dir,i);touch(file);}
    fresh();assert(lookup(dir)==1);unsigned entries=reads;assert(entries>32);
    for(unsigned at=1;at<=entries;++at) {
        fresh();read_at=(int)at;assert(lookup(dir)==-1);no_listing(dir);
        unsigned n=atomic_load(&total_reads);reset_faults();assert(lookup(dir)==1);assert(atomic_load(&total_reads)>n);
    }
    fresh();persistent_read=1;assert(!rt_host_path(win,out,sizeof out));no_listing(dir);
    reset_faults();assert(rt_host_path(win,out,sizeof out));assert(!strcmp(out,primary));

    /* Errors while resolving a case-aliased ancestor must not poison the
     * missing-parent cache or the complete-path negative cache. */
    fresh();persistent_read=1;
    assert(!rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    for(unsigned i=0;i<256;++i)assert(g_missing_parents[i].gen!=g_pathcache_gen);
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));

    const int errors[]={EIO,ENOMEM,EACCES,EINTR,ESTALE};
    for(unsigned i=0;i<sizeof errors/sizeof errors[0];++i) {
        fresh();fault_errno=errors[i];open_errors=-1;
        assert(!rt_host_path(win,out,sizeof out));reset_faults();assert(rt_host_path(win,out,sizeof out));
        fresh();fault_errno=errors[i];stat_errors=-1;
        assert(!rt_host_path(win,out,sizeof out));reset_faults();assert(rt_host_path(win,out,sizeof out));
    }
    fresh();stat_error_path=dir;stat_errors=1;
    assert(!rt_host_path(win,out,sizeof out));assert(!strcmp(strrchr(out,'/')+1,"EXISTING.VMT"));
    reset_faults();assert(rt_host_path(win,out,sizeof out));
    fresh();stat_error_path=root;stat_errors=1;
    assert(!rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    /* Cache OOM is handled independently from a later stream read error. */
    fresh();alloc_errors=-1;read_at=2;assert(lookup(dir)==-1);no_listing(dir);
    reset_faults();assert(lookup(dir)==1);
    /* Successful realloc may leave errno nonzero; normal EOF is still valid. */
    fresh();taint_errno=1;assert(lookup(dir)==1);unsigned n=atomic_load(&total_reads);
    reset_faults();assert(lookup(dir)==1);assert(atomic_load(&total_reads)==n);
    fresh();assert(!rt_host_path("C:\\Left4Dead2\\Assets\\Absent.vmt",out,sizeof out));
    n=atomic_load(&total_reads);assert(!rt_host_path("c:/left4dead2/assets/ABSENT.vmt",out,sizeof out));assert(atomic_load(&total_reads)==n);

    fresh();pthread_t threads[5];
    assert(!pthread_create(&threads[0],NULL,invalidate,NULL));
    for(unsigned i=1;i<5;++i)assert(!pthread_create(&threads[i],NULL,reader,NULL));
    for(unsigned i=0;i<5;++i)assert(!pthread_join(threads[i],NULL));

    /* An uncertain primary must not publish the lower-priority fallback as a
     * stable positive. The next healthy lookup must discover the primary. */
    char nested[1024],alt[1200];snprintf(nested,sizeof nested,"%s/left4dead2",root);assert(!mkdir(nested,0700));
    snprintf(nested,sizeof nested,"%s/left4dead2/Assets",root);assert(!mkdir(nested,0700));
    snprintf(alt,sizeof alt,"%s/Existing.vmt",nested);touch(alt);
    fresh();stat_error_path=primary;stat_errors=1;
    assert(rt_host_path("C:\\Left4Dead2\\Assets\\Existing.vmt",out,sizeof out));assert(!strcmp(out,alt));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\Assets\\Existing.vmt",out,sizeof out));assert(!strcmp(out,primary));
    /* A fallback error is not a confirmed miss either. */
    char fallback_file[1200];snprintf(fallback_file,sizeof fallback_file,"%s/Fallback.vmt",nested);touch(fallback_file);
    fresh();stat_error_path=fallback_file;stat_errors=1;
    assert(!rt_host_path("C:\\Left4Dead2\\Assets\\Fallback.vmt",out,sizeof out));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\Assets\\Fallback.vmt",out,sizeof out));assert(!strcmp(out,fallback_file));

    assert(!unlink(fallback_file));assert(!unlink(alt));assert(!rmdir(nested));
    snprintf(nested,sizeof nested,"%s/left4dead2",root);assert(!rmdir(nested));
    for(unsigned i=0;i<32;++i){snprintf(file,sizeof file,"%s/Material_%02u.vmt",dir,i);assert(!unlink(file));}
    assert(!unlink(primary));assert(!rmdir(dir));assert(!rmdir(root));
    for(unsigned i=0;i<DIRCACHE_SLOTS;++i)free(g_dircache[i].names);
    printf("Directory recovery: all %u read positions, five stat/open error classes, OOM fallback, stale errno, cache/parent recovery, fallback precedence and concurrent readers/invalidation pass\n",entries);
    return 0;
}

/* KERNEL32 shims: threads, TLS, sync objects, files, heap, time, locale. */
#define _GNU_SOURCE
#include "game.h"
#include "rt.h"
#include "stall_trace.h"
#include "performance.h"
#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <fnmatch.h>
#include <sched.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <time.h>
#include <unistd.h>

#define ERROR_FILE_NOT_FOUND 2
#define ERROR_PATH_NOT_FOUND 3
#define ERROR_ACCESS_DENIED 5
#define ERROR_INVALID_HANDLE 6
#define ERROR_NO_MORE_FILES 18
#define ERROR_ALREADY_EXISTS 183
#define INVALID_HANDLE 0xFFFFFFFFu
#define WAIT_TIMEOUT 0x102u

/* ===================== handles ===================== */
struct HObj { int type; void *obj; };
#define MAX_HANDLES 4096
static struct HObj g_handles[MAX_HANDLES];
static pthread_mutex_t g_hlock = PTHREAD_MUTEX_INITIALIZER;

uint32_t h_new(int type, void *obj) {
    pthread_mutex_lock(&g_hlock);
    for (int i = 1; i < MAX_HANDLES; i++)
        if (g_handles[i].type == H_FREE) {
            g_handles[i].obj = obj;
            __atomic_store_n(&g_handles[i].type, type, __ATOMIC_RELEASE);  /* obj visible before the type */
            pthread_mutex_unlock(&g_hlock);
            return 0x1000u + i * 4;
        }
    pthread_mutex_unlock(&g_hlock);
    rt_fatal("out of handles");
}

static struct HObj *h_slot(uint32_t h) {
    if (h < 0x1000u || ((h - 0x1000u) & 3)) return NULL;
    uint32_t i = (h - 0x1000u) / 4;
    if (i >= MAX_HANDLES || __atomic_load_n(&g_handles[i].type, __ATOMIC_ACQUIRE) == H_FREE) return NULL;
    return &g_handles[i];
}

void *h_get(uint32_t h, int type) {
    struct HObj *s = h_slot(h);
    return s && (type < 0 || s->type == type) ? s->obj : NULL;
}

/* ===================== waitable objects ===================== */
typedef struct {
    int kind;          /* H_EVENT, H_MUTEX, H_SEM, H_THREAD */
    int signaled;
    int manual;
    int count, max;    /* semaphores */
    uint32_t owner;    /* mutex owner thread id */
    int recursion;
    int refs;
} Waitable;

static pthread_mutex_t g_wlock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t g_wcond = PTHREAD_COND_INITIALIZER;  /* suspended threads only */

/* A blocked wait: each thread has its own condition variable, and a signal
 * wakes only the threads waiting on that object. (One shared condition
 * variable woke every waiting thread on every SetEvent/ReleaseSemaphore, and
 * bionic makes a futex syscall per broadcast even with nobody waiting; the
 * job system does that ~100k times a second.) All under g_wlock. */
typedef struct Waiter {
    pthread_cond_t cv;
    uint32_t n;
    Waitable *const *objs;
    struct Waiter *prev, *next;
} Waiter;
static Waiter *g_waiters;
static __thread Waiter *t_waiter;

static void wake_waiters(Waitable *w) {
    for (Waiter *t = g_waiters; t; t = t->next)
        for (uint32_t i = 0; i < t->n; i++)
            if (t->objs[i] == w) { pthread_cond_signal(&t->cv); break; }
}

static uint32_t cur_tid(void);

static int w_ready(Waitable *w) {
    switch (w->kind) {
    case H_MUTEX: return w->owner == 0 || w->owner == cur_tid();
    case H_SEM: return w->count > 0;
    default: return w->signaled;
    }
}

static void w_acquire(Waitable *w) {
    switch (w->kind) {
    case H_MUTEX: w->owner = cur_tid(); w->recursion++; break;
    case H_SEM: w->count--; break;
    case H_EVENT: if (!w->manual) w->signaled = 0; break;
    default: break;
    }
}

static uint32_t wait_objects_impl(uint32_t n, const uint32_t *hs, int all, uint32_t ms) {
    Waitable *w[64];
    if (n > 64) n = 64;
    for (uint32_t i = 0; i < n; i++) {
        struct HObj *s = h_slot(hs[i]);
        w[i] = s ? (Waitable *)s->obj : NULL;
        if (!w[i] || (s->type != H_EVENT && s->type != H_MUTEX && s->type != H_SEM && s->type != H_THREAD)) {
            LOG("wait on bad handle %08x", hs[i]);
            return 0xFFFFFFFFu;
        }
    }
    struct timespec dl;
    if (ms != 0xFFFFFFFFu && ms != 0) {
        clock_gettime(CLOCK_REALTIME, &dl);
        dl.tv_sec += ms / 1000;
        dl.tv_nsec += (long)(ms % 1000) * 1000000;
        if (dl.tv_nsec >= 1000000000) { dl.tv_sec++; dl.tv_nsec -= 1000000000; }
    }
    pthread_mutex_lock(&g_wlock);
    for (;;) {
        if (all) {
            uint32_t k;
            for (k = 0; k < n && w_ready(w[k]); k++) {}
            if (k == n) {
                for (k = 0; k < n; k++) w_acquire(w[k]);
                pthread_mutex_unlock(&g_wlock);
                return 0;
            }
        } else {
            for (uint32_t k = 0; k < n; k++)
                if (w_ready(w[k])) {
                    w_acquire(w[k]);
                    pthread_mutex_unlock(&g_wlock);
                    return k;
                }
        }
        if (ms == 0) break;
        if (!t_waiter) {
            t_waiter = calloc(1, sizeof *t_waiter);
            pthread_cond_init(&t_waiter->cv, NULL);
        }
        Waiter *me = t_waiter;
        me->n = n;
        me->objs = w;
        me->prev = NULL;
        me->next = g_waiters;
        if (g_waiters) g_waiters->prev = me;
        g_waiters = me;
        int timed_out = 0;
        if (ms == 0xFFFFFFFFu) pthread_cond_wait(&me->cv, &g_wlock);
        else timed_out = pthread_cond_timedwait(&me->cv, &g_wlock, &dl) == ETIMEDOUT;
        if (me->prev) me->prev->next = me->next; else g_waiters = me->next;
        if (me->next) me->next->prev = me->prev;
        if (timed_out) {
            /* one last look, as Windows would have caught a signal at the deadline */
            for (uint32_t k = 0; !all && k < n; k++)
                if (w_ready(w[k])) { w_acquire(w[k]); pthread_mutex_unlock(&g_wlock); return k; }
            break;
        }
    }
    pthread_mutex_unlock(&g_wlock);
    return WAIT_TIMEOUT;
}

uint32_t wait_objects(uint32_t n, const uint32_t *hs, int all, uint32_t ms) {
    uint64_t begin = rt_stall_begin();
    uint32_t result = wait_objects_impl(n, hs, all, ms);
    if (begin) rt_stall_finish(STALL_OBJECT_WAIT, begin, ms);
    return result;
}

static Waitable *w_new(int kind) {
    Waitable *w = calloc(1, sizeof *w);
    w->kind = kind;
    return w;
}

static void w_signal(Waitable *w) {
    pthread_mutex_lock(&g_wlock);
    w->signaled = 1;
    wake_waiters(w);
    pthread_mutex_unlock(&g_wlock);
}

/* ===================== threads / TEB ===================== */
static __thread CPU *t_cpu;
static uint32_t g_next_tid = 0x100;
static int g_stack_used[GUEST_STACK_SLOTS];
static pthread_mutex_t g_tlock = PTHREAD_MUTEX_INITIALIZER;
static uint32_t g_tls_used[64 + 512];

CPU *rt_new_cpu(void) {
    CPU *c = calloc(1, sizeof(CPU));
    c->fpu_cw = 0x27F;
    c->mxcsr = 0x1F80;
    return c;
}

CPU *rt_current_cpu(void) { return t_cpu; }

#define TEB(c) ((c)->fs_base)
static uint32_t cur_tid(void) { return t_cpu ? M32(TEB(t_cpu) + 0x24) : 1; }

/* Static TLS (__declspec(thread)) of the exe: each thread gets a copy of the
 * template, found through TEB+0x2C[_tls_index]. Set by main.c's PE loader. */
static uint32_t g_tls_start, g_tls_size, g_tls_zero;
void rt_set_static_tls(uint32_t start, uint32_t end, uint32_t index_addr, uint32_t zero_fill) {
    g_tls_start = start;
    g_tls_size = end - start;
    g_tls_zero = zero_fill;
    if (index_addr) M32(index_addr) = 0;
    if (t_cpu && !M32(M32(TEB(t_cpu) + 0x2C))) {  /* the thread that loaded the exe */
        uint32_t blk = gmalloc(g_tls_size + g_tls_zero + 16);
        memcpy(MEM + blk, MEM + g_tls_start, g_tls_size);
        memset(MEM + blk + g_tls_size, 0, g_tls_zero + 16);
        M32(M32(TEB(t_cpu) + 0x2C)) = blk;
    }
}

static __thread uint32_t t_preset_tid;  /* id CreateThread already handed out */

/* Guest threads run on the fast cores (the big cluster; a lone prime core
 * brings the next cluster in too): the lifter keeps x86 memory ordering with
 * load-acquire/store-release (TSO in tools/lift.py), and a frame that runs on a
 * little core is a stutter. dxvk, driver and audio threads inherit this.
 * save/allcores.txt lets them use every core; save/singlecore.txt pins every
 * guest thread to the fastest core instead, as 0.8-0.16 did. */
static int g_guest_cpu = -2;     /* singlecore: the core; -1 otherwise */
static int g_fast_set;           /* 1: guest threads restricted to g_fast */
static cpu_set_t g_fast;

static void pin_guest_thread(void) {
#ifdef __ANDROID__
    if (g_guest_cpu == -2) {
        extern char g_save_dir[];
        char path[1100];
        long khz[16] = {0}, best = -1;
        int ncpu = 0;
        g_guest_cpu = -1;
        for (int i = 0; i < 16; i++) {
            snprintf(path, sizeof path, "/sys/devices/system/cpu/cpu%d/cpufreq/cpuinfo_max_freq", i);
            FILE *f = fopen(path, "r");
            if (!f) continue;
            if (fscanf(f, "%ld", &khz[i]) == 1 && khz[i] >= best) { best = khz[i]; g_guest_cpu = i; }
            fclose(f);
            ncpu = i + 1;
        }
        snprintf(path, sizeof path, "%s/singlecore.txt", g_save_dir);
        if (access(path, F_OK) == 0) {
            if (g_guest_cpu < 0) g_guest_cpu = 0;
            LOG("guest threads pinned to cpu %d (%ld kHz)", g_guest_cpu, best);
        } else {
            g_guest_cpu = -1;
            snprintf(path, sizeof path, "%s/allcores.txt", g_save_dir);
            /* fast = cores at the top frequency; with fewer than 2 of those,
             * also the cores at the next frequency down */
            long second = -1;
            int ntop = 0, nfast = 0;
            for (int i = 0; i < ncpu; i++) {
                if (khz[i] == best) ntop++;
                else if (khz[i] > second) second = khz[i];
            }
            long cut = ntop >= 2 || second <= 0 ? best : second;
            CPU_ZERO(&g_fast);
            for (int i = 0; i < ncpu; i++)
                if (khz[i] > 0 && khz[i] >= cut) { CPU_SET(i, &g_fast); nfast++; }
            if (access(path, F_OK) == 0 || best <= 0 || nfast < 2 || nfast >= ncpu)
                LOG("guest threads on all cores (%d fast of %d; save/singlecore.txt pins them to one)", nfast, ncpu);
            else {
                g_fast_set = 1;
                char list[64] = "";
                for (int i = 0; i < ncpu; i++)
                    if (CPU_ISSET(i, &g_fast)) snprintf(list + strlen(list), sizeof list - strlen(list), "%d ", i);
                LOG("guest threads on the fast cores: %s(%ld kHz; save/allcores.txt uses all)", list, cut);
            }
        }
    }
    if (g_guest_cpu >= 0) {
        cpu_set_t set, allowed, masked;
        CPU_ZERO(&set);
        CPU_SET(g_guest_cpu, &set);
        if (sched_getaffinity(0, sizeof allowed, &allowed) == 0) {
            CPU_AND(&masked, &set, &allowed);
            if (CPU_COUNT(&masked) > 0 && sched_setaffinity(0, sizeof masked, &masked) != 0) {
                LOG("sched_setaffinity failed: %d", errno);
            }
        } else if (sched_setaffinity(0, sizeof set, &set)) {
            LOG("sched_setaffinity failed: %d", errno);
        }
    } else if (g_fast_set) {
        cpu_set_t allowed, masked;
        if (sched_getaffinity(0, sizeof allowed, &allowed) == 0) {
            CPU_AND(&masked, &g_fast, &allowed);
            int avail = CPU_COUNT(&masked);
            if (avail >= 2) {
                if (sched_setaffinity(0, sizeof masked, &masked) != 0) {
                    /* Fall back cleanly to OS-allowed cpuset without failing */
                    g_fast_set = 0;
                }
            } else {
                g_fast_set = 0;
            }
        } else if (sched_setaffinity(0, sizeof g_fast, &g_fast) != 0) {
            g_fast_set = 0;
        }
    }
#endif
}

/* Threads inherit the creator's affinity, so the threads dxvk, the Vulkan
 * driver and SDL audio start would all share the single guest core. Bracket
 * the calls that create them: they run on every core except the guest's.
 * (On the fast cores they just inherit those, which is what dxvk wants.) */
void rt_host_affinity_begin(void) {
#ifdef __ANDROID__
    if (g_guest_cpu < 0) return;
    cpu_set_t set;
    CPU_ZERO(&set);
    long n = sysconf(_SC_NPROCESSORS_CONF);
    for (int i = 0; i < n && i < CPU_SETSIZE; i++)
        if (i != g_guest_cpu || n == 1) CPU_SET(i, &set);
    sched_setaffinity(0, sizeof set, &set);
#endif
}

void rt_host_affinity_end(void) { pin_guest_thread(); }

#include <signal.h>
void rt_altstack(void) {
    stack_t ss;
    ss.ss_size = 64 * 1024;
    ss.ss_sp = malloc(ss.ss_size);
    ss.ss_flags = 0;
    if (ss.ss_sp) sigaltstack(&ss, NULL);
}

void rt_thread_init(CPU *c) {
    pin_guest_thread();
    extern void rt_altstack(void);
    rt_altstack();  /* crash reports work on stack overflows too */
    pthread_mutex_lock(&g_tlock);
    int slot = -1;
    for (int i = 0; i < GUEST_STACK_SLOTS; i++)
        if (!g_stack_used[i]) { slot = i; g_stack_used[i] = 1; break; }
    uint32_t tid = t_preset_tid ? t_preset_tid : (g_next_tid += 4);
    pthread_mutex_unlock(&g_tlock);
    if (slot < 0) rt_fatal("too many guest threads");
    LOG("thread slot %d taken (tid %u)", slot, tid);
    uint32_t stack_lo = GUEST_STACK_BASE + slot * GUEST_STACK_SIZE;
    uint32_t stack_hi = stack_lo + GUEST_STACK_SIZE - 64;
    uint32_t teb = GUEST_TEB_BASE + slot * 0x2000;
    memset(MEM + teb, 0, 0x2000);
    M32(teb + 0x00) = 0xFFFFFFFFu;     /* SEH chain end */
    M32(teb + 0x04) = stack_hi;
    M32(teb + 0x08) = stack_lo;
    M32(teb + 0x18) = teb;
    M32(teb + 0x20) = 0x42;            /* process id */
    M32(teb + 0x24) = tid;
    M32(teb + 0x2C) = teb + 0x1000;    /* static TLS pointer array */
    if (g_tls_size + g_tls_zero) {
        uint32_t blk = gmalloc(g_tls_size + g_tls_zero + 16);
        memcpy(MEM + blk, MEM + g_tls_start, g_tls_size);
        memset(MEM + blk + g_tls_size, 0, g_tls_zero + 16);
        M32(teb + 0x1000) = blk;  /* _tls_index is 0 */
    }
    M32(teb + 0x30) = GUEST_MISC_BASE; /* PEB */
    c->fs_base = teb;
    c->r[4] = stack_hi;
    c->thread = (void *)(intptr_t)slot;
    t_cpu = c;
}

static void thread_exit_slot(CPU *c) {
    LOG("thread slot %d released", (int)(intptr_t)c->thread);
    pthread_mutex_lock(&g_tlock);
    g_stack_used[(intptr_t)c->thread] = 0;
    pthread_mutex_unlock(&g_tlock);
}
/* For host-created helper threads (timers) that ran guest code. */
void rt_thread_exit(CPU *c) { thread_exit_slot(c); free(c); }

/* For crash reports: the faulting thread's guest state. */
void rt_dump_guest(void) {
    CPU *c = t_cpu;
    if (!c) { fprintf(stderr, "  (not a guest thread)\n"); return; }
    fprintf(stderr, "  guest slot %d fs %08x tls array %08x [0] %08x tid %u\n", (int)(intptr_t)c->thread, c->fs_base,
            M32(c->fs_base + 0x2C), M32(M32(c->fs_base + 0x2C) & ~3u), M32(c->fs_base + 0x24));
    fprintf(stderr, "  eax %08x ecx %08x edx %08x ebx %08x esp %08x ebp %08x esi %08x edi %08x\n",
            c->r[0], c->r[1], c->r[2], c->r[3], c->r[4], c->r[5], c->r[6], c->r[7]);
    fprintf(stderr, "  slots used:");
    for (int i = 0; i < GUEST_STACK_SLOTS; i++) if (g_stack_used[i]) fprintf(stderr, " %d", i);
    fputc('\n', stderr);
}

void rt_set_last_error(CPU *c, uint32_t e) { M32(TEB(c) + 0x34) = e; }
uint32_t rt_get_last_error(CPU *c) { return M32(TEB(c) + 0x34); }

typedef struct {
    Waitable w;
    uint32_t start, param, tid, exit_code;
    int suspended;
    pthread_t pt;
} GThread;

static __thread GThread *t_gthread;
static void *thread_main(void *arg) {
    GThread *t = arg;
    t_gthread = t;
    CPU *c = rt_new_cpu();
    t_preset_tid = t->tid;
    rt_thread_init(c);
    pthread_mutex_lock(&g_wlock);
    while (t->suspended) pthread_cond_wait(&g_wcond, &g_wlock);
    pthread_mutex_unlock(&g_wlock);
    uint32_t args[1] = {t->param};
    t->exit_code = rt_invoke(c, t->start, 1, args);
    thread_exit_slot(c);
    w_signal(&t->w);
    return NULL;
}

SHIM(CreateThread) {
    GThread *t = calloc(1, sizeof *t);
    t->w.kind = H_THREAD;
    t->start = ARG(2);
    t->param = ARG(3);
    t->suspended = (ARG(4) & 4) != 0;
    t->exit_code = 0x103; /* STILL_ACTIVE */
    /* the id returned here must be what the thread's GetCurrentThreadId says:
     * Skyrim stores its IO thread's id from here and compares the two */
    pthread_mutex_lock(&g_tlock);
    t->tid = g_next_tid += 4;
    pthread_mutex_unlock(&g_tlock);
    uint32_t h = h_new(H_THREAD, t);
    pthread_attr_t at;
    pthread_attr_init(&at);
    pthread_attr_setdetachstate(&at, PTHREAD_CREATE_DETACHED);
    pthread_create(&t->pt, &at, thread_main, t);
    if (ARG(5)) M32(ARG(5)) = t->tid;
    LOG("CreateThread start=%08x param=%08x", t->start, t->param);
    RET(h, 6);
}

SHIM(ResumeThread) {
    GThread *t = h_get(ARG(0), H_THREAD);
    uint32_t prev = 1;
    if (t) {
        pthread_mutex_lock(&g_wlock);
        prev = t->suspended ? t->suspended : 1;
        t->suspended = 0;
        pthread_cond_broadcast(&g_wcond);
        pthread_mutex_unlock(&g_wlock);
    }
    RET(prev, 1);
}

SHIM(GetExitCodeThread) {
    GThread *t = h_get(ARG(0), H_THREAD);
    if (ARG(1)) M32(ARG(1)) = t ? t->exit_code : 0;
    RET(t != NULL, 2);
}

SHIM(GetCurrentThreadId) { RET(M32(TEB(c) + 0x24), 0); }
SHIM(GetCurrentProcessId) { RET(0x42, 0); }
SHIM(GetCurrentThread) { RET(0xFFFFFFFEu, 0); }
SHIM(GetCurrentProcess) { RET(0xFFFFFFFFu, 0); }
SHIM(SetThreadPriority) { RET(1, 2); }
SHIM(SetThreadAffinityMask) { RET(1, 2); }
SHIM(SetProcessAffinityMask) { RET(1, 2); }
/* The game sizes its job system from the processor count; it used to see 1.
 * Report the cores, capped at 4 (the phone's big cores, and what a 2011 PC
 * had), since the game's threads now really run in parallel. */
static uint32_t guest_cpus(void) {
    long n = sysconf(_SC_NPROCESSORS_CONF);
    return n < 1 ? 1 : n > 4 ? 4 : (uint32_t)n;
}
SHIM(GetProcessAffinityMask) {
    uint32_t mask = (1u << guest_cpus()) - 1;
    if (ARG(1)) M32(ARG(1)) = mask;
    if (ARG(2)) M32(ARG(2)) = mask;
    RET(1, 3);
}
SHIM(SetThreadExecutionState) { RET(0x80000000u, 1); }
SHIM(Sleep) {
    uint32_t ms = ARG(0);
    uint64_t sleep_begin = rt_performance_sleep_begin();
    if (ms == 0) { usleep(100); sched_yield(); }
    else usleep(ms * 1000);
    rt_performance_sleep_end(sleep_begin);
    RET(0, 1);
}

/* ===================== TLS ===================== */
/* Windows has 64 TEB slots plus 1024 expansion slots, and Skyrim's per-thread
 * pools take one index each: with only 64, TlsAlloc failed while loading a
 * save, every pool shared index -1 and ran out of entries (0.17 crash).
 * Slots 64+ live in the TEB at +0x1800 (512 of them, to the end of the TEB). */
#define TLS_SLOTS (64 + 512)
static uint32_t tls_off(uint32_t i) { return i < 64 ? 0xE10 + 4 * i : 0x1800 + 4 * (i - 64); }

SHIM(TlsAlloc) {
    pthread_mutex_lock(&g_tlock);
    for (uint32_t i = 0; i < TLS_SLOTS; i++)
        if (!g_tls_used[i]) {
            g_tls_used[i] = 1;
            /* a new index reads 0 in every thread, even after TlsFree reuse */
            for (int k = 0; k < GUEST_STACK_SLOTS; k++) M32(GUEST_TEB_BASE + k * 0x2000 + tls_off(i)) = 0;
            pthread_mutex_unlock(&g_tlock);
            if (i == 64) LOG("TlsAlloc: using expansion slots");
            RET(i, 0);
        }
    pthread_mutex_unlock(&g_tlock);
    LOG("TlsAlloc: out of indices");
    RET(0xFFFFFFFFu, 0);
}
SHIM(TlsFree) {
    if (ARG(0) < TLS_SLOTS) g_tls_used[ARG(0)] = 0;
    RET(ARG(0) < TLS_SLOTS, 1);
}
SHIM(TlsGetValue) {
    rt_set_last_error(c, 0);
    RET(ARG(0) < TLS_SLOTS ? M32(TEB(c) + tls_off(ARG(0))) : 0, 1);
}
SHIM(TlsSetValue) {
    if (ARG(0) < TLS_SLOTS) M32(TEB(c) + tls_off(ARG(0))) = ARG(1);
    RET(ARG(0) < TLS_SLOTS, 2);
}

/* ===================== critical sections ===================== */
#define MAX_CS 65536
static pthread_mutex_t *g_cs[MAX_CS];
static int g_ncs;
static uint32_t g_cs_free[MAX_CS];  /* ids released by DeleteCriticalSection */
static int g_ncs_free;

static pthread_mutex_t *cs_get(CPU *c, uint32_t cs) {
    uint32_t id = M32(cs + 0x10);
    if (id == 0 || id > (uint32_t)g_ncs || M32(cs + 0x14) != 0xC5C5C5C5u) {
        /* not initialised through us; initialise lazily */
        pthread_mutex_lock(&g_tlock);
        id = M32(cs + 0x10);
        if (id == 0 || id > (uint32_t)g_ncs || M32(cs + 0x14) != 0xC5C5C5C5u) {
            if (g_ncs_free) id = g_cs_free[--g_ncs_free];
            else {
                if (g_ncs >= MAX_CS) rt_fatal("too many critical sections");
                pthread_mutexattr_t a;
                pthread_mutexattr_init(&a);
                pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE);
                g_cs[g_ncs] = malloc(sizeof(pthread_mutex_t));
                pthread_mutex_init(g_cs[g_ncs], &a);
                id = ++g_ncs;
            }
            M32(cs + 0x10) = id;
            M32(cs + 0x14) = 0xC5C5C5C5u;
        }
        pthread_mutex_unlock(&g_tlock);
    }
    return g_cs[id - 1];
}

SHIM(InitializeCriticalSection) {
    memset(MEM + ARG(0), 0, 24);
    cs_get(c, ARG(0));
    RET(0, 1);
}
SHIM(DeleteCriticalSection) {
    uint32_t cs = ARG(0), id = M32(cs + 0x10);
    pthread_mutex_lock(&g_tlock);
    if (id && id <= (uint32_t)g_ncs && M32(cs + 0x14) == 0xC5C5C5C5u) {
        M32(cs + 0x10) = 0;
        M32(cs + 0x14) = 0;
        g_cs_free[g_ncs_free++] = id;  /* the mutex is unlocked; reuse it as is */
    }
    pthread_mutex_unlock(&g_tlock);
    RET(0, 1);
}
SHIM(EnterCriticalSection) {
    uint32_t cs = ARG(0);
    rt_stall_mutex_lock(cs_get(c, cs), STALL_CRITICAL_WAIT);
    M32(cs + 8)++; /* RecursionCount, read by some CRT code */
    M32(cs + 0xC) = M32(TEB(c) + 0x24);
    RET(0, 1);
}
SHIM(LeaveCriticalSection) {
    uint32_t cs = ARG(0);
    if (--M32(cs + 8) == 0) M32(cs + 0xC) = 0;
    pthread_mutex_unlock(cs_get(c, cs));
    RET(0, 1);
}

/* ===================== events / mutexes / semaphores ===================== */
SHIM(CreateEventA) {
    Waitable *w = w_new(H_EVENT);
    w->manual = ARG(1) != 0;
    w->signaled = ARG(2) != 0;
    RET(h_new(H_EVENT, w), 4);
}
SHIM(SetEvent) {
    Waitable *w = h_get(ARG(0), H_EVENT);
    if (w) w_signal(w);
    RET(w != NULL, 1);
}
SHIM(ResetEvent) {
    Waitable *w = h_get(ARG(0), H_EVENT);
    if (w) { pthread_mutex_lock(&g_wlock); w->signaled = 0; pthread_mutex_unlock(&g_wlock); }
    RET(w != NULL, 1);
}
SHIM(CreateMutexA) {
    Waitable *w = w_new(H_MUTEX);
    if (ARG(1)) { w->owner = cur_tid(); w->recursion = 1; }
    RET(h_new(H_MUTEX, w), 3);
}
SHIM(ReleaseMutex) {
    Waitable *w = h_get(ARG(0), H_MUTEX);
    if (!w) RET(0, 1);
    pthread_mutex_lock(&g_wlock);
    if (w->owner == cur_tid() && --w->recursion == 0) {
        w->owner = 0;
        wake_waiters(w);
    }
    pthread_mutex_unlock(&g_wlock);
    RET(1, 1);
}
SHIM(CreateSemaphoreA) {
    Waitable *w = w_new(H_SEM);
    w->count = (int)ARG(1);
    w->max = (int)ARG(2);
    RET(h_new(H_SEM, w), 4);
}
SHIM(ReleaseSemaphore) {
    Waitable *w = h_get(ARG(0), H_SEM);
    if (!w) RET(0, 3);
    pthread_mutex_lock(&g_wlock);
    if (ARG(2)) M32(ARG(2)) = (uint32_t)w->count;
    w->count += (int)ARG(1);
    if (w->count > w->max) w->count = w->max;
    wake_waiters(w);
    pthread_mutex_unlock(&g_wlock);
    RET(1, 3);
}
SHIM(WaitForSingleObject) {
    uint32_t h = ARG(0);
    RET(wait_objects(1, &h, 0, ARG(1)), 2);
}
SHIM(WaitForMultipleObjects) {
    uint32_t n = ARG(0);
    RET(wait_objects(n, (const uint32_t *)(MEM + ARG(1)), ARG(2), ARG(3)), 4);
}
SHIM(WaitForMultipleObjectsEx) {
    uint32_t n = ARG(0);
    RET(wait_objects(n, (const uint32_t *)(MEM + ARG(1)), ARG(2), ARG(3)), 5);
}

/* ===================== files ===================== */
char g_last_cache_miss[64]; /* newest missing CachedShaders file: the shader about to be compiled */
/* shared: fd belongs to the BSA cache below, and pos is this handle's own
 * file position (all reads use pread). */
typedef struct { int fd; char path[1024]; int shared; int is_write; off_t pos; } GFile;
extern void input_note_config_written(void);

/* Read-only BSA archives are opened once and the fd is shared by every
 * handle: the game opens "Skyrim - Sounds.bsa" again for every sound it plays,
 * and each open on Android's shared storage is a round trip to the FUSE
 * daemon. The fds stay open for the rest of the run unless unlinked/modified. */
static struct { char path[1024]; int fd; } g_bsa_fd[96];
static int g_nbsa;
static pthread_mutex_t g_bsa_lock = PTHREAD_MUTEX_INITIALIZER;
static int ro_archive_ext(const char *ext) {
    return ext && (!strcasecmp(ext, ".bsa") || !strcasecmp(ext, ".vpk") || !strcasecmp(ext, ".bsp"));
}
static void ro_archive_forget(const char *host) {
    if (!host || !host[0]) return;
    pthread_mutex_lock(&g_bsa_lock);
    for (int i = 0; i < g_nbsa; i++) {
        if (!strcmp(g_bsa_fd[i].path, host)) {
            g_bsa_fd[i].path[0] = 0;
        }
    }
    pthread_mutex_unlock(&g_bsa_lock);
}
static int bsa_open(const char *host, int *first) {
    *first = 0;
    pthread_mutex_lock(&g_bsa_lock);
    for (int i = 0; i < g_nbsa; i++)
        if (!strcmp(g_bsa_fd[i].path, host)) { int fd = g_bsa_fd[i].fd; pthread_mutex_unlock(&g_bsa_lock); return fd; }
    int fd = open(host, O_RDONLY);
    if (fd >= 0 && g_nbsa < 96) {
        snprintf(g_bsa_fd[g_nbsa].path, sizeof g_bsa_fd[g_nbsa].path, "%s", host);
        g_bsa_fd[g_nbsa++].fd = fd;
        *first = 1;
    } else if (fd >= 0) *first = -1;  /* cache full: an ordinary handle */
    pthread_mutex_unlock(&g_bsa_lock);
    return fd;
}
typedef struct { DIR *d; char dir[1024]; char pat[260]; } GFind;

static const char *k_win_game_prefix = GAME_WIN_PREFIX;
static const char *k_win_user_prefix = "\\users\\player\\";

/* Directory listings & immutable asset path lookup cache for Android FUSE
   storage, where loose-file VPK probes execute thousands of syscalls. */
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

static void mkdirs_for(const char *path) {
    char tmp[1024];
    snprintf(tmp, sizeof tmp, "%s", path);
    for (char *q = tmp + 1; *q; q++)
        if (*q == '/') { *q = 0; if (mkdir(tmp, 0755) == 0) dircache_forget(""); *q = '/'; }
}

SHIM(CreateFileA) {
    const char *name = GSTR(ARG(0));
    uint32_t access = ARG(1), disp = ARG(4);
    char host[1024];
    int exists = rt_host_path(name, host, sizeof host);
    int fl = 0;
    if ((access & 0xC0000000u) == 0xC0000000u || (access & 0x10000000u)) fl = O_RDWR;
    else if (access & 0x40000000u) fl = O_WRONLY;
    else fl = O_RDONLY;
    switch (disp) {
    case 1: fl |= O_CREAT | O_EXCL; break;   /* CREATE_NEW */
    case 2: fl |= O_CREAT | O_TRUNC; break;  /* CREATE_ALWAYS */
    case 3: break;                           /* OPEN_EXISTING */
    case 4: fl |= O_CREAT; break;            /* OPEN_ALWAYS */
    case 5: fl |= O_TRUNC; break;            /* TRUNCATE_EXISTING */
    }
    if (fl & O_CREAT) mkdirs_for(host);
    const char *ext = strrchr(host, '.');
    int bsa = fl == O_RDONLY && ro_archive_ext(ext), bsa_first = 0;
    if (fl != O_RDONLY) ro_archive_forget(host);
    int fd = bsa ? bsa_open(host, &bsa_first) : open(host, fl, 0644);
    if (bsa && bsa_first < 0) bsa = 0;
    TRACE("CreateFileA %s -> %s fd=%d", name, host, fd);
    if (fd >= 0 && (fl & O_ACCMODE) == O_RDONLY && strstr(host, "/CachedShaders/")) {
        static uint32_t s_cache_hits;
        if (++s_cache_hits % 100 == 1)
            LOG("shader cache: %u loaded (e.g. %s)", s_cache_hits, strrchr(host, '/') + 1);
    }
    { const char *x = strrchr(host, '.');
      if (x && (!strcasecmp(x, ".esm") || !strcasecmp(x, ".esp") || !strcasecmp(x, ".ini") || !strcasecmp(x, ".cfg") || (!strcasecmp(x, ".bsa") && (!bsa || bsa_first))))
          TRACE("CreateFileA %s -> fd %d", host, fd); }
    if ((fl & (O_WRONLY | O_RDWR)) && fd < 0)
        LOG("CreateFileA %s (write, disposition %u) failed: %s", host, disp, strerror(errno));
    else if (fl & (O_WRONLY | O_RDWR))
        TRACE("CreateFileA %s (write, disposition %u) -> fd %d", host, disp, fd);
    if (fd >= 0 && (fl & O_CREAT)) {
        char dir[1024];
        snprintf(dir, sizeof dir, "%s", host);
        char *sl = strrchr(dir, '/');
        if (sl) { *sl = 0; dircache_forget(dir); }
    }
    if (fd < 0) {
        /* Shader-cache misses are expected until the game has written the cache:
           count them instead of logging thousands of lines. */
        static uint32_t s_cache_misses;
        if (errno == ENOENT && strstr(host, "/CachedShaders/")) {
            snprintf(g_last_cache_miss, sizeof g_last_cache_miss, "%s", strrchr(host, '/') + 1);
            if (++s_cache_misses % 500 == 1)
                LOG("shader cache: %u not cached yet (e.g. %s)", s_cache_misses, strrchr(host, '/') + 1);
        } else
            TRACE("CreateFileA failed: %s (%s)", name, host);
        rt_set_last_error(c, errno == ENOENT ? ERROR_FILE_NOT_FOUND : ERROR_ACCESS_DENIED);
        RET(INVALID_HANDLE, 7);
    }
    GFile *f = calloc(1, sizeof *f);
    f->fd = fd;
    f->shared = bsa;
    f->is_write = (fl & (O_WRONLY | O_RDWR)) != 0;
    snprintf(f->path, sizeof f->path, "%s", host);
    rt_set_last_error(c, exists && (disp == 2 || disp == 4) ? ERROR_ALREADY_EXISTS : 0);
    RET(h_new(H_FILE, f), 7);
}

#define STD_IN 0x10u
#define STD_OUT 0x14u
#define STD_ERR 0x18u

static enum StallKind file_read_kind(const GFile *f, uint32_t n) {
    enum StallKind kind = STALL_FILE_OTHER_SMALL;
    if (f->shared) kind = STALL_FILE_ARCHIVE_SMALL;
    else {
        const char *ext = strrchr(f->path, '.');
        if (ext && !strcasecmp(ext, ".dem")) kind = STALL_FILE_DEMO_SMALL;
    }
    return kind + (n > 16384);
}

SHIM(ReadFile) {
    GFile *f = h_get(ARG(0), H_FILE);
    uint32_t buf = ARG(1), n = ARG(2), ov = ARG(4);
    if (!f) { if (ARG(3)) M32(ARG(3)) = 0; rt_set_last_error(c, ERROR_INVALID_HANDLE); RET(0, 5); }
    uint64_t read_begin = rt_stall_begin();
    ssize_t r;
    if (ov) r = pread(f->fd, MEM + buf, n, (off_t)M32(ov + 8) | ((off_t)M32(ov + 12) << 32));
    else if (f->shared) { r = pread(f->fd, MEM + buf, n, f->pos); if (r > 0) f->pos += r; }
    else r = read(f->fd, MEM + buf, n);
    if (r < 0) r = 0;
    if (read_begin) rt_stall_finish(file_read_kind(f, n), read_begin, n);
    if (ARG(3)) M32(ARG(3)) = (uint32_t)r;
    if (ov) {
        M32(ov) = 0;
        M32(ov + 4) = (uint32_t)r;
        if (M32(ov + 16)) { Waitable *w = h_get(M32(ov + 16), H_EVENT); if (w) w_signal(w); }
    }
    RET(1, 5);
}

/* ReadFileEx / WriteFileEx: the transfer is done at once, and the
 * completion routine is queued as an APC of the calling thread, run by its
 * next alertable SleepEx (Skyrim's file streaming waits that way). */
typedef struct { uint32_t fn, err, bytes, ov; } Apc;
static __thread Apc t_apc[64];
static __thread int t_napc;
static uint32_t file_ex(CPU *c, int write) {
    GFile *f = h_get(ARG(0), H_FILE);
    uint32_t buf = ARG(1), n = ARG(2), ov = ARG(3), fn = ARG(4);
    if (!f || !ov) { rt_set_last_error(c, ERROR_INVALID_HANDLE); return 0; }
    if (rt_stall_enabled && !rt_stall_frame_only)
        rt_stall_count(write ? STALL_FILE_EX_WRITE : STALL_FILE_EX_READ, n);
    off_t off = (off_t)M32(ov + 8) | ((off_t)M32(ov + 12) << 32);
    uint64_t read_begin = !write ? rt_stall_begin() : 0;
    ssize_t r = write ? pwrite(f->fd, MEM + buf, n, off) : pread(f->fd, MEM + buf, n, off);
    if (read_begin) rt_stall_finish(file_read_kind(f, n), read_begin, n);
    uint32_t err = r < 0 ? 30 /* ERROR_READ_FAULT */ : (!write && r == 0 && n) ? 38 /* ERROR_HANDLE_EOF */ : 0;
    if (r < 0) r = 0;
    M32(ov) = err ? 0xC0000011u : 0;
    M32(ov + 4) = (uint32_t)r;
    if (t_napc >= 64) rt_fatal("APC queue full");
    t_apc[t_napc++] = (Apc){fn, err, (uint32_t)r, ov};
    return 1;
}
SHIM(ReadFileEx) { RET(file_ex(c, 0), 5); }
SHIM(WriteFileEx) { RET(file_ex(c, 1), 5); }
static int run_apcs(CPU *c) {
    int ran = 0;
    while (t_napc) {
        Apc a = t_apc[0];
        memmove(t_apc, t_apc + 1, --t_napc * sizeof(Apc));
        uint32_t args[3] = {a.err, a.bytes, a.ov};
        if (a.fn) rt_invoke(c, a.fn, 3, args);
        ran = 1;
    }
    return ran;
}
SHIM(SleepEx) {
    uint32_t ms = ARG(0), alertable = ARG(1);
    if (alertable && run_apcs(c)) RET(0xC0, 2);  /* WAIT_IO_COMPLETION */
    if (ms == 0xFFFFFFFFu) ms = 1;  /* nothing else can queue an APC for us */
    uint64_t sleep_begin = rt_performance_sleep_begin();
    if (ms == 0) sched_yield(); else usleep(ms * 1000u);
    rt_performance_sleep_end(sleep_begin);
    RET(0, 2);
}

static int console_log_dedup(const char *s, uint32_t n) {
    if (!s || n == 0) return 0;
    int noisy = (n > 19 && !memcmp(s, "Particles: Missing ", 19)) ||
                (n > 16 && !memcmp(s, "KeyValues Error:", 16)) ||
                (n > 12 && !memcmp(s, "Error! Flag ", 12));
    if (!noisy) return 0;
    uint32_t h = 2166136261u;
    for (uint32_t i = 0; i < n; i++) {
        h ^= (uint8_t)s[i];
        h *= 16777619u;
    }
    static uint32_t seen[64];
    static uint32_t seen_idx = 0;
    for (int i = 0; i < 64; i++) {
        if (seen[i] == h) return 1;
    }
    seen[seen_idx++ & 63] = h;
    return 0;
}

SHIM(WriteFile) {
    uint32_t h = ARG(0), buf = ARG(1), n = ARG(2);
    ssize_t r;
    if (h == STD_OUT || h == STD_ERR) {
        if (n > 0 && buf && !console_log_dedup((const char *)(MEM + buf), n)) {
            LOG("[CONSOLE] %.*s", (int)n, (const char *)(MEM + buf));
        }
        r = write(2, MEM + buf, n);
    }
    else {
        GFile *f = h_get(h, H_FILE);
        if (!f) RET(0, 5);
        r = write(f->fd, MEM + buf, n);
    }
    if (ARG(3)) M32(ARG(3)) = r < 0 ? 0 : (uint32_t)r;
    RET(r >= 0, 5);
}

/* lseek, or the handle's own position for a shared BSA fd */
static off_t shared_seek(GFile *f, int64_t off, uint32_t how) {
    if (!f->shared) return lseek(f->fd, off, how == 0 ? SEEK_SET : how == 1 ? SEEK_CUR : SEEK_END);
    struct stat st;
    int64_t base = how == 0 ? 0 : how == 1 ? f->pos : (fstat(f->fd, &st) ? 0 : st.st_size);
    if (base + off < 0) return -1;
    return f->pos = base + off;
}

SHIM(SetFilePointer) {
    GFile *f = h_get(ARG(0), H_FILE);
    if (!f) RET(0xFFFFFFFFu, 4);
    int64_t off = (int32_t)ARG(1);
    if (ARG(2)) off = (int64_t)(((uint64_t)M32(ARG(2)) << 32) | ARG(1));
    off_t r = shared_seek(f, off, ARG(3));
    if (ARG(2)) M32(ARG(2)) = (uint32_t)((uint64_t)r >> 32);
    RET((uint32_t)r, 4);
}

SHIM(SetFilePointerEx) {
    GFile *f = h_get(ARG(0), H_FILE);
    if (!f) RET(0, 5);
    int64_t off = (int64_t)(((uint64_t)ARG(2) << 32) | ARG(1));
    off_t r = shared_seek(f, off, ARG(4));
    if (ARG(3)) { M32(ARG(3)) = (uint32_t)r; M32(ARG(3) + 4) = (uint32_t)((uint64_t)r >> 32); }
    RET(r >= 0, 5);
}

SHIM(GetFileSize) {
    GFile *f = h_get(ARG(0), H_FILE);
    struct stat st;
    if (!f || fstat(f->fd, &st)) RET(0xFFFFFFFFu, 2);
    if (ARG(1)) M32(ARG(1)) = (uint32_t)((uint64_t)st.st_size >> 32);
    RET((uint32_t)st.st_size, 2);
}

SHIM(GetFileType) {
    uint32_t h = ARG(0);
    if (h == STD_IN || h == STD_OUT || h == STD_ERR) RET(2, 1);
    RET(h_get(h, H_FILE) ? 1 : 0, 1);
}

SHIM(FlushFileBuffers) { RET(1, 1); }
SHIM(SetEndOfFile) {
    GFile *f = h_get(ARG(0), H_FILE);
    if (!f) RET(0, 1);
    off_t pos = lseek(f->fd, 0, SEEK_CUR);
    RET(ftruncate(f->fd, pos) == 0, 1);
}

SHIM(CloseHandle) {
    uint32_t h = ARG(0);
    struct HObj *s = h_slot(h);
    if (!s) RET(0, 1);
    if (s->type == H_FILE) {
        GFile *f = s->obj;
        int notify_cfg = 0;
        if (f->is_write) {
            size_t plen = strlen(f->path);
            static const char k_suf[] = "/left4dead2/cfg/config.cfg";
            size_t slen = sizeof(k_suf) - 1;
            if (plen >= slen && !strcasecmp(f->path + plen - slen, k_suf)) notify_cfg = 1;
        }
        if (!f->shared) close(f->fd);  /* shared BSA fds stay open */
        free(f);
        if (notify_cfg) input_note_config_written();
    }
    /* waitables may still be referenced by running threads: leak them */
    pthread_mutex_lock(&g_hlock);
    s->type = H_FREE;
    s->obj = NULL;
    pthread_mutex_unlock(&g_hlock);
    RET(1, 1);
}

static void unix_to_filetime(time_t t, uint32_t a) {
    uint64_t ft = ((uint64_t)t + 11644473600ull) * 10000000ull;
    M32(a) = (uint32_t)ft;
    M32(a + 4) = (uint32_t)(ft >> 32);
}

static uint32_t attrs_of(struct stat *st) {
    return S_ISDIR(st->st_mode) ? 0x10 : 0x80;
}

SHIM(GetFileAttributesA) {
    char host[1024];
    struct stat st;
    const char *name = GSTR(ARG(0));
    int ok = rt_host_path(name, host, sizeof host);
    if (!ok || stat(host, &st)) {
        TRACE("GetFileAttributesA failed: %s -> %s", name ? name : "null", host);
        rt_set_last_error(c, ERROR_FILE_NOT_FOUND);
        RET(0xFFFFFFFFu, 1);
    }
    TRACE("GetFileAttributesA ok: %s -> %s", name ? name : "null", host);
    RET(attrs_of(&st), 1);
}

SHIM(GetFileAttributesExA) {
    char host[1024];
    struct stat st;
    uint32_t out = ARG(2);
    if (!rt_host_path(GSTR(ARG(0)), host, sizeof host) || stat(host, &st)) {
        TRACE("GetFileAttributesExA failed: %s (%s): %s", GSTR(ARG(0)), host, strerror(errno));
        rt_set_last_error(c, ERROR_FILE_NOT_FOUND);
        RET(0, 3);
    }
    M32(out) = attrs_of(&st);
    unix_to_filetime(st.st_mtime, out + 4);
    unix_to_filetime(st.st_mtime, out + 12);
    unix_to_filetime(st.st_mtime, out + 20);
    M32(out + 28) = (uint32_t)((uint64_t)st.st_size >> 32);
    M32(out + 32) = (uint32_t)st.st_size;
    RET(1, 3);
}

SHIM(DeleteFileA) {
    char host[1024];
    rt_host_path(GSTR(ARG(0)), host, sizeof host);
    ro_archive_forget(host);
    int ok = unlink(host) == 0;
    if (ok) dircache_forget("");
    RET(ok, 1);
}
SHIM(MoveFileA) {
    char a[1024], b[1024];
    rt_host_path(GSTR(ARG(0)), a, sizeof a);
    rt_host_path(GSTR(ARG(1)), b, sizeof b);
    ro_archive_forget(a);
    ro_archive_forget(b);
    int ok = rename(a, b) == 0;
    if (ok) dircache_forget("");
    LOG("MoveFileA %s -> %s: %s", a, b, ok ? "ok" : strerror(errno));
    RET(ok, 2);
}
SHIM(CreateDirectoryA) {
    char host[1024];
    rt_host_path(GSTR(ARG(0)), host, sizeof host);
    mkdirs_for(host);
    int ok = mkdir(host, 0755) == 0;
    if (ok) dircache_forget("");
    if (!ok && errno == EEXIST) rt_set_last_error(c, ERROR_ALREADY_EXISTS);
    RET(ok, 2);
}

static int find_next(GFind *g, uint32_t out) {
    struct dirent *de;
    while ((de = readdir(g->d))) {
        if (fnmatch(g->pat, de->d_name, FNM_CASEFOLD)) continue;
        char full[1400];
        struct stat st;
        snprintf(full, sizeof full, "%s/%s", g->dir, de->d_name);
        if (stat(full, &st)) continue;
        memset(MEM + out, 0, 320);
        M32(out) = attrs_of(&st);
        unix_to_filetime(st.st_mtime, out + 4);
        unix_to_filetime(st.st_mtime, out + 12);
        unix_to_filetime(st.st_mtime, out + 20);
        M32(out + 28) = (uint32_t)((uint64_t)st.st_size >> 32);
        M32(out + 32) = (uint32_t)st.st_size;
        snprintf((char *)MEM + out + 44, 260, "%s", de->d_name);
        return 1;
    }
    return 0;
}

SHIM(FindFirstFileA) {
    char host[1024];
    rt_host_path(GSTR(ARG(0)), host, sizeof host);
    GFind *g = calloc(1, sizeof *g);
    char *slash = strrchr(host, '/');
    if (slash) { *slash = 0; snprintf(g->dir, sizeof g->dir, "%s", host); snprintf(g->pat, sizeof g->pat, "%s", slash + 1); }
    else { strcpy(g->dir, "."); snprintf(g->pat, sizeof g->pat, "%s", host); }
    if (!strcmp(g->pat, "*.*")) strcpy(g->pat, "*");
    char dir[1024];
    snprintf(dir, sizeof dir, "%s", g->dir);
    resolve_ci(dir);
    snprintf(g->dir, sizeof g->dir, "%s", dir);
    g->d = opendir(g->dir);
    TRACE("FindFirstFileA %s -> %s/%s%s", GSTR(ARG(0)), g->dir, g->pat, g->d ? "" : " (no such folder)");
    if (!g->d || !find_next(g, ARG(1))) {
        if (g->d) closedir(g->d);
        free(g);
        rt_set_last_error(c, ERROR_FILE_NOT_FOUND);
        RET(INVALID_HANDLE, 2);
    }
    RET(h_new(H_FIND, g), 2);
}
SHIM(FindNextFileA) {
    GFind *g = h_get(ARG(0), H_FIND);
    if (!g || !find_next(g, ARG(1))) { rt_set_last_error(c, ERROR_NO_MORE_FILES); RET(0, 2); }
    RET(1, 2);
}
SHIM(FindClose) {
    struct HObj *s = h_slot(ARG(0));
    if (s && s->type == H_FIND) {
        closedir(((GFind *)s->obj)->d);
        free(s->obj);
        s->type = H_FREE;
    }
    RET(1, 1);
}

/* ===================== heap / virtual memory ===================== */
#define HEAP_HANDLE 0x00150000u
SHIM(GetProcessHeap) { RET(HEAP_HANDLE, 0); }
/* Private heaps. D3DCompiler creates a heap per compile (HeapCreate), allocates
   from it and frees everything with HeapDestroy, so heaps created from its
   code are tracked: each block gets a 16-byte header {next, prev, heap, magic}
   linking it into its heap, and HeapDestroy frees whatever is left. Heaps
   created elsewhere keep the old behaviour (one shared handle, never freed). */
#define PHEAP_BASE  0x7FFE0000u   /* handle = PHEAP_BASE + id * 16, never dereferenced */
#define PHEAP_MAX   256
#define PHEAP_MAGIC 0x48504541u
static uint32_t g_pheap_head[PHEAP_MAX];
static uint8_t g_pheap_used[PHEAP_MAX];
static pthread_mutex_t g_pheap_mu = PTHREAD_MUTEX_INITIALIZER;
static int pheap_id(uint32_t h) {
    if (h < PHEAP_BASE || (h - PHEAP_BASE) % 16 || (h - PHEAP_BASE) / 16 >= PHEAP_MAX) return -1;
    int id = (int)((h - PHEAP_BASE) / 16);
    return g_pheap_used[id] ? id : -1;
}
static uint32_t pheap_alloc(int id, uint32_t n) {
    uint32_t b = gmalloc(n + 16);
    if (!b) return 0;
    pthread_mutex_lock(&g_pheap_mu);
    uint32_t head = g_pheap_head[id];
    M32(b) = head; M32(b + 4) = 0; M32(b + 8) = (uint32_t)id; M32(b + 12) = PHEAP_MAGIC ^ b;
    if (head) M32(head + 4) = b;
    g_pheap_head[id] = b;
    pthread_mutex_unlock(&g_pheap_mu);
    return b + 16;
}
static int pheap_owns(int id, uint32_t p) {
    return p >= 16 && M32(p - 16 + 12) == (PHEAP_MAGIC ^ (p - 16)) && M32(p - 16 + 8) == (uint32_t)id;
}
static void pheap_free(int id, uint32_t p) {
    uint32_t b = p - 16;
    pthread_mutex_lock(&g_pheap_mu);
    uint32_t nx = M32(b), pv = M32(b + 4);
    if (pv) M32(pv) = nx; else g_pheap_head[id] = nx;
    if (nx) M32(nx + 4) = pv;
    M32(b + 12) = 0;
    pthread_mutex_unlock(&g_pheap_mu);
    gfree(b);
}
SHIM(HeapCreate) {
    uint32_t ret = M32(c->r[4]);
    if (ret >= 0x09000000u && ret < 0x0A000000u) {  /* D3DCompiler_43 */
        pthread_mutex_lock(&g_pheap_mu);
        for (int id = 0; id < PHEAP_MAX; id++)
            if (!g_pheap_used[id]) {
                g_pheap_used[id] = 1;
                g_pheap_head[id] = 0;
                pthread_mutex_unlock(&g_pheap_mu);
                RET(PHEAP_BASE + (uint32_t)id * 16, 3);
            }
        pthread_mutex_unlock(&g_pheap_mu);
    }
    RET(HEAP_HANDLE + 0x10000, 3);
}
SHIM(HeapDestroy) {
    int id = pheap_id(ARG(0));
    if (id >= 0) {
        pthread_mutex_lock(&g_pheap_mu);
        uint32_t b = g_pheap_head[id];
        g_pheap_head[id] = 0;
        g_pheap_used[id] = 0;
        pthread_mutex_unlock(&g_pheap_mu);
        while (b) {
            uint32_t nx = M32(b);
            M32(b + 12) = 0;
            gfree(b);
            b = nx;
        }
    }
    RET(1, 1);
}
SHIM(HeapAlloc) {
    uint32_t n = ARG(2);
    int id = pheap_id(ARG(0));
    uint32_t p = id >= 0 ? pheap_alloc(id, n ? n : 1) : gmalloc(n ? n : 1);
    if (p && (ARG(1) & 8)) memset(MEM + p, 0, n);
    RET(p, 3);
}
SHIM(HeapFree) {
    uint32_t p = ARG(2);
    int id = pheap_id(ARG(0));
    if (p && id >= 0 && pheap_owns(id, p)) pheap_free(id, p);
    else gfree(p);
    RET(1, 3);
}
SHIM(HeapSize) {
    uint32_t p = ARG(2);
    int id = pheap_id(ARG(0));
    RET(id >= 0 && pheap_owns(id, p) ? gsize(p - 16) - 16 : gsize(p), 3);
}
SHIM(HeapReAlloc) {
    uint32_t old = ARG(2), n = ARG(3);
    int id = pheap_id(ARG(0));
    if (id >= 0 && pheap_owns(id, old)) {
        uint32_t osz = gsize(old - 16) - 16;
        if (n <= osz) RET(old, 4);
        if (ARG(1) & 0x10) RET(0, 4);  /* HEAP_REALLOC_IN_PLACE_ONLY */
        uint32_t p = pheap_alloc(id, n);
        if (p) {
            memcpy(MEM + p, MEM + old, osz);
            if (ARG(1) & 8) memset(MEM + p + osz, 0, n - osz);
            pheap_free(id, old);
        }
        RET(p, 4);
    }
    uint32_t osz = gsize(old);
    uint32_t p = grealloc(old, n);
    if (p && (ARG(1) & 8) && n > osz) memset(MEM + p + osz, 0, n - osz);
    RET(p, 4);
}
SHIM(VirtualAlloc) {
    uint32_t p = gvalloc(ARG(0), ARG(1));
    if (!p || ARG(1) >= (4u << 20)) LOG("VirtualAlloc(%08x, %u, %x) = %08x", ARG(0), ARG(1), ARG(2), p);
    RET(p, 4);
}
SHIM(VirtualFree) {
    if (ARG(2) & 0x8000) gvfree(ARG(0));
    RET(1, 3);
}

/* ===================== interlocked ===================== */
SHIM(InterlockedIncrement) { __atomic_thread_fence(__ATOMIC_SEQ_CST); uint32_t r_ = __atomic_add_fetch((uint32_t *)(MEM + ARG(0)), 1, __ATOMIC_SEQ_CST); __atomic_thread_fence(__ATOMIC_SEQ_CST); RET(r_, 1); }
SHIM(InterlockedDecrement) { __atomic_thread_fence(__ATOMIC_SEQ_CST); uint32_t r_ = __atomic_sub_fetch((uint32_t *)(MEM + ARG(0)), 1, __ATOMIC_SEQ_CST); __atomic_thread_fence(__ATOMIC_SEQ_CST); RET(r_, 1); }
SHIM(InterlockedExchange) { __atomic_thread_fence(__ATOMIC_SEQ_CST); uint32_t r_ = __atomic_exchange_n((uint32_t *)(MEM + ARG(0)), ARG(1), __ATOMIC_SEQ_CST); __atomic_thread_fence(__ATOMIC_SEQ_CST); RET(r_, 2); }

/* ===================== time ===================== */
static uint64_t now_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
}
SHIM(GetTickCount) { RET((uint32_t)(now_ns() / 1000000), 0); }
SHIM(QueryPerformanceCounter) {
    uint64_t t = now_ns() / 100;
    M32(ARG(0)) = (uint32_t)t;
    M32(ARG(0) + 4) = (uint32_t)(t >> 32);
    RET(1, 1);
}
SHIM(QueryPerformanceFrequency) {
    M32(ARG(0)) = 10000000;
    M32(ARG(0) + 4) = 0;
    RET(1, 1);
}
SHIM(GetSystemTimeAsFileTime) {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    uint64_t ft = ((uint64_t)tv.tv_sec + 11644473600ull) * 10000000ull + (uint64_t)tv.tv_usec * 10;
    M32(ARG(0)) = (uint32_t)ft;
    M32(ARG(0) + 4) = (uint32_t)(ft >> 32);
    RET(0, 1);
}
SHIM(FileTimeToLocalFileTime) {
    M32(ARG(1)) = M32(ARG(0));
    M32(ARG(1) + 4) = M32(ARG(0) + 4);
    RET(1, 2);
}
SHIM(FileTimeToSystemTime) {
    uint64_t ft = M32(ARG(0)) | ((uint64_t)M32(ARG(0) + 4) << 32);
    time_t t = (time_t)(ft / 10000000ull - 11644473600ull);
    struct tm tm;
    gmtime_r(&t, &tm);
    uint32_t o = ARG(1);
    M16(o) = (uint16_t)(tm.tm_year + 1900);
    M16(o + 2) = (uint16_t)(tm.tm_mon + 1);
    M16(o + 4) = (uint16_t)tm.tm_wday;
    M16(o + 6) = (uint16_t)tm.tm_mday;
    M16(o + 8) = (uint16_t)tm.tm_hour;
    M16(o + 10) = (uint16_t)tm.tm_min;
    M16(o + 12) = (uint16_t)tm.tm_sec;
    M16(o + 14) = (uint16_t)((ft / 10000) % 1000);
    RET(1, 2);
}
SHIM(GetTimeZoneInformation) {
    memset(MEM + ARG(0), 0, 172);
    RET(0, 1);
}

/* ===================== process / environment ===================== */
static uint32_t g_cmdline, g_env, g_envw;

SHIM(GetCommandLineA) { RET(g_cmdline, 0); }
SHIM(GetEnvironmentStrings) { RET(g_env, 0); }
SHIM(GetEnvironmentStringsW) { RET(g_envw, 0); }
SHIM(FreeEnvironmentStringsA) { RET(1, 1); }
SHIM(FreeEnvironmentStringsW) { RET(1, 1); }
SHIM(SetEnvironmentVariableA) { RET(1, 2); }
SHIM(GetEnvironmentVariableA) {
    const char *name = (const char *)(MEM + ARG(0));
    uint32_t buf = ARG(1);
    uint32_t size = ARG(2);
    if (!name) { rt_set_last_error(c, 87); RET(0, 3); }
    const char *val = getenv(name);
    if (!val) {
        if (!strcasecmp(name, "SteamAppId")) val = "550";
        else if (!strcasecmp(name, "SteamGameId")) val = "550";
        else if (!strcasecmp(name, "ValveSteamGameId")) val = "550";
    }
    if (!val) {
        rt_set_last_error(c, 203);
        RET(0, 3);
    }
    size_t len = strlen(val);
    if (len + 1 > size) {
        RET((uint32_t)(len + 1), 3);
    }
    if (buf && size > 0) {
        memcpy(MEM + buf, val, len + 1);
    }
    RET((uint32_t)len, 3);
}
SHIM(ExpandEnvironmentStringsA) {
    const char *s = GSTR(ARG(0));
    uint32_t n = (uint32_t)strlen(s) + 1;
    if (ARG(1) && ARG(2) >= n) memcpy(MEM + ARG(1), s, n);
    RET(n, 3);
}
SHIM(GetStartupInfoA) {
    memset(MEM + ARG(0), 0, 68);
    M32(ARG(0)) = 68;
    RET(0, 1);
}
SHIM(GetStdHandle) {
    int32_t n = (int32_t)ARG(0);
    RET(n == -10 ? STD_IN : n == -11 ? STD_OUT : STD_ERR, 1);
}
SHIM(SetStdHandle) { RET(1, 2); }
SHIM(SetHandleCount) { RET(ARG(0), 1); }
SHIM(GetVersionExA) {
    uint32_t v = ARG(0);
    uint32_t sz = M32(v);
    memset(MEM + v + 4, 0, sz - 4);
    M32(v + 4) = 5;    /* Windows XP */
    M32(v + 8) = 1;
    M32(v + 12) = 2600;
    M32(v + 16) = 2;   /* VER_PLATFORM_WIN32_NT */
    strcpy((char *)MEM + v + 20, "Service Pack 3");
    if (sz >= 156) { M16(v + 148) = 3; M16(v + 154) = 1; }
    RET(1, 1);
}
SHIM(VerifyVersionInfoA) { RET(1, 4); }
SHIM(VerSetConditionMask) {
    /* ULONGLONG ConditionMask passed as 2 dwords, then 2 more args; returns in edx:eax */
    c->r[2] = ARG(1);
    RET(ARG(0), 4);
}
SHIM(IsDebuggerPresent) { RET(0, 0); }
SHIM(GetLastError) { RET(rt_get_last_error(c), 0); }
SHIM(SetLastError) { rt_set_last_error(c, ARG(0)); RET(0, 1); }
SHIM(SetUnhandledExceptionFilter) { RET(0, 1); }
SHIM(UnhandledExceptionFilter) { RET(0, 1); }
SHIM(SetConsoleCtrlHandler) { RET(1, 2); }
SHIM(OutputDebugStringA) { LOG("[guest] %s", GSTR(ARG(0))); RET(0, 1); }
SHIM(OutputDebugStringW) {
    char buf[512];
    uint32_t s = ARG(0);
    int i = 0;
    for (; i < 511 && M16(s + 2 * i); i++) buf[i] = (char)M16(s + 2 * i);
    buf[i] = 0;
    LOG("[guest] %s", buf);
    RET(0, 1);
}
SHIM(DebugBreak) { rt_fatal("guest DebugBreak"); }
SHIM(FatalAppExitA) { rt_fatal("FatalAppExit: %s", GSTR(ARG(1))); }
SHIM(ExitProcess) { LOG("ExitProcess(%u)", ARG(0)); fflush(NULL); _exit((int)ARG(0)); }
SHIM(TerminateProcess) {
    uint32_t esp = c->r[R_ESP];
    uint32_t ebp = c->r[R_EBP];
    LOG("TerminateProcess(hProcess=%08x, uExitCode=0x%08x / %u)", ARG(0), ARG(1), ARG(1));
    LOG("  caller ret=%08x esp=%08x ebp=%08x", M32(esp), esp, ebp);
    LOG("  matchmaking gs_failure: caller_eip=%08x, caller_ebp=%08x, bad_cookie=%08x, expected_cookie=%08x",
        M32(0x2B7ECB0u), M32(0x2B7ECACu), M32(0x2B7ECA4u), M32(0x2B67630u));
    LOG("  gameui gs_failure: caller_eip=%08x, caller_ebp=%08x, bad_cookie=%08x, expected_cookie=%08x",
        M32(0x4327B00u), M32(0x4327AFCu), M32(0x4327AF4u), M32(0x42FDBF8u));
    for (int i = 0; i < 32; i++) {
        LOG("  [esp+%02x] = 0x%08x", i * 4, M32(esp + i * 4));
    }
    fflush(NULL);
    _exit((int)ARG(1));
}
SHIM(RaiseException) {
    uint32_t code = ARG(0);
    if (code == 0x406D1388u) RET(0, 4);  /* MS_VC_EXCEPTION: SetThreadName for a debugger */
    if (code == 0xE06D7363u) {
        uint32_t args = ARG(3);
        rt_fatal("C++ exception thrown (object %08x, type info %08x)", args ? M32(args + 4) : 0, args ? M32(args + 8) : 0);
    }
    rt_fatal("RaiseException %08x", code);
}
SHIM(RtlUnwind) { rt_fatal("RtlUnwind called"); }

/* ===================== modules ===================== */
typedef struct { char name[64]; } GModule;
static uint32_t module_base(const char *n);
static const char *module_name_of(uint32_t base);
static uint32_t pseudo_module(const char *n);

/* GPU vendor and desktop-compositor DLLs: absent, as on non-NVIDIA PCs
 * (the game parses a loaded nvapi.dll's PE headers). Also audio DLLs that aren't recompiled. */
static int module_absent(const char *n) {
    if (!n) return 0;
    const char *s = strrchr(n, '\\');
    const char *s2 = strrchr(n, '/');
    if (s2 && (!s || s2 > s)) s = s2;
    s = s ? s + 1 : n;
    static const char *const k_absent[] = {
        "nvapi", "nvpowerapi", "dwmapi",
        "mss32",
        NULL
    };
    for (int i = 0; k_absent[i]; i++)
        if (!strncasecmp(s, k_absent[i], strlen(k_absent[i]))) return 1;
    return 0;
}
SHIM(GetModuleHandleA) {
    const char *n = GSTR(ARG(0));
    if (!n) RET(GUEST_IMAGE_BASE, 1);
    if (module_absent(n)) RET(0, 1);
    if (module_base(n)) RET(module_base(n), 1);
    RET(pseudo_module(n), 1);
}
/* One pseudo-module handle per name: FreeLibrary is a no-op, and D3DX
 * loads d3d9.dll on every call. */
static struct { char name[64]; uint32_t h; } g_libs[64];
static int g_nlibs;
static pthread_mutex_t g_liblock = PTHREAD_MUTEX_INITIALIZER;
static uint32_t pseudo_module(const char *n) {
    uint32_t h = 0;
    pthread_mutex_lock(&g_liblock);
    for (int i = 0; i < g_nlibs && !h; i++)
        if (!strcasecmp(g_libs[i].name, n)) h = g_libs[i].h;
    if (!h) {
        GModule *m = calloc(1, sizeof *m);
        snprintf(m->name, sizeof m->name, "%s", n);
        h = h_new(H_MODULE, m);
        if (g_nlibs < 64) {
            snprintf(g_libs[g_nlibs].name, sizeof g_libs[0].name, "%s", n);
            g_libs[g_nlibs++].h = h;
        }
    }
    pthread_mutex_unlock(&g_liblock);
    return h;
}
static uint32_t load_library(const char *n) {
    if (module_base(n)) return module_base(n);
    TRACE("LoadLibrary(%s)", n);
    if (module_absent(n)) return 0;
    return pseudo_module(n);
}
SHIM(LoadLibraryA) { RET(load_library(GSTR(ARG(0))), 1); }
SHIM(LoadLibraryW) {
    char buf[260];
    uint32_t s = ARG(0);
    int i = 0;
    for (; i < 259 && M16(s + 2 * i); i++) buf[i] = (char)M16(s + 2 * i);
    buf[i] = 0;
    RET(load_library(buf), 1);
}
SHIM(FreeLibrary) { RET(1, 1); }
SHIM(GetProcAddress) {
    GModule *m = h_get(ARG(0), H_MODULE);
    uint32_t pn = ARG(1);
    char name[64];
    if (pn < 0x10000) snprintf(name, sizeof name, "#%u", pn);
    else snprintf(name, sizeof name, "%s", GSTR(pn));

    if (!strcasecmp(name, "DirectSoundCreate") || !strcmp(name, "#1")) {
        RET(rt_import("dsound.dll", "DirectSoundCreate"), 2);
    }
    if (!strcasecmp(name, "DirectSoundCaptureCreate")) {
        RET(rt_import("dsound.dll", "DirectSoundCaptureCreate"), 2);
    }
    if (!strcasecmp(name, "DirectSoundCaptureCreate8")) {
        RET(rt_import("dsound.dll", "DirectSoundCaptureCreate8"), 2);
    }
    if (!strcasecmp(name, "DirectSoundCaptureEnumerateA")) {
        RET(rt_import("dsound.dll", "DirectSoundCaptureEnumerateA"), 2);
    }
    if (!strcasecmp(name, "DirectSoundCaptureEnumerateW")) {
        RET(rt_import("dsound.dll", "DirectSoundCaptureEnumerateW"), 2);
    }
    if (!strcasecmp(name, "CreateInterface")) {
        if (m && strstr(m->name, "vaudio")) {
            RET(rt_import("vaudio_miles.dll", "CreateInterface"), 2);
        }
    }
    if (!strcasecmp(name, "DirectSoundEnumerateA")) {
        RET(rt_import("dsound.dll", "DirectSoundEnumerateA"), 2);
    }
    if (!strcasecmp(name, "DirectSoundEnumerateW")) {
        RET(rt_import("dsound.dll", "DirectSoundEnumerateW"), 2);
    }
    if (!strcasecmp(name, "XInputGetState") || !strcmp(name, "#2")) {
        RET(rt_import("xinput1_3.dll", "XInputGetState"), 2);
    }
    if (!strcasecmp(name, "XInputSetState") || !strcmp(name, "#3")) {
        RET(rt_import("xinput1_3.dll", "XInputSetState"), 2);
    }
    if (!strcasecmp(name, "XInputGetCapabilities") || !strcmp(name, "#4")) {
        RET(rt_import("xinput1_3.dll", "XInputGetCapabilities"), 2);
    }
    if (!strcasecmp(name, "XInputGetCapabilitiesEx") || !strcmp(name, "#108")) {
        RET(rt_import("xinput1_3.dll", "XInputGetCapabilitiesEx"), 2);
    }

    const char *dll = m ? m->name : module_name_of(ARG(0)) ? module_name_of(ARG(0)) : GAME_EXE;
    uint32_t r = rt_import_opt(dll, name);
    TRACE("GetProcAddress(%s, %s) = %08x", dll, name, r);
    RET(r, 2);
}
SHIM(GetModuleFileNameA) {
    const char *p = GAME_WIN_DIR "\\" GAME_EXE;
    uint32_t n = ARG(2);
    snprintf((char *)MEM + ARG(1), n, "%s", p);
    RET(strlen(p) < n ? strlen(p) : n, 3);
}

/* ===================== console ===================== */
SHIM(GetConsoleCP) { RET(437, 0); }
SHIM(GetConsoleOutputCP) { RET(437, 0); }
SHIM(GetConsoleMode) { RET(0, 2); }
SHIM(WriteConsoleA) {
    fwrite(MEM + ARG(1), 1, ARG(2), stderr);
    if (ARG(3)) M32(ARG(3)) = ARG(2);
    RET(1, 5);
}
SHIM(WriteConsoleW) {
    for (uint32_t i = 0; i < ARG(2); i++) fputc((char)M16(ARG(1) + 2 * i), stderr);
    if (ARG(3)) M32(ARG(3)) = ARG(2);
    RET(1, 5);
}

/* ===================== code pages / locale (Latin-1 / 1252 approximation) ===================== */
SHIM(GetACP) { RET(1252, 0); }
SHIM(GetOEMCP) { RET(437, 0); }
SHIM(IsValidCodePage) { RET(1, 1); }
SHIM(GetCPInfo) {
    uint32_t o = ARG(1);
    memset(MEM + o, 0, 20);
    M32(o) = 1;
    M8(o + 4) = '?';
    RET(1, 2);
}
static int32_t utf8_to_utf16_guest(const char *src, int32_t blen, uint32_t dst_w, int32_t cap) {
    if (!src) return 0;
    const int nul_term = blen < 0;
    const uint8_t *p = (const uint8_t *)src;
    int32_t i = 0, out = 0;
    while (nul_term || i < blen) {
        uint8_t b0 = p[i++];
        uint32_t cp = b0;
        if (b0 >= 0x80) {
            if ((b0 & 0xE0) == 0xC0 && (nul_term || i < blen) && (p[i] & 0xC0) == 0x80) {
                uint32_t c = ((uint32_t)(b0 & 0x1F) << 6) | (p[i] & 0x3F);
                if (c >= 0x80) { cp = c; i++; }
            } else if ((b0 & 0xF0) == 0xE0 && (nul_term || i + 1 < blen) &&
                       (p[i] & 0xC0) == 0x80 && (p[i + 1] & 0xC0) == 0x80) {
                uint32_t c = ((uint32_t)(b0 & 0x0F) << 12) | ((uint32_t)(p[i] & 0x3F) << 6) | (p[i + 1] & 0x3F);
                if (c >= 0x800 && !(c >= 0xD800 && c <= 0xDFFF)) { cp = c; i += 2; }
            } else if ((b0 & 0xF8) == 0xF0 && (nul_term || i + 2 < blen) &&
                       (p[i] & 0xC0) == 0x80 && (p[i + 1] & 0xC0) == 0x80 && (p[i + 2] & 0xC0) == 0x80) {
                uint32_t c = ((uint32_t)(b0 & 0x07) << 18) | ((uint32_t)(p[i] & 0x3F) << 12) |
                             ((uint32_t)(p[i + 1] & 0x3F) << 6) | (p[i + 2] & 0x3F);
                if (c >= 0x10000 && c <= 0x10FFFF) { cp = c; i += 3; }
            }
        }
        if (cp <= 0xFFFF) {
            if (cap > 0 && dst_w && out < cap) M16(dst_w + 2 * out) = (uint16_t)cp;
            out++;
        } else {
            uint32_t v = cp - 0x10000;
            if (cap > 0 && dst_w && out + 1 < cap) {
                M16(dst_w + 2 * out) = (uint16_t)(0xD800 + (v >> 10));
                M16(dst_w + 2 * (out + 1)) = (uint16_t)(0xDC00 + (v & 0x3FF));
            }
            out += 2;
        }
        if (nul_term && cp == 0) break;
    }
    return cap > 0 ? (out < cap ? out : cap) : out;
}

static int32_t utf16_to_utf8_buf(uint32_t src_w, int32_t wlen, char *dst, int32_t cap) {
    if (!src_w) {
        if (dst && cap > 0) dst[0] = 0;
        return 0;
    }
    const int nul_term = wlen < 0;
    int32_t i = 0, out = 0;
    while (nul_term || i < wlen) {
        uint16_t w = M16(src_w + 2 * i++);
        uint32_t cp = w;
        if (w >= 0xD800 && w <= 0xDBFF && (nul_term || i < wlen)) {
            uint16_t w2 = M16(src_w + 2 * i);
            if (w2 >= 0xDC00 && w2 <= 0xDFFF) {
                cp = 0x10000u + (((uint32_t)(w - 0xD800) << 10) | (uint32_t)(w2 - 0xDC00));
                i++;
            }
        }
        char tmp[4];
        int n = 0;
        if (cp < 0x80) { tmp[0] = (char)cp; n = 1; }
        else if (cp < 0x800) { tmp[0] = (char)(0xC0 | (cp >> 6)); tmp[1] = (char)(0x80 | (cp & 0x3F)); n = 2; }
        else if (cp < 0x10000) { tmp[0] = (char)(0xE0 | (cp >> 12)); tmp[1] = (char)(0x80 | ((cp >> 6) & 0x3F)); tmp[2] = (char)(0x80 | (cp & 0x3F)); n = 3; }
        else { tmp[0] = (char)(0xF0 | (cp >> 18)); tmp[1] = (char)(0x80 | ((cp >> 12) & 0x3F)); tmp[2] = (char)(0x80 | ((cp >> 6) & 0x3F)); tmp[3] = (char)(0x80 | (cp & 0x3F)); n = 4; }
        if (dst && cap > 0 && out + n <= cap) memcpy(dst + out, tmp, (size_t)n);
        out += n;
        if (nul_term && cp == 0) break;
    }
    if (dst && cap > 0 && nul_term) {
        if (out > cap) dst[cap - 1] = 0;
    }
    return cap > 0 ? (out < cap ? out : cap) : out;
}

SHIM(MultiByteToWideChar) {
    uint32_t cp = ARG(0), src = ARG(2), dst = ARG(4), cap = ARG(5);
    int32_t n = (int32_t)ARG(3);
    if (cp == 65001) {
        RET((uint32_t)utf8_to_utf16_guest(GSTR(src), n, dst, (int32_t)cap), 6);
    }
    if (n < 0) n = (int32_t)strlen(GSTR(src)) + 1;
    if (!cap) RET(n, 6);
    int32_t k = n < (int32_t)cap ? n : (int32_t)cap;
    for (int32_t i = 0; i < k; i++) M16(dst + 2 * i) = M8(src + i);
    RET(k, 6);
}
SHIM(WideCharToMultiByte) {
    uint32_t cp = ARG(0), src = ARG(2), dst = ARG(4), cap = ARG(5);
    int32_t n = (int32_t)ARG(3);
    if (ARG(7)) M32(ARG(7)) = 0;
    if (cp == 65001) {
        char *out = (dst && cap) ? (char *)(MEM + dst) : NULL;
        RET((uint32_t)utf16_to_utf8_buf(src, n, out, (int32_t)cap), 8);
    }
    if (n < 0) { n = 0; while (M16(src + 2 * n)) n++; n++; }
    if (!cap) RET(n, 8);
    int32_t k = n < (int32_t)cap ? n : (int32_t)cap;
    for (int32_t i = 0; i < k; i++) {
        uint16_t w = M16(src + 2 * i);
        M8(dst + i) = w < 256 ? (uint8_t)w : '?';
    }
    RET(k, 8);
}
SHIM(GetUserDefaultLCID) { RET(0x409, 0); }
SHIM(GetUserDefaultLangID) { RET(0x409, 0); }
SHIM(GetUserGeoID) { RET(244, 1); } /* United States */
SHIM(IsValidLocale) { RET(1, 2); }
SHIM(EnumSystemLocalesA) { RET(1, 2); }
static const char *locale_info(uint32_t type) {
    switch (type & 0xFFFF) {
    case 0x1: return "0409";               /* LOCALE_ILANGUAGE */
    case 0x3: return "ENU";                /* LOCALE_SABBREVLANGNAME */
    case 0x7: return "USA";
    case 0x5: return "1";                  /* LOCALE_ICOUNTRY */
    case 0xB: return "437";                /* LOCALE_IDEFAULTCODEPAGE */
    case 0x1004: return "1252";            /* LOCALE_IDEFAULTANSICODEPAGE */
    case 0x59: return "en";                /* LOCALE_SISO639LANGNAME */
    case 0x5A: return "US";                /* LOCALE_SISO3166CTRYNAME */
    case 0x1001: return "English";
    case 0x1002: return "United States";
    case 0xE: return ".";
    case 0xF: return ",";
    case 0x1F: return "M/d/yyyy";
    case 0x20: return "dddd, MMMM dd, yyyy";
    case 0x1003: return "h:mm:ss tt";
    default: return "";
    }
}
SHIM(GetLocaleInfoA) {
    const char *s = locale_info(ARG(1));
    uint32_t n = (uint32_t)strlen(s) + 1;
    if (ARG(3)) { if (ARG(3) < n) RET(0, 4); memcpy(MEM + ARG(2), s, n); }
    RET(n, 4);
}
SHIM(GetLocaleInfoW) {
    const char *s = locale_info(ARG(1));
    uint32_t n = (uint32_t)strlen(s) + 1;
    if (ARG(3)) {
        if (ARG(3) < n) RET(0, 4);
        for (uint32_t i = 0; i < n; i++) M16(ARG(2) + 2 * i) = (uint8_t)s[i];
    }
    RET(n, 4);
}
SHIM(GetStringTypeA) {
    /* (lcid, type, src, n, out) */
    uint32_t src = ARG(2), out = ARG(4);
    int32_t n = (int32_t)ARG(3);
    if (n < 0) n = (int32_t)strlen(GSTR(src)) + 1;
    for (int32_t i = 0; i < n; i++) {
        uint8_t ch = M8(src + i);
        uint16_t t = 0;
        if (ch >= 'A' && ch <= 'Z') t |= 0x101;
        if (ch >= 'a' && ch <= 'z') t |= 0x102;
        if (ch >= '0' && ch <= '9') t |= 0x084;
        if (ch == ' ' || (ch >= 9 && ch <= 13)) t |= 0x008;
        if (ch == ' ') t |= 0x040;
        if (ch < 32 || ch == 127) t |= 0x020;
        if (ch > 32 && ch < 127 && !(t & 0x107)) t |= 0x010;
        M16(out + 2 * i) = t;
    }
    RET(1, 5);
}
SHIM(GetStringTypeW) {
    /* (type, src, n, out) */
    uint32_t src = ARG(1), out = ARG(3);
    int32_t n = (int32_t)ARG(2);
    if (n < 0) { n = 0; while (M16(src + 2 * n)) n++; n++; }
    for (int32_t i = 0; i < n; i++) {
        uint16_t ch = M16(src + 2 * i);
        uint16_t t = 0;
        if (ch >= 'A' && ch <= 'Z') t |= 0x101;
        if (ch >= 'a' && ch <= 'z') t |= 0x102;
        if (ch >= '0' && ch <= '9') t |= 0x084;
        if (ch == ' ' || (ch >= 9 && ch <= 13)) t |= 0x008;
        if (ch == ' ') t |= 0x040;
        if (ch < 32 || ch == 127) t |= 0x020;
        if (ch > 32 && ch < 127 && !(t & 0x107)) t |= 0x010;
        M16(out + 2 * i) = t;
    }
    RET(1, 4);
}
SHIM(LCMapStringA) {
    /* (lcid, flags, src, n, dst, cap) */
    uint32_t fl = ARG(1), src = ARG(2), dst = ARG(4), cap = ARG(5);
    int32_t n = (int32_t)ARG(3);
    if (n < 0) n = (int32_t)strlen(GSTR(src)) + 1;
    if (!cap) RET(n, 6);
    for (int32_t i = 0; i < n && i < (int32_t)cap; i++) {
        uint8_t ch = M8(src + i);
        if (fl & 0x100) ch = (uint8_t)tolower(ch);
        if (fl & 0x200) ch = (uint8_t)toupper(ch);
        M8(dst + i) = ch;
    }
    RET(n, 6);
}
SHIM(LCMapStringW) {
    uint32_t fl = ARG(1), src = ARG(2), dst = ARG(4), cap = ARG(5);
    int32_t n = (int32_t)ARG(3);
    if (n < 0) { n = 0; while (M16(src + 2 * n)) n++; n++; }
    if (!cap) RET(n, 6);
    for (int32_t i = 0; i < n && i < (int32_t)cap; i++) {
        uint16_t ch = M16(src + 2 * i);
        if (ch < 128 && (fl & 0x100)) ch = (uint16_t)tolower(ch);
        if (ch < 128 && (fl & 0x200)) ch = (uint16_t)toupper(ch);
        M16(dst + 2 * i) = ch;
    }
    RET(n, 6);
}
SHIM(CompareStringA) {
    uint32_t fl = ARG(1);
    int32_t n1 = (int32_t)ARG(3), n2 = (int32_t)ARG(5);
    const char *a = GSTR(ARG(2)), *b = GSTR(ARG(4));
    if (n1 < 0) n1 = (int32_t)strlen(a);
    if (n2 < 0) n2 = (int32_t)strlen(b);
    int32_t m = n1 < n2 ? n1 : n2;
    int r = (fl & 1) ? strncasecmp(a, b, (size_t)m) : strncmp(a, b, (size_t)m);
    if (!r) r = n1 - n2;
    RET(r < 0 ? 1 : r > 0 ? 3 : 2, 6);
}
SHIM(CompareStringW) {
    uint32_t fl = ARG(1), a = ARG(2), b = ARG(4);
    int32_t n1 = (int32_t)ARG(3), n2 = (int32_t)ARG(5);
    if (n1 < 0) { n1 = 0; while (M16(a + 2 * n1)) n1++; }
    if (n2 < 0) { n2 = 0; while (M16(b + 2 * n2)) n2++; }
    int r = 0;
    for (int32_t i = 0; i < n1 && i < n2 && !r; i++) {
        int x = M16(a + 2 * i), y = M16(b + 2 * i);
        if (fl & 1) { x = x < 128 ? tolower(x) : x; y = y < 128 ? tolower(y) : y; }
        r = x - y;
    }
    if (!r) r = n1 - n2;
    RET(r < 0 ? 1 : r > 0 ? 3 : 2, 6);
}
SHIM(GetDateFormatA) {
    const char *s = "1/1/2008";
    uint32_t n = (uint32_t)strlen(s) + 1;
    if (ARG(5)) snprintf((char *)MEM + ARG(4), ARG(5), "%s", s);
    RET(n, 6);
}
SHIM(GetTimeFormatA) {
    const char *s = "12:00:00 PM";
    uint32_t n = (uint32_t)strlen(s) + 1;
    if (ARG(5)) snprintf((char *)MEM + ARG(4), ARG(5), "%s", s);
    RET(n, 6);
}

/* ===================== loaded modules ===================== */
#define MAX_MODS 64
static struct { char name[64]; uint32_t base; } g_mods[MAX_MODS];
static int g_nmods;
void rt_module_add(const char *name, uint32_t base) {
    if (g_nmods < MAX_MODS) {
        snprintf(g_mods[g_nmods].name, sizeof g_mods[0].name, "%s", name);
        g_mods[g_nmods++].base = base;
    }
}
/* Matches "d3dx9_35", "d3dx9_35.dll" or a path ending in either. */
static uint32_t module_base(const char *n) {
    if (!n) return 0;
    const char *s = strrchr(n, '\\');
    const char *s2 = strrchr(n, '/');
    if (s2 && (!s || s2 > s)) s = s2;
    s = s ? s + 1 : n;
    for (int i = 0; i < g_nmods; i++) {
        size_t l = strlen(s);
        if (!strcasecmp(g_mods[i].name, s)) return g_mods[i].base;
        if (!strncasecmp(g_mods[i].name, s, l) && !strcasecmp(g_mods[i].name + l, ".dll")) return g_mods[i].base;
    }
    return 0;
}
uint32_t rt_module_base(const char *n) {
    return module_base(n);
}
static const char *module_name_of(uint32_t base) {
    for (int i = 0; i < g_nmods; i++)
        if (g_mods[i].base == base) return g_mods[i].name;
    return NULL;
}

/* ===================== resources ===================== */
/* id is either an integer (<0x10000) or a guest string (wide if `wide`). */
static int res_name_eq(uint32_t rsrc, uint32_t ent, uint32_t id, int wide) {
    uint32_t nm = M32(ent);
    if (id < 0x10000) return !(nm & 0x80000000u) && (nm & 0xFFFF) == id;
    char want[128];
    int i = 0;
    for (; i < 127; i++) {
        uint32_t ch = wide ? M16(id + 2 * i) : M8(id + i);
        if (!ch) break;
        want[i] = (char)ch;
    }
    want[i] = 0;
    if (want[0] == '#') return !(nm & 0x80000000u) && (nm & 0xFFFF) == (uint32_t)atoi(want + 1);
    if (!(nm & 0x80000000u)) return 0;
    uint32_t s = rsrc + (nm & 0x7FFFFFFF);
    uint16_t len = M16(s);
    if (len != strlen(want)) return 0;
    for (int k = 0; k < len; k++)
        if (toupper(M16(s + 2 + 2 * k)) != toupper((uint8_t)want[k])) return 0;
    return 1;
}
static uint32_t res_find_in(uint32_t rsrc, uint32_t dir, uint32_t id, int wide) {
    uint32_t n = M16(dir + 12) + M16(dir + 14);
    for (uint32_t i = 0; i < n; i++) {
        uint32_t ent = dir + 16 + 8 * i;
        if (id == 0xFFFFFFFFu || res_name_eq(rsrc, ent, id, wide)) return M32(ent + 4);
    }
    return 0xFFFFFFFFu;
}
static uint32_t find_resource(uint32_t hmod, uint32_t name, uint32_t type, int wide) {
    uint32_t base = hmod && hmod >= 0x10000 && module_name_of(hmod) ? hmod : GUEST_IMAGE_BASE;
    uint32_t pe = base + M32(base + 0x3C);
    uint32_t rva = M32(pe + 24 + 112);
    if (!rva) return 0;
    uint32_t rsrc = base + rva;
    uint32_t e = res_find_in(rsrc, rsrc, type, wide);
    if (e == 0xFFFFFFFFu || !(e & 0x80000000u)) return 0;
    e = res_find_in(rsrc, rsrc + (e & 0x7FFFFFFF), name, wide);
    if (e == 0xFFFFFFFFu || !(e & 0x80000000u)) return 0;
    e = res_find_in(rsrc, rsrc + (e & 0x7FFFFFFF), 0xFFFFFFFFu, wide); /* first language */
    if (e == 0xFFFFFFFFu || (e & 0x80000000u)) return 0;
    return rsrc + e; /* IMAGE_RESOURCE_DATA_ENTRY */
}
SHIM(FindResourceA) {
    uint32_t r = find_resource(ARG(0), ARG(1), ARG(2), 0);
    if (!r) rt_set_last_error(c, 1814);
    RET(r, 3);
}
SHIM(FindResourceW) {
    uint32_t r = find_resource(ARG(0), ARG(1), ARG(2), 1);
    if (!r) rt_set_last_error(c, 1814);
    RET(r, 3);
}
SHIM(LoadResource) {
    uint32_t hmod = ARG(0), r = ARG(1);
    uint32_t base = hmod && module_name_of(hmod) ? hmod : GUEST_IMAGE_BASE;
    RET(r ? base + M32(r) : 0, 2);
}
SHIM(LockResource) { RET(ARG(0), 1); }
SHIM(SizeofResource) { RET(ARG(1) ? M32(ARG(1) + 4) : 0, 2); }
SHIM(FreeResource) { RET(0, 1); }

/* ===================== wide-path variants ===================== */
/* Narrows a guest UTF-16 string into a fresh UTF-8 guest buffer. */
static uint32_t narrow_dup(uint32_t w) {
    char buf[1024];
    utf16_to_utf8_buf(w, -1, buf, sizeof buf);
    return gstrdup(buf);
}
/* Calls an A shim with its first `nstr` string args narrowed in place. */
static void call_narrowed(CPU *c, ShimFn fn, int nstr) {
    uint32_t tmp[2] = {0, 0};
    for (int i = 0; i < nstr; i++) { tmp[i] = narrow_dup(ARG(i)); ARG(i) = tmp[i]; }
    fn(c);
    for (int i = 0; i < nstr; i++) gfree(tmp[i]);
}
SHIM(CreateFileW) { call_narrowed(c, shim_CreateFileA, 1); }
SHIM(DeleteFileW) { call_narrowed(c, shim_DeleteFileA, 1); }
SHIM(MoveFileW) { call_narrowed(c, shim_MoveFileA, 2); }

/* ===================== file mapping ===================== */
typedef struct { int fd; uint64_t size; } GMapping;
SHIM(CreateFileMappingA) {
    GFile *f = h_get(ARG(0), H_FILE);
    struct stat st;
    if (!f || fstat(f->fd, &st)) RET(0, 6);
    GMapping *m = calloc(1, sizeof *m);
    m->fd = f->fd;
    m->size = ARG(3) || ARG(4) ? ((uint64_t)ARG(3) << 32 | ARG(4)) : (uint64_t)st.st_size;
    RET(h_new(H_OTHER, m), 6);
}
SHIM(MapViewOfFile) {
    GMapping *m = h_get(ARG(0), H_OTHER);
    if (!m) RET(0, 5);
    uint64_t off = (uint64_t)ARG(2) << 32 | ARG(3);
    uint32_t n = ARG(4) ? ARG(4) : (uint32_t)(m->size - off);
    if (ARG(1) & 2) LOG("MapViewOfFile: writable view is a private copy");
    uint32_t p = gvalloc(0, n ? n : 1);
    if (!p) RET(0, 5);
    uint64_t read_begin = rt_stall_begin();
    ssize_t r = pread(m->fd, MEM + p, n, (off_t)off);
    if (read_begin) rt_stall_finish(STALL_FILE_MAPPING, read_begin, n);
    (void)r;
    RET(p, 5);
}
SHIM(UnmapViewOfFile) { gvfree(ARG(0)); RET(1, 1); }
SHIM(GetFileSizeEx) {
    GFile *f = h_get(ARG(0), H_FILE);
    struct stat st;
    if (!f || fstat(f->fd, &st)) RET(0, 2);
    M32(ARG(1)) = (uint32_t)st.st_size;
    M32(ARG(1) + 4) = (uint32_t)((uint64_t)st.st_size >> 32);
    RET(1, 2);
}
SHIM(GetFullPathNameA) {
    const char *in = GSTR(ARG(0));
    uint32_t n = ARG(1), out = ARG(2), fp = ARG(3);
    char full[1024];
    if (in[0] && in[1] == ':') snprintf(full, sizeof full, "%s", in);
    else if (in[0] == '\\') snprintf(full, sizeof full, "C:%s", in);
    else snprintf(full, sizeof full, GAME_WIN_DIR "\\%s", in);
    for (char *q = full; *q; q++) if (*q == '/') *q = '\\';
    uint32_t len = (uint32_t)strlen(full);
    if (len + 1 > n) RET(len + 1, 4);
    memcpy(MEM + out, full, len + 1);
    if (fp) { char *s = strrchr(full, '\\'); M32(fp) = out + (uint32_t)(s ? s + 1 - full : 0); }
    RET(len, 4);
}
SHIM(GetTempPathA) {
    const char *p = "C:\\Users\\Player\\Temp\\";
    uint32_t len = (uint32_t)strlen(p);
    if (ARG(0) > len) memcpy(MEM + ARG(1), p, len + 1);
    RET(len, 2);
}
static uint32_t g_tmpctr = 1;
SHIM(GetTempFileNameA) {
    uint32_t u = ARG(2) ? ARG(2) : __atomic_fetch_add(&g_tmpctr, 1, __ATOMIC_SEQ_CST);
    char name[1024];
    snprintf(name, sizeof name, "%s%s%.3s%04X.tmp", GSTR(ARG(0)),
             GSTR(ARG(0))[0] && GSTR(ARG(0))[strlen(GSTR(ARG(0))) - 1] != '\\' ? "\\" : "", GSTR(ARG(1)), u & 0xFFFF);
    strcpy((char *)MEM + ARG(3), name);
    if (!ARG(2)) {
        char host[1024];
        rt_host_path(name, host, sizeof host);
        mkdirs_for(host);
        int fd = open(host, O_CREAT | O_WRONLY, 0644);
        if (fd >= 0) close(fd);
    }
    RET(u, 4);
}
SHIM(GetTempFileNameW) {
    uint32_t a = narrow_dup(ARG(0)), b = narrow_dup(ARG(1)), out = ARG(3);
    uint32_t tmp = gmalloc(1024);
    ARG(0) = a; ARG(1) = b; ARG(3) = tmp;
    shim_GetTempFileNameA(c);
    int i = 0;
    do M16(out + 2 * i) = M8(tmp + i); while (M8(tmp + i++));
    gfree(a); gfree(b); gfree(tmp);
}

/* ===================== misc ===================== */
SHIM(FormatMessageA) {
    uint32_t flags = ARG(0), id = ARG(2), buf = ARG(4), n = ARG(5);
    char msg[64];
    int len = snprintf(msg, sizeof msg, "Error %u.\r\n", id);
    if (flags & 0x100) {
        uint32_t p = gmalloc((uint32_t)len + 1);
        memcpy(MEM + p, msg, len + 1);
        M32(buf) = p;
    } else {
        if ((uint32_t)len + 1 > n) RET(0, 7);
        memcpy(MEM + buf, msg, len + 1);
    }
    RET(len, 7);
}
SHIM(LocalFree) { if (ARG(0)) gfree(ARG(0)); RET(0, 1); }
SHIM(InterlockedCompareExchange) {
    uint32_t exp = ARG(2);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    __atomic_compare_exchange_n((uint32_t *)(MEM + ARG(0)), &exp, ARG(1), 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    RET(exp, 3);
}
SHIM(lstrcmpiA) { RET((uint32_t)strcasecmp(GSTR(ARG(0)) ? GSTR(ARG(0)) : "", GSTR(ARG(1)) ? GSTR(ARG(1)) : ""), 2); }
SHIM(IsDBCSLeadByte) { RET(0, 1); }
SHIM(IsProcessorFeaturePresent) {
    uint32_t f = ARG(0);
    RET(f == 3 || f == 6 || f == 10, 1); /* MMX, SSE, SSE2 (matches rt_cpuid) */
}
SHIM(GetVersion) { RET(0x0A280105u, 0); } /* XP, build 2600 */
SHIM(GetSystemInfo) {
    uint32_t p = ARG(0);
    memset(MEM + p, 0, 36);
    M32(p + 4) = 0x1000;
    M32(p + 8) = 0x10000;
    M32(p + 12) = 0x7FFEFFFF;
    M32(p + 16) = (1u << guest_cpus()) - 1;  /* active processor mask */
    M32(p + 20) = guest_cpus();               /* number of processors */
    M32(p + 24) = 586;
    M32(p + 28) = 0x10000;
    M16(p + 32) = 6;
    RET(0, 1);
}
SHIM(GlobalMemoryStatus) {
    uint32_t p = ARG(0);
    M32(p) = 32;
    M32(p + 4) = 30;
    M32(p + 8) = 0x80000000u;  /* 2 GB physical */
    M32(p + 12) = 0x60000000u;
    M32(p + 16) = 0x80000000u;
    M32(p + 20) = 0x70000000u;
    M32(p + 24) = 0xFFFE0000u; /* 4 GB virtual on 64-bit */
    M32(p + 28) = 0xE0000000u;
    RET(0, 1);
}
SHIM(GlobalMemoryStatusEx) {
    uint32_t p = ARG(0);
    if (p) {
        const char *tier = getenv("CC_HARDWARE_TIER");
        int is_low = (tier && !strcmp(tier, "low"));
        int is_mid = (tier && !strcmp(tier, "medium"));
        uint64_t ram_bytes = is_low ? (2ULL * 1024 * 1024 * 1024) :
                             (is_mid ? (4ULL * 1024 * 1024 * 1024) :
                                       (8ULL * 1024 * 1024 * 1024));
        uint64_t vram_bytes = is_low ? (2ULL * 1024 * 1024 * 1024) :
                              (4ULL * 1024 * 1024 * 1024);
        M32(p) = 64;
        M32(p + 4) = 25;
        M32(p + 8) = (uint32_t)(ram_bytes & 0xFFFFFFFF);
        M32(p + 12) = (uint32_t)(ram_bytes >> 32);
        M32(p + 16) = (uint32_t)((ram_bytes / 2) & 0xFFFFFFFF);
        M32(p + 20) = (uint32_t)((ram_bytes / 2) >> 32);
        M32(p + 24) = 0x00000000u;
        M32(p + 28) = 0x00000004u;
        M32(p + 32) = 0x80000000u;
        M32(p + 36) = 0x00000003u;
        M32(p + 40) = (uint32_t)(vram_bytes & 0xFFFFFFFF);
        M32(p + 44) = (uint32_t)(vram_bytes >> 32);
        M32(p + 48) = 0xE0000000u;
        M32(p + 52) = 0x00000000u;
        M32(p + 56) = 0;
        M32(p + 60) = 0;
    }
    RET(1, 1);
}
SHIM(IsWow64Process) {
    uint32_t hProcess = ARG(0);
    uint32_t pWow64 = ARG(1);
    const char *tier = getenv("CC_HARDWARE_TIER");
    int is_low = (tier && !strcmp(tier, "low"));
    if (pWow64) {
        /* On low-tier devices, report 32-bit (0) to allow medium texture allocation, saving VRAM.
         * On mid/high/Odin devices, report 64-bit (1) to unlock full Ultra 2048x2048 textures. */
        M32(pWow64) = is_low ? 0 : 1;
    }
    LOG("kernel32: IsWow64Process(hProcess=%08x, pOut=%08x) -> %d (tier=%s)",
        hProcess, pWow64, is_low ? 0 : 1, tier ? tier : "auto");
    RET(1, 2);
}
SHIM(DisableThreadLibraryCalls) { RET(1, 1); }
SHIM(LocalAlloc) {
    uint32_t p = gmalloc(ARG(1) ? ARG(1) : 1);
    if (p && (ARG(0) & 0x40)) memset(MEM + p, 0, ARG(1));
    RET(p, 2);
}
static uint32_t put_dir(uint32_t buf, uint32_t n, const char *s) {
    uint32_t len = (uint32_t)strlen(s);
    if (len + 1 > n) return len + 1;
    memcpy(MEM + buf, s, len + 1);
    return len;
}
SHIM(GetWindowsDirectoryA) { RET(put_dir(ARG(0), ARG(1), "C:\\WINDOWS"), 2); }
SHIM(GetSystemDirectoryA) { RET(put_dir(ARG(0), ARG(1), "C:\\WINDOWS\\system32"), 2); }
SHIM(SetErrorMode) { RET(0, 1); }
SHIM(IsBadReadPtr) { RET(ARG(0) < 0x10000, 2); }
SHIM(IsBadWritePtr) { RET(ARG(0) < 0x10000, 2); }
SHIM(IsBadCodePtr) { RET(ARG(0) < 0x10000, 1); }


/* ===================== added for LEGO Marvel ===================== */
SHIM(GetFullPathNameW) {
    uint32_t in = narrow_dup(ARG(0)), n = ARG(1), out = ARG(2), fp = ARG(3);
    uint32_t tmp = gmalloc(1024);
    ARG(0) = in; ARG(1) = 1024; ARG(2) = tmp; ARG(3) = 0;
    uint32_t esp0 = c->r[4];
    shim_GetFullPathNameA(c);
    c->r[4] = esp0;
    uint32_t len = c->r[0];
    if (len) {
        int32_t wcount = utf8_to_utf16_guest(GSTR(tmp), (int32_t)len + 1, 0, 0);
        uint32_t wchars = wcount > 0 ? (uint32_t)(wcount - 1) : 0;
        if (wchars + 1 <= n) {
            utf8_to_utf16_guest(GSTR(tmp), (int32_t)len + 1, out, (int32_t)n);
            if (fp) {
                uint32_t last = 0;
                for (uint32_t i = 0; i < wchars; i++) if (M16(out + 2 * i) == '\\') last = i + 1;
                M32(fp) = out + 2 * last;
            }
            len = wchars;
        } else {
            len = wchars + 1;
        }
    }
    gfree(tmp);
    gfree(in);
    RET(len, 4);
}

SHIM(TryEnterCriticalSection) {
    uint32_t cs = ARG(0);
    if (pthread_mutex_trylock(cs_get(c, cs))) RET(0, 1);
    M32(cs + 8)++;
    M32(cs + 0xC) = M32(TEB(c) + 0x24);
    RET(1, 1);
}
SHIM(InitializeCriticalSectionAndSpinCount) {
    memset(MEM + ARG(0), 0, 24);
    cs_get(c, ARG(0));
    RET(1, 2);
}
SHIM(GetModuleFileNameW) {
    const char *p = GAME_WIN_DIR "\\" GAME_EXE;
    uint32_t n = ARG(2), o = ARG(1), i = 0;
    for (; p[i] && i + 1 < n; i++) M16(o + 2 * i) = (uint8_t)p[i];
    if (n) M16(o + 2 * i) = 0;
    RET(i, 3);
}
SHIM(GetModuleHandleW) {
    if (!ARG(0)) RET(GUEST_IMAGE_BASE, 1);
    call_narrowed(c, shim_GetModuleHandleA, 1);
}
SHIM(GetStartupInfoW) {
    memset(MEM + ARG(0), 0, 68);
    M32(ARG(0)) = 68;
    RET(0, 1);
}
SHIM(HeapSetInformation) { RET(1, 4); }
/* Pointer encoding is an identity here: nothing outside the guest decodes. */
SHIM(EncodePointer) { RET(ARG(0), 1); }
SHIM(DecodePointer) { RET(ARG(0), 1); }
SHIM(GetFileInformationByHandle) {
    GFile *f = h_get(ARG(0), H_FILE);
    struct stat st;
    if (!f || fstat(f->fd, &st)) RET(0, 2);
    uint32_t o = ARG(1);
    memset(MEM + o, 0, 52);
    M32(o) = attrs_of(&st);
    uint64_t ft = ((uint64_t)st.st_mtime + 11644473600ull) * 10000000ull;
    for (int k = 0; k < 3; k++) { M32(o + 4 + 8 * k) = (uint32_t)ft; M32(o + 8 + 8 * k) = (uint32_t)(ft >> 32); }
    M32(o + 28) = 0x4C454731u;  /* volume serial */
    M32(o + 32) = (uint32_t)((uint64_t)st.st_size >> 32);
    M32(o + 36) = (uint32_t)st.st_size;
    M32(o + 40) = 1;
    M32(o + 44) = (uint32_t)((uint64_t)st.st_ino >> 32);
    M32(o + 48) = (uint32_t)st.st_ino;
    RET(1, 2);
}
SHIM(CreatePipe) { rt_set_last_error(c, 5); RET(0, 4); }
SHIM(CreateProcessA) {
    const char *app = GSTR(ARG(0)) ? GSTR(ARG(0)) : "";
    const char *cmd = GSTR(ARG(1)) ? GSTR(ARG(1)) : "";
    if (strcasestr(app, "addoninstaller") || strcasestr(cmd, "addoninstaller")) {
        uint32_t pi = ARG(9);
        if (pi) {
            M32(pi + 0) = 0x50001u; /* hProcess */
            M32(pi + 4) = 0x50002u; /* hThread */
            M32(pi + 8) = 1001u;    /* dwProcessId */
            M32(pi + 12) = 1002u;   /* dwThreadId */
        }
        LOG("CreateProcessA(%s, %s) -> skipped cleanly (addoninstaller)", app, cmd);
        RET(1, 10);
        return;
    }
    LOG("CreateProcessA(%s, %s) refused", app, cmd);
    rt_set_last_error(c, 5);
    RET(0, 10);
}
SHIM(GetExitCodeProcess) { M32(ARG(1)) = 1; RET(1, 2); }
SHIM(SetFileAttributesA) { RET(1, 2); }
SHIM(RemoveDirectoryA) {
    char host[1024];
    rt_host_path(GSTR(ARG(0)), host, sizeof host);
    RET(rmdir(host) == 0, 1);
}
SHIM(SetFileTime) { RET(1, 4); }
SHIM(ExitThread) {
    LOG("ExitThread(%u)", ARG(0));
    GThread *t = t_gthread;
    if (!t) { fflush(NULL); _exit((int)ARG(0)); }
    t->exit_code = ARG(0);
    thread_exit_slot(c);
    w_signal(&t->w);
    pthread_exit(NULL);
}
static void put_systemtime(uint32_t o, uint64_t ft) {
    time_t t = (time_t)(ft / 10000000ull - 11644473600ull);
    struct tm tm;
    gmtime_r(&t, &tm);
    M16(o) = (uint16_t)(tm.tm_year + 1900);
    M16(o + 2) = (uint16_t)(tm.tm_mon + 1);
    M16(o + 4) = (uint16_t)tm.tm_wday;
    M16(o + 6) = (uint16_t)tm.tm_mday;
    M16(o + 8) = (uint16_t)tm.tm_hour;
    M16(o + 10) = (uint16_t)tm.tm_min;
    M16(o + 12) = (uint16_t)tm.tm_sec;
    M16(o + 14) = (uint16_t)((ft / 10000) % 1000);
}
SHIM(GetSystemTime) {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    put_systemtime(ARG(0), ((uint64_t)tv.tv_sec + 11644473600ull) * 10000000ull + (uint64_t)tv.tv_usec * 10);
    RET(0, 1);
}
SHIM(SystemTimeToFileTime) {
    uint32_t i = ARG(0);
    struct tm tm = {0};
    tm.tm_year = M16(i) - 1900;
    tm.tm_mon = M16(i + 2) - 1;
    tm.tm_mday = M16(i + 6);
    tm.tm_hour = M16(i + 8);
    tm.tm_min = M16(i + 10);
    tm.tm_sec = M16(i + 12);
    uint64_t ft = ((uint64_t)timegm(&tm) + 11644473600ull) * 10000000ull + (uint64_t)M16(i + 14) * 10000;
    M32(ARG(1)) = (uint32_t)ft;
    M32(ARG(1) + 4) = (uint32_t)(ft >> 32);
    RET(1, 2);
}
SHIM(CopyFileA) {
    char a[1024], b[1024];
    rt_host_path(GSTR(ARG(0)), a, sizeof a);
    rt_host_path(GSTR(ARG(1)), b, sizeof b);
    if (ARG(2) && access(b, F_OK) == 0) RET(0, 3);
    int in = open(a, O_RDONLY);
    if (in < 0) RET(0, 3);
    mkdirs_for(b);
    int out = open(b, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (out < 0) { close(in); RET(0, 3); }
    char buf[65536];
    ssize_t n;
    while ((n = read(in, buf, sizeof buf)) > 0) if (write(out, buf, (size_t)n) != n) break;
    close(in);
    close(out);
    RET(n == 0, 3);
}

SHIM(CancelIo) { RET(1, 1); }
SHIM(CreateEventW) {
    Waitable *w = w_new(H_EVENT);
    w->manual = ARG(1) != 0;
    w->signaled = ARG(2) != 0;
    RET(h_new(H_EVENT, w), 4);
}
SHIM(DeviceIoControl) {
    uint32_t ret = ARG(6);
    if (ret) M32(ret) = 0;
    rt_set_last_error(c, 1); /* ERROR_INVALID_FUNCTION */
    RET(0, 8);
}
SHIM(EnumDateFormatsExA) { RET(1, 3); }

static int find_next_w(GFind *g, uint32_t out) {
    struct dirent *de;
    while ((de = readdir(g->d))) {
        if (fnmatch(g->pat, de->d_name, FNM_CASEFOLD)) continue;
        char full[1400];
        struct stat st;
        snprintf(full, sizeof full, "%s/%s", g->dir, de->d_name);
        if (stat(full, &st)) continue;
        memset(MEM + out, 0, 592);
        M32(out) = attrs_of(&st);
        unix_to_filetime(st.st_mtime, out + 4);
        unix_to_filetime(st.st_mtime, out + 12);
        unix_to_filetime(st.st_mtime, out + 20);
        M32(out + 28) = (uint32_t)((uint64_t)st.st_size >> 32);
        M32(out + 32) = (uint32_t)st.st_size;
        int32_t wk = utf8_to_utf16_guest(de->d_name, (int32_t)strlen(de->d_name), out + 44, 259);
        M16(out + 44 + 2 * wk) = 0;
        return 1;
    }
    return 0;
}

SHIM(FindFirstFileExW) {
    char name[1024];
    utf16_to_utf8_buf(ARG(0), -1, name, sizeof name);
    char host[1024];
    rt_host_path(name, host, sizeof host);
    GFind *g = calloc(1, sizeof *g);
    char *slash = strrchr(host, '/');
    if (slash) { *slash = 0; snprintf(g->dir, sizeof g->dir, "%s", host); snprintf(g->pat, sizeof g->pat, "%s", slash + 1); }
    else { strcpy(g->dir, "."); snprintf(g->pat, sizeof g->pat, "%s", host); }
    if (!strcmp(g->pat, "*.*")) strcpy(g->pat, "*");
    char dir[1024];
    snprintf(dir, sizeof dir, "%s", g->dir);
    resolve_ci(dir);
    snprintf(g->dir, sizeof g->dir, "%s", dir);
    g->d = opendir(g->dir);
    if (!g->d || !find_next_w(g, ARG(2))) {
        if (g->d) closedir(g->d);
        free(g);
        rt_set_last_error(c, ERROR_FILE_NOT_FOUND);
        RET(INVALID_HANDLE, 6);
    }
    RET(h_new(H_FIND, g), 6);
}

SHIM(FindNextFileW) {
    GFind *g = h_get(ARG(0), H_FIND);
    if (!g || !find_next_w(g, ARG(1))) { rt_set_last_error(c, ERROR_NO_MORE_FILES); RET(0, 2); }
    RET(1, 2);
}

SHIM(FreeLibraryAndExitThread) { pthread_exit(NULL); RET(0, 2); }

static uint32_t g_cmdline_w;
SHIM(GetCommandLineW) {
    if (!g_cmdline_w) {
        const char *s = (const char *)MEM + g_cmdline;
        g_cmdline_w = gmalloc((strlen(s) + 1) * 2);
        for (int i = 0; s[i]; i++) M16(g_cmdline_w + 2 * i) = (uint16_t)s[i];
        M16(g_cmdline_w + 2 * strlen(s)) = 0;
    }
    RET(g_cmdline_w, 0);
}

SHIM(GetCurrentDirectoryW) {
    uint32_t n = ARG(0), p = ARG(1);
    if (n > 1 && p) {
        M16(p) = '.';
        M16(p + 2) = 0;
        RET(1, 2);
    }
    RET(2, 2);
}

SHIM(GetDateFormatW) {
    uint32_t p = ARG(4);
    int n = (int)ARG(5);
    if (n > 0 && p) M16(p) = 0;
    RET(1, 6);
}

SHIM(GetTimeFormatW) {
    uint32_t p = ARG(4);
    int n = (int)ARG(5);
    if (n > 0 && p) M16(p) = 0;
    RET(1, 6);
}

SHIM(GetDriveTypeW) { RET(3, 1); /* DRIVE_FIXED */ }

SHIM(GetModuleHandleExW) {
    uint32_t ph = ARG(2);
    if (ph) M32(ph) = GUEST_IMAGE_BASE;
    RET(1, 3);
}

SHIM(GetOverlappedResult) {
    uint32_t ov = ARG(1);
    uint32_t p = ARG(2);
    if (p) {
        M32(p) = ov ? M32(ov + 4) : 0;
    }
    RET(1, 4);
}

SHIM(GetTickCount64) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    uint64_t ms = (uint64_t)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
    c->r[0] = (uint32_t)ms;
    c->r[2] = (uint32_t)(ms >> 32);
    c->r[4] += 4;
    return;
}

SHIM(InitializeSListHead) {
    uint32_t p = ARG(0);
    if (p) memset(MEM + p, 0, 8);
    RET(0, 1);
}

SHIM(LoadLibraryExW) {
    char buf[260];
    uint32_t s = ARG(0);
    int i = 0;
    for (; i < 259 && M16(s + 2 * i); i++) buf[i] = (char)M16(s + 2 * i);
    buf[i] = 0;
    if (!strncasecmp(buf, "api-ms-", 7) || !strncasecmp(buf, "ext-ms-", 7) || module_absent(buf)) {
        rt_set_last_error(c, 126);
        RET(0, 3);
    }
    uint32_t h = load_library(buf);
    if (!h) rt_set_last_error(c, 126);
    RET(h, 3);
}

SHIM(ReadConsoleW) {
    uint32_t p = ARG(3);
    if (p) M32(p) = 0;
    RET(1, 5);
}

SHIM(WaitForSingleObjectEx) {
    uint32_t h = ARG(0);
    RET(wait_objects(1, &h, 0, ARG(1)), 3);
}

static void put_tm(uint32_t o, const struct tm *tm, int ms) {
    M16(o) = (uint16_t)(tm->tm_year + 1900);
    M16(o + 2) = (uint16_t)(tm->tm_mon + 1);
    M16(o + 4) = (uint16_t)tm->tm_wday;
    M16(o + 6) = (uint16_t)tm->tm_mday;
    M16(o + 8) = (uint16_t)tm->tm_hour;
    M16(o + 10) = (uint16_t)tm->tm_min;
    M16(o + 12) = (uint16_t)tm->tm_sec;
    M16(o + 14) = (uint16_t)ms;
}

SHIM(GetLocalTime) {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    struct tm tm;
    time_t t = tv.tv_sec;
    localtime_r(&t, &tm);
    put_tm(ARG(0), &tm, (int)(tv.tv_usec / 1000));
    RET(0, 1);
}

SHIM(SystemTimeToTzSpecificLocalTime) {
    memcpy(MEM + ARG(2), MEM + ARG(1), 16);
    RET(1, 3);
}

SHIM(PeekNamedPipe) { RET(0, 6); }

/* ===================== missing kernel32 extensions ===================== */
SHIM(AllocConsole) { RET(1, 0); }
SHIM(ConnectNamedPipe) { RET(1, 2); }
SHIM(CreateNamedPipeA) { RET(0x1234, 8); }
SHIM(DisconnectNamedPipe) { RET(1, 1); }
SHIM(DuplicateHandle) {
    if (ARG(3)) M32(ARG(3)) = ARG(1);
    RET(1, 7);
}
SHIM(FileTimeToDosDateTime) {
    if (ARG(1)) M16(ARG(1)) = 0x21;
    if (ARG(2)) M16(ARG(2)) = 0x21;
    RET(1, 3);
}
SHIM(FindFirstFileExA) {
    char host[1024];
    rt_host_path(GSTR(ARG(0)), host, sizeof host);
    GFind *g = calloc(1, sizeof *g);
    char *slash = strrchr(host, '/');
    if (slash) { *slash = 0; snprintf(g->dir, sizeof g->dir, "%s", host); snprintf(g->pat, sizeof g->pat, "%s", slash + 1); }
    else { strcpy(g->dir, "."); snprintf(g->pat, sizeof g->pat, "%s", host); }
    if (!strcmp(g->pat, "*.*")) strcpy(g->pat, "*");
    char dir[1024];
    snprintf(dir, sizeof dir, "%s", g->dir);
    resolve_ci(dir);
    snprintf(g->dir, sizeof g->dir, "%s", dir);
    g->d = opendir(g->dir);
    if (!g->d || !find_next(g, ARG(2))) {
        if (g->d) closedir(g->d);
        free(g);
        rt_set_last_error(c, ERROR_FILE_NOT_FOUND);
        RET(INVALID_HANDLE, 6);
    }
    RET(h_new(H_FIND, g), 6);
}
SHIM(GetComputerNameA) {
    uint32_t buf = ARG(0), len_ptr = ARG(1);
    if (buf && len_ptr && M32(len_ptr) > 7) {
        snprintf((char *)MEM + buf, M32(len_ptr), "Android");
        M32(len_ptr) = 7;
        RET(1, 2);
    }
    RET(0, 2);
}
SHIM(GetCurrentDirectoryA) {
    uint32_t len = ARG(0), buf = ARG(1);
    const char *cur = "C:\\Left4Dead2";
    if (buf && len > strlen(cur)) strcpy((char *)MEM + buf, cur);
    RET((uint32_t)strlen(cur), 2);
}
SHIM(SetCurrentDirectoryA) { RET(1, 1); }
SHIM(GetDiskFreeSpaceA) {
    if (ARG(1)) M32(ARG(1)) = 8;
    if (ARG(2)) M32(ARG(2)) = 512;
    if (ARG(3)) M32(ARG(3)) = 1000000;
    if (ARG(4)) M32(ARG(4)) = 2000000;
    RET(1, 5);
}
SHIM(GetDiskFreeSpaceExA) {
    uint64_t bytes = 20ULL * 1024 * 1024 * 1024;
    if (ARG(1)) *(uint64_t *)(MEM + ARG(1)) = bytes;
    if (ARG(2)) *(uint64_t *)(MEM + ARG(2)) = bytes;
    if (ARG(3)) *(uint64_t *)(MEM + ARG(3)) = bytes;
    RET(1, 4);
}
SHIM(GetDriveTypeA) { RET(3, 1); /* DRIVE_FIXED */ }
SHIM(GetLogicalDriveStringsA) {
    uint32_t len = ARG(0), buf = ARG(1);
    if (buf && len >= 4) { memcpy(MEM + buf, "C:\\\0\0", 5); RET(4, 2); }
    RET(0, 2);
}
SHIM(GetNumberOfConsoleInputEvents) {
    if (ARG(1)) M32(ARG(1)) = 0;
    RET(1, 2);
}
SHIM(GetProcessTimes) {
    if (ARG(1)) memset(MEM + ARG(1), 0, 8);
    if (ARG(2)) memset(MEM + ARG(2), 0, 8);
    if (ARG(3)) memset(MEM + ARG(3), 0, 8);
    if (ARG(4)) memset(MEM + ARG(4), 0, 8);
    RET(1, 5);
}
SHIM(GetThreadContext) { RET(1, 2); }
SHIM(GetThreadPriority) { RET(0, 1); /* THREAD_PRIORITY_NORMAL */ }
SHIM(GlobalAlloc) {
    uint32_t flags = ARG(0), sz = ARG(1);
    uint32_t ptr = gmalloc(sz ? sz : 1);
    if (flags & 0x0040 /* GMEM_ZEROINIT */) memset(MEM + ptr, 0, sz);
    RET(ptr, 2);
}
SHIM(GlobalFree) { if (ARG(0)) gfree(ARG(0)); RET(0, 1); }
SHIM(GlobalLock) { RET(ARG(0), 1); }
SHIM(GlobalSize) { RET(gsize(ARG(0)), 1); }
SHIM(GlobalUnlock) { RET(0, 1); }
SHIM(HeapValidate) { RET(1, 3); }
SHIM(HeapWalk) { RET(0, 2); }
SHIM(LoadLibraryExA) {
    const char *name = GSTR(ARG(0));
    LOG("LoadLibraryExA %s flags=0x%x", name ? name : "null", ARG(2));
    uint32_t h = load_library(name);
    RET(h, 3);
}
SHIM(OpenFileMappingA) { RET(0, 3); }
SHIM(OpenMutexA) { RET(0, 3); }
SHIM(OpenThread) { RET(0x1000, 3); }
SHIM(ReadConsoleInputA) { if (ARG(3)) M32(ARG(3)) = 0; RET(1, 4); }
SHIM(SetEnvironmentVariableW) { RET(1, 2); }
SHIM(SetPriorityClass) { RET(1, 2); }
SHIM(SetThreadContext) { RET(1, 2); }
SHIM(SetThreadPriorityBoost) { RET(1, 2); }
SHIM(SuspendThread) {
    GThread *t = h_get(ARG(0), H_THREAD);
    uint32_t prev = 1;
    if (t) {
        pthread_mutex_lock(&g_wlock);
        prev = t->suspended ? t->suspended : 1;
        t->suspended = 1;
        pthread_mutex_unlock(&g_wlock);
    }
    RET(prev, 1);
}
SHIM(TerminateThread) { RET(1, 2); }
SHIM(VirtualQuery) {
    uint32_t addr = ARG(0);
    uint32_t buf = ARG(1);
    uint32_t len = ARG(2);
    if (buf && len >= 28) {
        uint32_t page_base = addr & ~0xFFFu;
        M32(buf + 0) = page_base;
        M32(buf + 4) = page_base;
        M32(buf + 8) = 0x40; /* PAGE_EXECUTE_READWRITE */
        M32(buf + 12) = 0x1000;
        M32(buf + 16) = 0x1000; /* MEM_COMMIT */
        M32(buf + 20) = 0x40;
        M32(buf + 24) = 0x20000; /* MEM_PRIVATE */
    }
    RET(len >= 28 ? 28 : 0, 3);
}
SHIM(lstrcatA) {
    uint32_t d = ARG(0), s = ARG(1);
    if (d && s) strcat(GSTR(d), GSTR(s));
    RET(d, 2);
}
SHIM(lstrcpyA) {
    uint32_t d = ARG(0), s = ARG(1);
    if (d && s) strcpy(GSTR(d), GSTR(s));
    RET(d, 2);
}
SHIM(lstrlenA) {
    uint32_t s = ARG(0);
    RET(s ? (uint32_t)strlen(GSTR(s)) : 0, 1);
}

static const ShimDef k32[] = {
#define S(n) {"KERNEL32.dll", #n, shim_##n},
    S(TryEnterCriticalSection) S(InitializeCriticalSectionAndSpinCount) S(GetModuleFileNameW)
    S(GetModuleHandleW) S(GetStartupInfoW) S(HeapSetInformation) S(EncodePointer) S(DecodePointer)
    S(GetFileInformationByHandle) S(CreatePipe) S(CreateProcessA) S(GetExitCodeProcess)
    S(SetFileAttributesA) S(RemoveDirectoryA) S(SetFileTime) S(ExitThread) S(GetSystemTime)
    S(SystemTimeToFileTime) S(CopyFileA) S(GetFullPathNameW)
    S(ReadFileEx) S(WriteFileEx) S(SleepEx) S(CreateThread) S(ResumeThread) S(GetExitCodeThread) S(GetCurrentThreadId) S(GetCurrentProcessId)
    S(GetCurrentThread) S(GetCurrentProcess) S(SetThreadPriority) S(SetThreadAffinityMask)
    S(SetProcessAffinityMask) S(GetProcessAffinityMask) S(SetThreadExecutionState) S(Sleep)
    S(TlsAlloc) S(TlsFree) S(TlsGetValue) S(TlsSetValue)
    S(InitializeCriticalSection) S(DeleteCriticalSection) S(EnterCriticalSection) S(LeaveCriticalSection)
    S(CreateEventA) S(SetEvent) S(ResetEvent) S(CreateMutexA) S(ReleaseMutex) S(CreateSemaphoreA)
    S(ReleaseSemaphore) S(WaitForSingleObject) S(WaitForMultipleObjects) S(WaitForMultipleObjectsEx)
    S(CreateFileA) S(ReadFile) S(WriteFile) S(SetFilePointer) S(SetFilePointerEx) S(GetFileSize)
    S(GetFileType) S(FlushFileBuffers) S(SetEndOfFile) S(CloseHandle) S(GetFileAttributesA)
    S(GetFileAttributesExA) S(DeleteFileA) S(MoveFileA) S(CreateDirectoryA) S(FindFirstFileA)
    S(FindNextFileA) S(FindClose)
    S(GetProcessHeap) S(HeapCreate) S(HeapDestroy) S(HeapAlloc) S(HeapFree) S(HeapSize) S(HeapReAlloc)
    S(VirtualAlloc) S(VirtualFree)
    S(InterlockedIncrement) S(InterlockedDecrement) S(InterlockedExchange)
    S(GetTickCount) S(QueryPerformanceCounter) S(QueryPerformanceFrequency) S(GetSystemTimeAsFileTime)
    S(FileTimeToLocalFileTime) S(FileTimeToSystemTime) S(GetTimeZoneInformation)
    S(GetCommandLineA) S(GetEnvironmentStrings) S(GetEnvironmentStringsW) S(FreeEnvironmentStringsA)
    S(FreeEnvironmentStringsW) S(SetEnvironmentVariableA) S(GetEnvironmentVariableA) S(ExpandEnvironmentStringsA) S(GetStartupInfoA)
    S(GetStdHandle) S(SetStdHandle) S(SetHandleCount) S(GetVersionExA) S(VerifyVersionInfoA)
    S(VerSetConditionMask) S(IsDebuggerPresent) S(GetLastError) S(SetLastError)
    S(SetUnhandledExceptionFilter) S(UnhandledExceptionFilter) S(SetConsoleCtrlHandler)
    S(OutputDebugStringA) S(OutputDebugStringW) S(DebugBreak) S(FatalAppExitA) S(ExitProcess)
    S(TerminateProcess) S(RaiseException) S(RtlUnwind)
    S(GetModuleHandleA) S(LoadLibraryA) S(LoadLibraryW) S(FreeLibrary) S(GetProcAddress) S(GetModuleFileNameA)
    S(GetConsoleCP) S(GetConsoleOutputCP) S(GetConsoleMode) S(WriteConsoleA) S(WriteConsoleW)
    S(GetACP) S(GetOEMCP) S(IsValidCodePage) S(GetCPInfo) S(MultiByteToWideChar) S(WideCharToMultiByte)
    S(GetUserDefaultLCID) S(GetUserDefaultLangID) S(GetUserGeoID) S(IsValidLocale) S(EnumSystemLocalesA)
    S(GetLocaleInfoA) S(GetLocaleInfoW) S(GetStringTypeA) S(GetStringTypeW) S(LCMapStringA) S(LCMapStringW)
    S(CompareStringA) S(CompareStringW) S(GetDateFormatA) S(GetTimeFormatA)
    S(FindResourceA) S(FindResourceW) S(LoadResource) S(LockResource) S(SizeofResource) S(FreeResource) S(CreateFileW) S(DeleteFileW) S(MoveFileW) S(CreateFileMappingA) S(MapViewOfFile) S(UnmapViewOfFile) S(GetFileSizeEx) S(GetFullPathNameA) S(GetTempPathA) S(GetTempFileNameA) S(GetTempFileNameW) S(FormatMessageA) S(LocalFree) S(InterlockedCompareExchange) S(lstrcmpiA) S(IsDBCSLeadByte) S(IsProcessorFeaturePresent) S(GetVersion) S(GetSystemInfo) S(GlobalMemoryStatus) S(GlobalMemoryStatusEx) S(IsWow64Process) S(DisableThreadLibraryCalls) S(LocalAlloc) S(GetWindowsDirectoryA) S(GetSystemDirectoryA) S(SetErrorMode) S(IsBadReadPtr) S(IsBadWritePtr) S(IsBadCodePtr)
    S(CancelIo) S(CreateEventW) S(DeviceIoControl) S(EnumDateFormatsExA) S(FindFirstFileExW) S(FindNextFileW) S(FreeLibraryAndExitThread) S(GetCommandLineW) S(GetCurrentDirectoryW) S(GetDateFormatW) S(GetTimeFormatW) S(GetDriveTypeW) S(GetModuleHandleExW) S(GetOverlappedResult) S(GetTickCount64) S(InitializeSListHead) S(LoadLibraryExW) S(ReadConsoleW) S(WaitForSingleObjectEx) S(GetLocalTime) S(SystemTimeToTzSpecificLocalTime) S(PeekNamedPipe)
    S(AllocConsole) S(ConnectNamedPipe) S(CreateNamedPipeA) S(DisconnectNamedPipe) S(DuplicateHandle) S(FileTimeToDosDateTime) S(FindFirstFileExA)
    S(GetComputerNameA) S(GetCurrentDirectoryA) S(SetCurrentDirectoryA) S(GetDiskFreeSpaceA) S(GetDiskFreeSpaceExA) S(GetDriveTypeA) S(GetLogicalDriveStringsA)
    S(GetNumberOfConsoleInputEvents) S(GetProcessTimes) S(GetThreadContext) S(GetThreadPriority) S(GlobalAlloc) S(GlobalFree)
    S(GlobalLock) S(GlobalSize) S(GlobalUnlock) S(HeapValidate) S(HeapWalk) S(LoadLibraryExA) S(OpenFileMappingA) S(OpenMutexA)
    S(OpenThread) S(ReadConsoleInputA) S(SetEnvironmentVariableW) S(SetPriorityClass) S(SetThreadContext) S(SetThreadPriorityBoost)
    S(SuspendThread) S(TerminateThread) S(VirtualQuery) S(lstrcatA) S(lstrcpyA) S(lstrlenA)
#undef S
    {NULL, NULL, NULL}
};

void k32_init(void) {
    rt_register_shims(k32);
    /* command line, environment, PEB */
    uint32_t m = GUEST_MISC_BASE;
    memset(MEM + m, 0, 0x10000);
    M32(m + 8) = GUEST_IMAGE_BASE;          /* PEB.ImageBaseAddress */
    g_cmdline = m + 0x1000;
    char *cmd = (char *)MEM + g_cmdline;
    const char *dbg_env = getenv("L4D2_DEBUG_LOGGING");
    int with_condebug = (dbg_env && strcmp(dbg_env, "1") == 0);
    snprintf(cmd, 2048, "\"%s\\%s\" -game left4dead2 -steam%s +exec l4d2_android",
             GAME_WIN_DIR, GAME_EXE, with_condebug ? " -condebug" : "");
    const char *env_args = getenv("L4D2_CMDLINE");
    if (env_args && *env_args) {
        if (strlen(cmd) < 2046) {
            strncat(cmd, " ", 2047 - strlen(cmd));
            strncat(cmd, env_args, 2047 - strlen(cmd));
        }
    } else {
        FILE *cf = fopen("cmdline.txt", "r");
        if (!cf) cf = fopen("/sdcard/Left4Dead2/cmdline.txt", "r");
        if (!cf) cf = fopen("files/cmdline.txt", "r");
        if (cf) {
            char extra[512] = {0};
            if (fgets(extra, sizeof(extra), cf)) {
                char *nl = strchr(extra, '\n'); if (nl) *nl = 0;
                char *cr = strchr(extra, '\r'); if (cr) *cr = 0;
                if (*extra && strlen(cmd) < 2046) {
                    strncat(cmd, " ", 2047 - strlen(cmd));
                    strncat(cmd, extra, 2047 - strlen(cmd));
                }
            }
            fclose(cf);
        }
    }
    LOG("[*] Initialized CommandLine: %s", cmd);
    g_env = m + 0x2000;                     /* "A=B\0\0" — keep clear of 1024B cmdline */
    strcpy((char *)MEM + g_env, "OS=Windows_NT");
    g_envw = m + 0x2200;
    const char *e = "OS=Windows_NT";
    for (int i = 0; e[i]; i++) M16(g_envw + 2 * i) = (uint8_t)e[i];
}

void k32_set_event(uint32_t h) {
    Waitable *w = h_get(h, H_EVENT);
    if (w) w_signal(w);
}

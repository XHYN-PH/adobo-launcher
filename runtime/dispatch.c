/*
 * runtime/dispatch.c - Unified Indirect Call & Thunk Dispatcher for Left 4 Dead 2.
 */

#define _GNU_SOURCE
#include "rt.h"
#include "rt_table.h"
#include "guest_jmpbuf.h"
#include "memmove_bridges.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <pthread.h>

jmp_buf g_coro_main_env;
int g_in_coroutine = 0;

unsigned rt_module_count(unsigned m);

#define MAX_THUNKS 8192
static struct { ShimFn fn; const char *name; } g_thunks[MAX_THUNKS];
static uint32_t g_nthunks;
static pthread_mutex_t g_thunk_lock = PTHREAD_MUTEX_INITIALIZER;

uint32_t rt_thunk(ShimFn fn, const char *name) {
    pthread_mutex_lock(&g_thunk_lock);
    if (g_nthunks >= MAX_THUNKS) {
        pthread_mutex_unlock(&g_thunk_lock);
        rt_fatal("out of thunks");
    }
    uint32_t i = g_nthunks;
    g_thunks[i].fn = fn;
    g_thunks[i].name = name;
    __atomic_store_n(&g_nthunks, i + 1, __ATOMIC_RELEASE);
    pthread_mutex_unlock(&g_thunk_lock);
    return GUEST_THUNK_BASE + i * 4;
}

const char *rt_thunk_name(uint32_t a) {
    if (a >= GUEST_THUNK_BASE && (a - GUEST_THUNK_BASE) / 4 < __atomic_load_n(&g_nthunks, __ATOMIC_ACQUIRE))
        return g_thunks[(a - GUEST_THUNK_BASE) / 4].name;
    return NULL;
}

#define CACHE_BITS 16
static const FnEntry *g_cache[1 << CACHE_BITS];

/* Keep the module search's call-preserved register frame off cached hits. */
static __attribute__((noinline)) const FnEntry *lookup_entry_slow(uint32_t a, unsigned h) {
    for (unsigned m = 0; m < g_nmodules; m++) {
        const FnEntry *t = g_modules[m].table;
        unsigned n = rt_module_count(m);
        if (!n || a < t[0].addr || a > t[n - 1].addr) continue;

        unsigned lo = 0, hi = n;
        while (lo < hi) {
            unsigned mid = (lo + hi) / 2;
            if (t[mid].addr < a) lo = mid + 1;
            else hi = mid;
        }
        if (lo < n && t[lo].addr == a) {
            __atomic_store_n(&g_cache[h], &t[lo], __ATOMIC_RELEASE);
            return &t[lo];
        }
    }

    const FnEntry *mb = lookup_memmove_bridge(a);
    if (mb) {
        __atomic_store_n(&g_cache[h], mb, __ATOMIC_RELEASE);
        return mb;
    }
    return NULL;
}

static inline const FnEntry *lookup_entry(uint32_t a) {
    unsigned h = (a ^ (a >> 13)) & ((1 << CACHE_BITS) - 1);
    const FnEntry *e = __atomic_load_n(&g_cache[h], __ATOMIC_RELAXED);
    if (e && e->addr == a) return e;
    return lookup_entry_slow(a, h);
}

#define CALL_HISTORY_SIZE 64
typedef struct {
    uint32_t ret;
    uint32_t target;
} CallRecord;
static __thread CallRecord s_history[CALL_HISTORY_SIZE];
static __thread unsigned s_history_idx = 0;

static inline void record_call(uint32_t ret, uint32_t target) {
    unsigned idx = s_history_idx++ & (CALL_HISTORY_SIZE - 1);
    s_history[idx].ret = ret;
    s_history[idx].target = target;
}

uint32_t g_current_call = 0;
uint64_t g_call_count = 0;
__thread GuestJmpBuf *g_jmpbuf_top = NULL;

static GuestFn lookup(uint32_t a) {
    const FnEntry *e = lookup_entry(a);
    return e ? e->fn : NULL;
}

int rt_has_fn(uint32_t a) {
    if (a < 0x00400000u) return 0;
    if (a >= GUEST_THUNK_BASE) return 1;
    return lookup_entry(a) != NULL;
}

static int handle_invalid_call(CPU *c, uint32_t t, uint32_t ret) {
    if (ret == 0x013BBA34u || ret == 0x013B68B0u || ret == 0x013BC354u ||
        ret == 0x013BC483u || ret == 0x013BC577u || ret == 0x013BCC36u || ret == 0x013BBA59u) {
        c->r[0] = 0;
        c->r[4] += 8;
        return 1;
    }
    if (ret == 0x013BC799u || ret == 0x013BCDDDu) {
        c->r[0] = 0;
        c->r[4] += 12;
        return 1;
    }
    if (ret == 0x013B6787u || ret == 0x013BC9C6u) {
        c->r[0] = 0;
        c->r[4] += 16;
        return 1;
    }
    if (ret == 0x013BC7BEu || ret == 0x013BD004u) {
        c->r[0] = 0;
        c->r[4] += 4;
        return 1;
    }
    return 0;
}

void rt_call(CPU *c, uint32_t t) {
    uint32_t ret_addr = c->r[4] ? M32(c->r[4]) : 0;
    if (__builtin_expect(g_log_level > 1, 0)) {
        record_call(ret_addr, t);
        __atomic_store_n(&g_current_call, t, __ATOMIC_RELAXED);
        __atomic_fetch_add(&g_call_count, 1, __ATOMIC_RELAXED);
    }

    if (__builtin_expect(g_jmpbuf_top != NULL, 0)) {
        GuestJmpBuf *target_jb = g_jmpbuf_top;
        while (target_jb && target_jb->return_addr != t) {
            target_jb = target_jb->prev;
        }
        if (target_jb) {
            LOG("[LONGJMP] Unwinding guest longjmp to target 0x%08X (eax=%u, esp=0x%08X, ebp=0x%08X)",
                t, c->r[0], c->r[4], c->r[5]);
            longjmp(target_jb->env, 1);
        }
    }
    if (t >= GUEST_THUNK_BASE) {
        uint32_t i = (t - GUEST_THUNK_BASE) / 4;
        if (i < __atomic_load_n(&g_nthunks, __ATOMIC_ACQUIRE)) {
            if (!g_thunks[i].fn) {
                const char *nm = g_thunks[i].name ? g_thunks[i].name : "unknown";
                static int unimp_count = 0;
                if (++unimp_count <= 50) {
                    LOG("[WARN] unimplemented import %s called from 0x%08X (returning 0)",
                        nm, M32(c->r[4]));
                    if (unimp_count == 50) LOG("[WARN] further unimplemented import warnings suppressed");
                }
                c->r[0] = 0;
                uint32_t pop = 4;
                const char *at = strrchr(nm, '@');
                if (at && at[1] >= '0' && at[1] <= '9') {
                    pop += (uint32_t)atoi(at + 1);
                }
                c->r[4] += pop;
                return;
            }
            g_thunks[i].fn(c);
            return;
        }
    }

    if (t < 0x00400000u) {
        uint32_t ret = c->r[4] ? M32(c->r[4]) : 0;
        LOG("[WARN] call to invalid low address 0x%08X from 0x%08X (eax=%08X ecx=%08X edx=%08X esp=%08X)",
            t, ret, c->r[0], c->r[1], c->r[2], c->r[4]);
        if (handle_invalid_call(c, t, ret)) {
            return;
        }
        c->r[0] = 0;
        c->r[4] += 4;
        return;
    }

    GuestFn fn = lookup(t);
    if (!fn) {
        uint32_t ret = c->r[4] ? M32(c->r[4]) : 0;
        LOG("[WARN] no recompiled code at 0x%08X (return address 0x%08X), esp=0x%08X, ebp=0x%08X, esi=0x%08X, ecx=0x%08X, eax=0x%08X",
            t, ret, c->r[4], c->r[5], c->r[6], c->r[1], c->r[0]);
        if (handle_invalid_call(c, t, ret)) {
            return;
        }
        LOG("[FATAL] Recent call history (most recent last):");
        for (int i = 0; i < 32; i++) {
            unsigned idx = (s_history_idx - 32 + i) & (CALL_HISTORY_SIZE - 1);
            uint32_t r = s_history[idx].ret;
            uint32_t tg = s_history[idx].target;
            if (r || tg) {
                const char *tn = rt_thunk_name(tg);
                LOG("  [%2d] caller=0x%08X -> target=0x%08X (%s)", i, r, tg, tn ? tn : "");
            }
        }
        LOG("[FATAL] Stack dump around ESP=0x%08X:", c->r[4]);
        for (int i = -8; i <= 16; i++) {
            uint32_t addr = c->r[4] + i * 4;
            LOG("  esp%+3d (0x%08X): 0x%08X", i * 4, addr, M32(addr));
        }
        rt_fatal("no recompiled code at 0x%08X (return address 0x%08X)", t, ret);
    }
    fn(c);
}

void rt_call_ic(CPU *c, uint32_t t, const FnEntry **cache) {
    if (__builtin_expect(g_log_level > 1, 0)) {
        uint32_t ret_addr = c->r[4] ? M32(c->r[4]) : 0;
        record_call(ret_addr, t);
        __atomic_store_n(&g_current_call, t, __ATOMIC_RELAXED);
        __atomic_fetch_add(&g_call_count, 1, __ATOMIC_RELAXED);
    }

    if (__builtin_expect(g_jmpbuf_top != NULL, 0)) {
        GuestJmpBuf *target_jb = g_jmpbuf_top;
        while (target_jb && target_jb->return_addr != t) {
            target_jb = target_jb->prev;
        }
        if (target_jb) {
            LOG("[LONGJMP] Unwinding guest longjmp (ic) to target 0x%08X (eax=%u, esp=0x%08X, ebp=0x%08X)",
                t, c->r[0], c->r[4], c->r[5]);
            longjmp(target_jb->env, 1);
        }
    }
    if (t < GUEST_THUNK_BASE) {
        const FnEntry *e = lookup_entry(t);
        if (e) {
            __atomic_store_n(cache, e, __ATOMIC_RELAXED);
            e->fn(c);
            return;
        }
    }
    rt_call(c, t);
}

uint32_t rt_invoke(CPU *c, uint32_t fn, int nargs, const uint32_t *args) {
    uint32_t saved_esp = c->r[4];
    for (int i = nargs - 1; i >= 0; i--) {
        c->r[4] -= 4;
        M32(c->r[4]) = args[i];
    }
    c->r[4] -= 4;
    M32(c->r[4]) = 0xFEEDF00Du; /* fake return address */
    rt_call(c, fn);
    c->r[4] = saved_esp;
    return c->r[0];
}

void rt_unimpl(CPU *c, uint32_t addr, const char *what) {
    (void)c;
    rt_fatal("unimplemented instruction '%s' at 0x%08X", what ? what : "unknown", addr);
}

void rt_int3(CPU *c, uint32_t addr) {
    (void)c;
    rt_fatal("int3 trap at 0x%08X", addr);
}

void rt_seh_record(uint32_t addr, uint32_t code) {
    /* SEH Ring Buffer Recording for crash debugging */
    (void)addr; (void)code;
}

void rt_cpuid(CPU *c, uint32_t *eax, uint32_t *ebx, uint32_t *ecx, uint32_t *edx) {
    (void)c;
    uint32_t leaf = *eax;
    if (leaf == 0) {
        *eax = 1;
        memcpy(ebx, "Genu", 4);
        memcpy(edx, "ineI", 4);
        memcpy(ecx, "ntel", 4);
    } else if (leaf == 1) {
        *eax = 0x00000F29; /* Pentium 4 */
        *ebx = 0;
        *ecx = (1u << 0);  /* SSE3 */
        *edx = (1u << 0) | (1u << 4) | (1u << 15) | (1u << 23) | (1u << 25) | (1u << 26); /* fpu tsc cmov mmx sse sse2 */
    } else {
        *eax = *ebx = *ecx = *edx = 0;
    }
}

uint64_t rt_rdtsc(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ULL + ts.tv_nsec;
}

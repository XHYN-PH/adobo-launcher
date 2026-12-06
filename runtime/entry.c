/*
 * runtime/entry.c - Master Engine Entry Point and Runtime Initialization for L4D2 Android.
 */

#define _GNU_SOURCE
#include "game.h"
#include "rt.h"
#include "rt_table.h"
#include "perf.h"
#include "performance.h"
#include "renderer_profile.h"
#include "renderer_backend.h"
#include "draw_capture.h"
#include "stall_trace.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/stat.h>
#include <unistd.h>
#include <errno.h>
#include <signal.h>
#include <ucontext.h>
#include <dlfcn.h>

#ifdef __ANDROID__
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#endif

uint8_t *MEM = NULL;
size_t g_arena_size = 0;
int g_log_level = 1;
char g_game_dir[1024] = "game";
char g_save_dir[1024] = "save";

extern uint32_t g_entry;
extern void rt_load_all_modules(CPU *c);
extern void platform_init(void);
extern uint32_t g_current_call;
extern uint64_t g_call_count;

static void *watchdog_fn(void *arg) {
    CPU *c = (CPU *)arg;
    uint64_t prev_calls = 0;
    while (1) {
        sleep(2);
        uint64_t cur_calls = __atomic_load_n(&g_call_count, __ATOMIC_RELAXED);
        uint32_t tgt = __atomic_load_n(&g_current_call, __ATOMIC_RELAXED);
        uint32_t esp = c->r[4];
        uint32_t ebp = c->r[5];
        LOG("[WATCHDOG] calls=%llu (+%llu/2s), target=0x%08X, ESP=0x%08X, EBP=0x%08X, ret_stack=[0x%08X, 0x%08X, 0x%08X, 0x%08X, 0x%08X, 0x%08X]",
            (unsigned long long)cur_calls, (unsigned long long)(cur_calls - prev_calls), tgt, esp, ebp,
            M32(esp), M32(esp + 4), M32(esp + 8), M32(esp + 12), M32(esp + 16), M32(esp + 20));
        prev_calls = cur_calls;
    }
    return NULL;
}

static pthread_mutex_t g_dbg_log_mu = PTHREAD_MUTEX_INITIALIZER;

void rt_debug_log_write(const char *level, const char *fmt, ...) {
    const char *dbg = getenv("L4D2_DEBUG_LOGGING");
    if (!dbg || strcmp(dbg, "1") != 0) return;

    char msg[2048];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(msg, sizeof(msg), fmt, ap);
    va_end(ap);

    pthread_mutex_lock(&g_dbg_log_mu);
    const char *internal_dir = getenv("L4D2_INTERNAL_DIR");
    if (internal_dir && internal_dir[0]) {
        char p1[1200];
        snprintf(p1, sizeof(p1), "%s/adobo_debug.log", internal_dir);
        FILE *f1 = fopen(p1, "a");
        if (f1) {
            fprintf(f1, "[%s/L4D2-Native] %s\n", level ? level : "I", msg);
            fclose(f1);
        }
    }
    if (g_game_dir[0]) {
        char p2[1200];
        snprintf(p2, sizeof(p2), "%s/adobo_debug.log", g_game_dir);
        FILE *f2 = fopen(p2, "a");
        if (f2) {
            fprintf(f2, "[%s/L4D2-Native] %s\n", level ? level : "I", msg);
            fclose(f2);
        }
    }
    pthread_mutex_unlock(&g_dbg_log_mu);
}

void rt_fatal(const char *fmt, ...) {
    char msg[2048];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(msg, sizeof(msg), fmt, ap);
    va_end(ap);

    LOG("[FATAL] %s", msg);
    rt_debug_log_write("F", "[FATAL] %s", msg);
    fprintf(stderr, "[FATAL] %s\n", msg);
    fflush(stderr);

#ifdef __ANDROID__
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, GAME_TITLE, msg, NULL);
#endif
    abort();
}

static void crash_signal_handler(int sig, siginfo_t *si, void *uctx) {
    uintptr_t fault = si ? (uintptr_t)si->si_addr : 0;
    uintptr_t mem_base = (uintptr_t)MEM;
    long long rel = (mem_base && fault >= mem_base) ? (long long)(fault - mem_base) : -1LL;
    unsigned long long pc = 0, lr = 0, fp = 0, sp = 0;
#if defined(__aarch64__)
    if (uctx) {
        ucontext_t *uc = (ucontext_t *)uctx;
        pc = (unsigned long long)uc->uc_mcontext.pc;
        lr = (unsigned long long)uc->uc_mcontext.regs[30];
        fp = (unsigned long long)uc->uc_mcontext.regs[29];
        sp = (unsigned long long)uc->uc_mcontext.sp;
    }
#endif
    Dl_info dli_pc, dli_lr;
    memset(&dli_pc, 0, sizeof(dli_pc));
    memset(&dli_lr, 0, sizeof(dli_lr));
    if (pc) dladdr((void *)(uintptr_t)pc, &dli_pc);
    if (lr) dladdr((void *)(uintptr_t)lr, &dli_lr);
    const char *pc_mod = dli_pc.dli_fname ? strrchr(dli_pc.dli_fname, '/') : NULL;
    pc_mod = pc_mod ? (pc_mod + 1) : (dli_pc.dli_fname ? dli_pc.dli_fname : "?");
    unsigned long long pc_off = dli_pc.dli_fbase ? (pc - (unsigned long long)(uintptr_t)dli_pc.dli_fbase) : 0ULL;
    const char *lr_mod = dli_lr.dli_fname ? strrchr(dli_lr.dli_fname, '/') : NULL;
    lr_mod = lr_mod ? (lr_mod + 1) : (dli_lr.dli_fname ? dli_lr.dli_fname : "?");
    unsigned long long lr_off = dli_lr.dli_fbase ? (lr - (unsigned long long)(uintptr_t)dli_lr.dli_fbase) : 0ULL;

    char bt_buf[512] = "";
#if defined(__aarch64__)
    int bt_pos = 0;
    uintptr_t cur_fp = (uintptr_t)fp;
    for (int depth = 0; depth < 8 && cur_fp && (cur_fp & 7) == 0 && cur_fp > 0x10000ULL; depth++) {
        uintptr_t next_fp = ((uintptr_t *)cur_fp)[0];
        uintptr_t ret_addr = ((uintptr_t *)cur_fp)[1];
        if (!ret_addr) break;
        Dl_info dli_f;
        memset(&dli_f, 0, sizeof(dli_f));
        dladdr((void *)ret_addr, &dli_f);
        const char *m = dli_f.dli_fname ? strrchr(dli_f.dli_fname, '/') : NULL;
        m = m ? (m + 1) : (dli_f.dli_fname ? dli_f.dli_fname : "?");
        unsigned long long off = dli_f.dli_fbase ? (unsigned long long)(ret_addr - (uintptr_t)dli_f.dli_fbase) : (unsigned long long)ret_addr;
        int w = snprintf(bt_buf + bt_pos, sizeof(bt_buf) - bt_pos, " #%d %s+0x%llx", depth, m, off);
        if (w <= 0 || bt_pos + w >= (int)sizeof(bt_buf) - 1) break;
        bt_pos += w;
        if (next_fp <= cur_fp || next_fp - cur_fp > 0x100000) break;
        cur_fp = next_fp;
    }
#endif
    uint32_t cur_call = __atomic_load_n(&g_current_call, __ATOMIC_RELAXED);
#ifdef __ANDROID__
    __android_log_print(
        ANDROID_LOG_FATAL,
        "L4D2-Native",
        "[CRASH] signal=%d (%s) fault=%p mem_base=%p arena=0x%zx rel=0x%llx pc=%s+0x%llx (%s) lr=%s+0x%llx (%s) sp=0x%llx call=0x%08X bt:%s",
        sig, strsignal(sig), (void *)fault, (void *)MEM, g_arena_size,
        (unsigned long long)rel,
        pc_mod, pc_off, dli_pc.dli_sname ? dli_pc.dli_sname : "?",
        lr_mod, lr_off, dli_lr.dli_sname ? dli_lr.dli_sname : "?",
        sp, cur_call, bt_buf
    );
#endif
    const char *dbg = getenv("L4D2_DEBUG_LOGGING");
    if (dbg && strcmp(dbg, "1") == 0) {
        const char *dirs[2] = { getenv("L4D2_INTERNAL_DIR"), g_game_dir };
        for (int i = 0; i < 2; i++) {
            if (!dirs[i] || !dirs[i][0]) continue;
            char p[1200];
            snprintf(p, sizeof(p), "%s/adobo_debug.log", dirs[i]);
            FILE *f = fopen(p, "a");
            if (f) {
                fprintf(f, "[F/L4D2-Native] [CRASH] signal=%d (%s) fault=%p mem_base=%p arena=0x%zx rel=0x%llx pc=%s+0x%llx (%s) lr=%s+0x%llx (%s) sp=0x%llx call=0x%08X bt:%s\n",
                        sig, strsignal(sig), (void *)fault, (void *)MEM, g_arena_size,
                        (unsigned long long)rel,
                        pc_mod, pc_off, dli_pc.dli_sname ? dli_pc.dli_sname : "?",
                        lr_mod, lr_off, dli_lr.dli_sname ? dli_lr.dli_sname : "?",
                        sp, cur_call, bt_buf);
                fflush(f);
                fclose(f);
            }
        }
    }
    signal(sig, SIG_DFL);
    raise(sig);
}

static void install_crash_handler(void) {
    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));
    sa.sa_sigaction = crash_signal_handler;
    sa.sa_flags = SA_SIGINFO | SA_RESETHAND;
    sigemptyset(&sa.sa_mask);
    sigaction(SIGSEGV, &sa, NULL);
    sigaction(SIGBUS, &sa, NULL);
    sigaction(SIGABRT, &sa, NULL);
}


int main(int argc, char **argv) {
    printf("============================================================\n");
    printf("Left 4 Dead 2 - Native ARM64 Static Recompilation Engine\n");
    printf("============================================================\n");

#ifdef __ANDROID__
    /* Check files/gamedir.txt written by SAF FolderPicker or auto-detect game directory */
    for (int retry = 0; retry < 60; retry++) {
        const char *candidates[] = {
            "files/gamedir.txt",
            "gamedir.txt",
            "/data/data/" GAME_PKG_DIR "/files/gamedir.txt",
            "/data/user/0/" GAME_PKG_DIR "/files/gamedir.txt"
        };
        for (int i = 0; i < 4; i++) {
            FILE *gf = fopen(candidates[i], "r");
            if (gf) {
                if (fgets(g_game_dir, sizeof(g_game_dir), gf)) {
                    char *nl = strchr(g_game_dir, '\n'); if (nl) *nl = 0;
                    char *cr = strchr(g_game_dir, '\r'); if (cr) *cr = 0;
                }
                fclose(gf);
                break;
            }
        }

        static const char *kAutoDirs[] = {
            "/sdcard/Android/data/" GAME_PKG_DIR "/files/Left4Dead2",
            "/storage/emulated/0/Android/data/" GAME_PKG_DIR "/files/Left4Dead2",
            "/sdcard/Android/data/" GAME_PKG_DIR "/files",
            "/storage/emulated/0/Android/data/" GAME_PKG_DIR "/files",
            "/sdcard/Left4Dead2",
            "/sdcard/left4dead2",
            "/storage/emulated/0/Left4Dead2",
            "/storage/emulated/0/left4dead2",
            "/sdcard/Download/Left4Dead2",
            "/sdcard/Download/left4dead2",
            "/storage/emulated/0/Download/Left4Dead2",
            "/storage/emulated/0/Download/left4dead2"
        };

        char test_bin[1024];
        snprintf(test_bin, sizeof(test_bin), "%s/bin/tier0.dll", g_game_dir);
        if (access(test_bin, F_OK) == 0) {
            break; /* Game directory found and validated! */
        }

        for (size_t d = 0; d < sizeof(kAutoDirs) / sizeof(kAutoDirs[0]); d++) {
            snprintf(test_bin, sizeof(test_bin), "%s/bin/tier0.dll", kAutoDirs[d]);
            if (access(test_bin, F_OK) == 0) {
                snprintf(g_game_dir, sizeof(g_game_dir), "%s", kAutoDirs[d]);
                break;
            }
        }

        snprintf(test_bin, sizeof(test_bin), "%s/bin/tier0.dll", g_game_dir);
        if (access(test_bin, F_OK) == 0) {
            break; /* Validated! */
        }
        sleep(1);
    }
#endif

    if (argc > 1) snprintf(g_game_dir, sizeof(g_game_dir), "%s", argv[1]);
    if (argc > 2) snprintf(g_save_dir, sizeof(g_save_dir), "%s", argv[2]);

    printf("[*] Game directory: %s\n", g_game_dir);
    printf("[*] Save directory: %s\n", g_save_dir);

    /* Verbose dispatch and packet tracing is opt-in; it is costly in play. */
    const char *log_level = getenv("L4D2_LOG_LEVEL");
    if (log_level) g_log_level = atoi(log_level);

    if (chdir(g_game_dir) == 0) {
        LOG("[*] Working directory switched to: %s", g_game_dir);
    } else {
        LOG("[!] Failed to chdir to: %s", g_game_dir);
    }

    /* Ensure mobile gamma & universal input config in autoexec.cfg */
    {
        char autoexec_path[1024];
        snprintf(autoexec_path, sizeof(autoexec_path), "%s/left4dead2/cfg/autoexec.cfg", g_game_dir);
        FILE *af = fopen(autoexec_path, "a+");
        if (af) {
            char buf[512];
            int has_fix = 0;
            int has_joy = 0;
            fseek(af, 0, SEEK_SET);
            while (fgets(buf, sizeof(buf), af)) {
                if (strstr(buf, "mat_monitorgamma_tv_enabled")) has_fix = 1;
                if (strstr(buf, "joyadvancedupdate")) has_joy = 1;
            }
            if (!has_fix) {
                fprintf(af, "\n// Gamma & dynamic lighting defaults\n"
                            "r_dynamic 1\n"
                            "mat_monitorgamma 1.6\n"
                            "mat_monitorgamma_tv_enabled 1\n");
            }
            if (!has_joy) {
                fprintf(af, "\n// Universal Android controller + touch + KB/M defaults\n"
                            "exec l4d2_android.cfg\n");
            }
            fclose(af);
        }
    }

    /* 1. Allocate guest virtual arena (try 4 GB, fall back to 3 GB on constrained kernels) */
    static const size_t arena_sizes[] = {
        (size_t)4 * 1024 * 1024 * 1024ULL,
        (size_t)3 * 1024 * 1024 * 1024ULL,
        (size_t)2 * 1024 * 1024 * 1024ULL,
    };
    for (size_t i = 0; i < sizeof(arena_sizes)/sizeof(arena_sizes[0]); i++) {
        MEM = (uint8_t *)mmap(NULL, arena_sizes[i],
                              PROT_READ | PROT_WRITE,
                              MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
        if (MEM != MAP_FAILED) {
            g_arena_size = arena_sizes[i];
            LOG("[*] Guest Memory Arena: %.0f GB at %p (size=0x%zx)",
                arena_sizes[i] / (1024.0*1024.0*1024.0), (void *)MEM, g_arena_size);
            break;
        }
        MEM = NULL;
    }
    if (!MEM) {
        rt_fatal("failed to allocate guest memory arena (tried 4/3/2 GB)");
    }
    mprotect(MEM, 0x10000, PROT_NONE); /* Guard NULL page */
    install_crash_handler();

    /* 2. Initialize Shims & DXVK */
    struct rlimit rlim;
    if (getrlimit(RLIMIT_NOFILE, &rlim) == 0) {
        rlim_t target = (rlim.rlim_max == RLIM_INFINITY || rlim.rlim_max > 65536) ? 65536 : rlim.rlim_max;
        if (rlim.rlim_cur < target) {
            rlim.rlim_cur = target;
            if (setrlimit(RLIMIT_NOFILE, &rlim) == 0)
                LOG("[*] Raised RLIMIT_NOFILE soft limit to %lu", (unsigned long)rlim.rlim_cur);
        }
    }
    extern void rt_install_mobile_config(void);
    rt_install_mobile_config();
    rt_init_shims();
    rt_performance_configure();
    rt_stall_configure();
    rt_renderer_prepare();
    extern void rt_vulkan_init(void);
    rt_vulkan_init();
    rt_renderer_configure();
    rt_draw_capture_configure();
    rt_perf_init();

    /* 3. Platform & Input Setup */
    platform_init();
    extern void *platform_window(void);
    int probe_result = rt_renderer_run_probe(platform_window());
    if(probe_result<0)probe_result=rt_draw_replay_run(platform_window());
    if (probe_result >= 0) {
        extern void platform_shutdown(void);
        platform_shutdown();
        return probe_result;
    }

    /* 4. Setup Virtual CPU */
    CPU *c = rt_new_cpu();
    rt_thread_init(c);

    LOG("[*] Main thread TEB at 0x%08X, ESP at 0x%08X", c->fs_base, c->r[4]);

    /* 5. Load and Relocate all 17 PE Modules */
    LOG("[*] Loading and relocating all 17 PE modules...");
    rt_load_all_modules(c);

    if (!g_entry) {
        rt_fatal("failed to locate valid entry point for %s", GAME_EXE);
    }

    LOG("[*] Booting Left 4 Dead 2 guest entry at 0x%08X...", g_entry);

    pthread_t wdt;
    if (g_log_level > 1) pthread_create(&wdt, NULL, watchdog_fn, c);

    /* Push sentinel return address */
    c->r[4] -= 4;
    M32(c->r[4]) = 0;

    /* 6. Jump to Recompiled Entry */
    rt_call(c, g_entry);

    LOG("[*] Left 4 Dead 2 guest execution terminated cleanly with exit code %u.", c->r[0]);
    return (int)c->r[0];
}

int rt_target_refresh_rate(void) {
    static int cached_hz = 0;
    if (cached_hz) return cached_hz;
    const char *hz_env = getenv("L4D2_TARGET_HZ");
    if (hz_env && atoi(hz_env) > 0) {
        cached_hz = atoi(hz_env);
        return cached_hz;
    }
    cached_hz = 60;
    return cached_hz;
}

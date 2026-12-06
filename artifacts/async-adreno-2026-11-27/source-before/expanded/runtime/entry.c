/*
 * runtime/entry.c - Master Engine Entry Point and Runtime Initialization for L4D2 Android.
 */

#define _GNU_SOURCE
#include "game.h"
#include "rt.h"
#include "rt_table.h"
#include "perf.h"
#include "performance.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/stat.h>
#include <unistd.h>
#include <errno.h>

#ifdef __ANDROID__
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#endif

uint8_t *MEM = NULL;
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

void rt_fatal(const char *fmt, ...) {
    char msg[2048];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(msg, sizeof(msg), fmt, ap);
    va_end(ap);

    LOG("[FATAL] %s", msg);
    fprintf(stderr, "[FATAL] %s\n", msg);
    fflush(stderr);

#ifdef __ANDROID__
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, GAME_TITLE, msg, NULL);
#endif
    abort();
}

static void configure_dxvk_profile(void) {
    setenv("DXVK_WSI_DRIVER", "SDL3", 1);
    char dxvk_cfg[1100];
    snprintf(dxvk_cfg, sizeof(dxvk_cfg), "%s/dxvk.conf", g_save_dir);
    mkdir(g_save_dir, 0777);
    FILE *df = fopen(dxvk_cfg, "w");
    if (df) {
        fputs("# L4D2 ARM64 / SDL3 / selected Vulkan driver balanced profile\n"
              "dxvk.enableAsync = False\n"
              "dxvk.framePace = max-frame-latency\n"
              "dxvk.numCompilerThreads = 4\n"
              "d3d9.maxFrameLatency = 1\n"
              "d3d9.presentInterval = 0\n"
              "d3d9.samplerAnisotropy = 4\n"
              "d3d9.maxAvailableMemory = 2048\n"
              "d3d9.floatEmulation = Strict\n"
              "d3d9.enableShadowSamplers = False\n", df);
        fclose(df);
    }
    setenv("DXVK_CONFIG_FILE", dxvk_cfg, 1);
    setenv("DXVK_ASYNC", "0", 1);
    setenv("DXVK_FRAME_PACE", "max-frame-latency", 1);
    setenv("DXVK_STATE_CACHE_PATH", g_save_dir, 1);
    setenv("DXVK_LOG_PATH", g_save_dir, 1);
    setenv("DXVK_LOG_LEVEL", "warn", 1);
    LOG("Renderer baseline: SDL3 / source DXVK-GPLALL 2.6.9-1 / async off");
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
            "/data/data/com.valvesoftware.l4d2/files/gamedir.txt",
            "/data/user/0/com.valvesoftware.l4d2/files/gamedir.txt"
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
            "/sdcard/Left4Dead2",
            "/sdcard/left4dead2",
            "/storage/emulated/0/Left4Dead2",
            "/storage/emulated/0/left4dead2",
            "/sdcard/Download/Left4Dead2",
            "/sdcard/Download/left4dead2",
            "/storage/emulated/0/Download/Left4Dead2",
            "/storage/emulated/0/Download/left4dead2",
            "/sdcard/Android/data/com.valvesoftware.l4d2/files/Left4Dead2",
            "/storage/emulated/0/Android/data/com.valvesoftware.l4d2/files/Left4Dead2",
            "/sdcard/Android/data/com.valvesoftware.l4d2/files",
            "/storage/emulated/0/Android/data/com.valvesoftware.l4d2/files"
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
            printf("[*] Guest Memory Arena: %.0f GB at %p\n",
                   arena_sizes[i] / (1024.0*1024.0*1024.0), (void *)MEM);
            break;
        }
        MEM = NULL;
    }
    if (!MEM) {
        rt_fatal("failed to allocate guest memory arena (tried 4/3/2 GB)");
    }
    mprotect(MEM, 0x10000, PROT_NONE); /* Guard NULL page */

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
    extern void rt_vulkan_init(void);
    rt_vulkan_init();
    configure_dxvk_profile();
    rt_perf_init();

    /* 3. Platform & Input Setup */
    platform_init();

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

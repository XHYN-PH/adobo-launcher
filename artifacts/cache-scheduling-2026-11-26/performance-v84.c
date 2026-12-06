#define _GNU_SOURCE
#include "rt.h"
#include "perf.h"
#include "performance.h"
#include "frame_work.h"
#include <errno.h>
#include <stdatomic.h>
#include <time.h>
#include <unistd.h>
#ifdef __ANDROID__
#include <SDL3/SDL.h>
#include <SDL3/SDL_system.h>
#include <dlfcn.h>
#include <sched.h>
#include <sys/stat.h>
#include <sys/syscall.h>

/* Resolve API 33 dynamically: the APK still loads on its API 31 minimum. */
typedef struct APerformanceHintManager HintManager;
typedef struct APerformanceHintSession HintSession;
static HintManager *(*hint_manager)(void);
static HintSession *(*hint_create)(HintManager *, const int32_t *, size_t, int64_t);
static int (*hint_report)(HintSession *, int64_t);
static void (*hint_close)(HintSession *);
static HintManager *manager;
static HintSession *session;
static int enabled, target_fps = 60;
static _Atomic int foreground = 1, failed;
static int32_t render_tid;
static FILE *metrics;
static uint64_t reports, rejected, actual_sum, metric_start, start_time;
static char override_path[1200];
static uint64_t next_poll;
static cpu_set_t original_affinity;
static int have_affinity, affinity_mode, applied_affinity;
static _Thread_local FrameWork work;

typedef struct { int cache, hints, fps, affinity; } TestConfig;
static TestConfig read_test_config(void) {
    TestConfig config = {1, 0, 60, 0};
    FILE *f = override_path[0] ? fopen(override_path, "r") : NULL;
    char line[128];
    if (f) {
        while (fgets(line, sizeof(line), f)) {
            int n;
            if (sscanf(line, "pipeline_cache=%d", &n) == 1 && (n == 0 || n == 1)) config.cache = n;
            if (sscanf(line, "performance_hints=%d", &n) == 1 && (n == 0 || n == 1)) config.hints = n;
            if (sscanf(line, "hint_target_fps=%d", &n) == 1 && n >= 30 && n <= 240) config.fps = n;
            if (sscanf(line, "render_affinity=%d", &n) == 1 && n >= 0 && n <= 2) config.affinity = n;
        }
        fclose(f);
    }
    return config;
}

static void apply_affinity(int mode) {
    if (!have_affinity || mode == applied_affinity) return;
    cpu_set_t mask = original_affinity;
    if (mode) {
        unsigned frequencies[CPU_SETSIZE] = {0}, low = UINT32_MAX, high = 0;
        for (int i = 0; i < CPU_SETSIZE; i++) if (CPU_ISSET(i, &original_affinity)) {
            char path[128];
            snprintf(path, sizeof(path), "/sys/devices/system/cpu/cpu%d/cpufreq/cpuinfo_max_freq", i);
            FILE *f = fopen(path, "r");
            if (!f) { LOG("[SCHED] CPU topology unavailable; retaining system affinity"); return; }
            int valid = fscanf(f, "%u", &frequencies[i]) == 1 && frequencies[i];
            fclose(f);
            if (!valid) return;
            if (frequencies[i] < low) low = frequencies[i];
            if (frequencies[i] > high) high = frequencies[i];
        }
        if (!high || low == high) return;
        CPU_ZERO(&mask);
        for (int i = 0; i < CPU_SETSIZE; i++)
            if (frequencies[i] && (mode == 2 ? frequencies[i] == high : frequencies[i] > low)) CPU_SET(i, &mask);
    }
    int error = sched_setaffinity(0, sizeof(mask), &mask) ? errno : 0;
    if (!error) applied_affinity = mode;
    LOG("[SCHED] render affinity mode=%d cores=%d error=%d", mode, CPU_COUNT(&mask), error);
}

static void close_hint(void) {
    if (session) { hint_close(session); session = NULL; }
    work.start = work.sleep = 0;
}

void rt_performance_configure(void) {
    /* A private diagnostic override configures the renderer at startup.
     * Scheduling keys are also polled for controlled in-process comparisons.
     * It is never bundled or created by normal gameplay. */
    const char *files = SDL_GetAndroidInternalStoragePath();
    char path[1200];
    if (files) snprintf(override_path, sizeof(override_path), "%s/performance-test.conf", files);
    TestConfig config = read_test_config();
    enabled = config.hints; target_fps = config.fps; affinity_mode = config.affinity;
    const char *root = SDL_GetAndroidCachePath();
    if (root) {
        snprintf(path, sizeof(path), "%s/l4d2-pipelines", root);
        if (!mkdir(path, 0700) || errno == EEXIST) setenv("DXVK_PIPELINE_CACHE_PATH", path, 1);
    }
    setenv("DXVK_PIPELINE_CACHE", config.cache ? "1" : "0", 1);
    start_time = rt_perf_now();
    render_tid = (int32_t)syscall(SYS_gettid);
    have_affinity = !sched_getaffinity(0, sizeof(original_affinity), &original_affinity);
    void *lib = dlopen("libandroid.so", RTLD_NOW | RTLD_LOCAL);
    if (lib) {
        hint_manager = (void *)dlsym(lib, "APerformanceHint_getManager");
        hint_create = (void *)dlsym(lib, "APerformanceHint_createSession");
        hint_report = (void *)dlsym(lib, "APerformanceHint_reportActualWorkDuration");
        hint_close = (void *)dlsym(lib, "APerformanceHint_closeSession");
    }
    if (!hint_manager || !hint_create || !hint_report || !hint_close || !(manager = hint_manager())) {
        failed = 1;
        LOG("[SCHED] Android performance hints unavailable; using system scheduling");
    }
    // Keep libandroid loaded while its resolved functions may be called.
    snprintf(path, sizeof(path), "%s/scheduling.csv", g_save_dir);
    metrics = fopen(path, "w");
    if (metrics) {
        fprintf(metrics, "# enabled=%d tid=%d target_fps=%d available=%d\n", enabled, render_tid, target_fps, !failed);
        fputs("elapsed_s,reports,rejected,mean_work_ms\n", metrics); fflush(metrics);
    }
    atexit(close_hint);
}

void rt_performance_focus(int active) {
    foreground = active;
    close_hint();
    apply_affinity(active ? affinity_mode : 0);
    LOG("[SCHED] foreground=%d", active);
}

void rt_performance_before_present(uint64_t now) {
    if ((int32_t)syscall(SYS_gettid) != render_tid) return;
    if (now >= next_poll) {
        next_poll = now + 5000000000ull;
        TestConfig config = read_test_config();
        if (enabled != config.hints || target_fps != config.fps) {
            close_hint(); enabled = config.hints; target_fps = config.fps;
            failed = !manager;
            reports = rejected = actual_sum = 0;
            LOG("[SCHED] hints=%d target=%d fps", enabled, target_fps);
            if (metrics) { fprintf(metrics, "# hints=%d target_fps=%d\n", enabled, target_fps); fflush(metrics); }
        }
        affinity_mode = config.affinity;
        apply_affinity(foreground ? affinity_mode : 0);
    }
    if (!enabled || failed || !foreground) return;
    uint64_t actual = frame_work_end(&work, now);
    if (!actual) { rejected++; return; }
    if (!session) {
        session = hint_create(manager, &render_tid, 1, 1000000000ll / target_fps);
        LOG("[SCHED] hint session %s, render tid=%d target=%d fps", session ? "created" : "unavailable", render_tid, target_fps);
        if (!session) { failed = 1; return; }
    }
    int error = hint_report(session, actual);
    if (error) {
        LOG("[SCHED] hint report failed: %d; using system scheduling", error);
        close_hint(); failed = 1; return;
    }
    reports++; actual_sum += actual;
    if (!metric_start) metric_start = now;
    if (metrics && now - metric_start >= 5000000000ull) {
        fprintf(metrics, "%.3f,%llu,%llu,%.3f\n", (now - start_time) / 1e9,
            (unsigned long long)reports, (unsigned long long)rejected,
            reports ? actual_sum / (reports * 1e6) : 0.0);
        fflush(metrics); metric_start = now;
    }
}

void rt_performance_after_present(void) {
    if (!enabled || failed || !foreground || (int32_t)syscall(SYS_gettid) != render_tid) return;
    work = (FrameWork){rt_perf_now(), 0};
}

uint64_t rt_performance_sleep_begin(void) {
    return work.start && enabled && !failed && foreground ? rt_perf_now() : 0;
}

void rt_performance_sleep_end(uint64_t begin) {
    if (begin && work.start) work.sleep += rt_perf_now() - begin;
}
#else
void rt_performance_configure(void) {}
void rt_performance_focus(int active) { (void)active; }
void rt_performance_before_present(uint64_t now) { (void)now; }
void rt_performance_after_present(void) {}
uint64_t rt_performance_sleep_begin(void) { return 0; }
void rt_performance_sleep_end(uint64_t begin) { (void)begin; }
#endif

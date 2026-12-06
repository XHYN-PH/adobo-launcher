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
#include <dirent.h>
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
static _Thread_local FrameWork work;

typedef struct { int cache, hints, fps, has_override; } TestConfig;
static TestConfig read_test_config(void) {
    const char *env_hints = getenv("L4D2_ADPF_HINT");
    const char *env_hz = getenv("L4D2_TARGET_HZ");
    int def_hints = (env_hints && !strcmp(env_hints, "1")) ? 1 : 0;
    int def_fps = env_hz ? atoi(env_hz) : 60;
    if (def_fps < 30 || def_fps > 240) def_fps = 60;
    TestConfig config = {1, def_hints, def_fps, 0};
    FILE *f = override_path[0] ? fopen(override_path, "r") : NULL;
    char line[128];
    if (f) {
        config.has_override = 1;
        while (fgets(line, sizeof(line), f)) {
            int n;
            if (sscanf(line, "pipeline_cache=%d", &n) == 1 && (n == 0 || n == 1)) config.cache = n;
            if (sscanf(line, "performance_hints=%d", &n) == 1 && (n == 0 || n == 1)) config.hints = n;
            if (sscanf(line, "hint_target_fps=%d", &n) == 1 && n >= 30 && n <= 240) config.fps = n;
        }
        fclose(f);
    }
    return config;
}

static void close_hint(void) {
    if (session) { hint_close(session); session = NULL; }
    work.start = work.sleep = 0;
}

static size_t frame_threads(int32_t tids[8]) {
    size_t count = 1;
    tids[0] = render_tid;
    DIR *dir = opendir("/proc/self/task");
    if (!dir) return count;
    struct dirent *entry;
    while (count < 8 && (entry = readdir(dir))) {
        char *end;
        long tid = strtol(entry->d_name, &end, 10);
        if (*end || tid <= 0 || tid > INT32_MAX || tid == render_tid) continue;
        char path[128], name[32];
        snprintf(path, sizeof(path), "/proc/self/task/%ld/comm", tid);
        FILE *f = fopen(path, "r");
        if (!f) continue;
        int read = fgets(name, sizeof(name), f) != NULL;
        fclose(f);
        if (!read) continue;
        name[strcspn(name, "\n")] = 0;
        if (!strcmp(name, "dxvk-cs") || !strcmp(name, "dxvk-submit")) tids[count++] = (int32_t)tid;
    }
    closedir(dir);
    return count;
}

void rt_performance_configure(void) {
    /* A private diagnostic override configures the renderer at startup.
     * Scheduling keys are also polled for controlled in-process comparisons.
     * It is never bundled or created by normal gameplay. */
    const char *files = SDL_GetAndroidInternalStoragePath();
    char path[1200];
    if (files) snprintf(override_path, sizeof(override_path), "%s/performance-test.conf", files);
    TestConfig config = read_test_config();
    enabled = config.hints; target_fps = config.fps;
    const char *root = SDL_GetAndroidCachePath();
    if (root) {
        snprintf(path, sizeof(path), "%s/l4d2-pipelines", root);
        if (!mkdir(path, 0700) || errno == EEXIST) setenv("DXVK_PIPELINE_CACHE_PATH", path, 1);
    }
    setenv("DXVK_PIPELINE_CACHE", config.cache ? "1" : "0", 1);
    start_time = rt_perf_now();
    render_tid = (int32_t)syscall(SYS_gettid);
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
    if (config.has_override) {
        snprintf(path, sizeof(path), "%s/scheduling.csv", g_save_dir);
        metrics = fopen(path, "w");
        if (metrics) {
            fprintf(metrics, "# enabled=%d tid=%d target_fps=%d available=%d\n", enabled, render_tid, target_fps, !failed);
            fputs("elapsed_s,reports,rejected,mean_work_ms\n", metrics); fflush(metrics);
        }
    }
    atexit(close_hint);
}

void rt_performance_focus(int active) {
    foreground = active;
    close_hint();
    LOG("[SCHED] foreground=%d", active);
}

void rt_performance_reset(void) { close_hint(); }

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
    }
    if (!enabled || failed || !foreground) return;
    uint64_t actual = frame_work_end(&work, now);
    if (!actual) { rejected++; return; }
    if (!session) {
        int32_t tids[8];
        size_t count = frame_threads(tids);
        session = hint_create(manager, tids, count, 1000000000ll / target_fps);
        LOG("[SCHED] hint session %s, frame threads=%zu target=%d fps", session ? "created" : "unavailable", count, target_fps);
        for (size_t i = 0; i < count; i++) LOG("[SCHED] frame thread %zu tid=%d", i, tids[i]);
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
void rt_performance_reset(void) {}
void rt_performance_before_present(uint64_t now) { (void)now; }
void rt_performance_after_present(void) {}
uint64_t rt_performance_sleep_begin(void) { return 0; }
void rt_performance_sleep_end(uint64_t begin) { (void)begin; }
#endif

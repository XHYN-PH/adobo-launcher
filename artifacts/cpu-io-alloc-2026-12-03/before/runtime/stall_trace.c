#define _GNU_SOURCE
#include "rt.h"
#include "stall_trace.h"
#include "vulkan_trace.h"
#include <stdatomic.h>
#include <sys/syscall.h>
#include <unistd.h>
#ifdef __ANDROID__
#include <SDL3/SDL.h>
#endif

int rt_stall_enabled;
int rt_vertex_ranges_enabled = 1;
int rt_shadow_reuse_enabled = 1;
static const char *names[STALL_KINDS] = {"shadow_mutex", "vertex_mutex", "buffer_lock",
    "vertex_create", "vertex_upload", "shadow_alloc", "shadow_metadata_alloc",
    "heap_mutex", "guest_alloc", "critical_section", "wait_objects", "frame_interval", "present",
    "draw_call", "shader_create", "shader_variant_mutex", "shader_variant",
    "vk_shader_module", "vk_graphics_pipeline", "vk_compute_pipeline", "vk_queue_submit", "vk_fence_wait",
    "file_archive_small", "file_archive_bulk", "file_demo_small", "file_demo_bulk",
    "file_other_small", "file_other_bulk", "file_path"};
static struct { atomic_uint_fast64_t calls, ns, maximum, value; } totals[STALL_KINDS];
struct Event { uint64_t end, frame, duration, value; uint32_t tid, kind; };
static struct Event events[2048];
static unsigned count;
static atomic_flag event_lock = ATOMIC_FLAG_INIT;
static atomic_uint_fast64_t frame, dropped;
static atomic_int stopping;
static pthread_t writer;
static FILE *output;
static uint64_t threshold = 2000000;

static void record(enum StallKind kind, uint64_t begin, uint64_t end, uint64_t value, int force) {
    if ((unsigned)kind >= STALL_KINDS || end < begin) return;
    uint64_t duration = end - begin;
    atomic_fetch_add_explicit(&totals[kind].calls, 1, memory_order_relaxed);
    atomic_fetch_add_explicit(&totals[kind].ns, duration, memory_order_relaxed);
    // Pointer identities are event values, not quantities to aggregate.
    if (kind == STALL_VERTEX_CREATE || kind == STALL_VERTEX_UPLOAD ||
        kind == STALL_SHADOW_ALLOC || kind == STALL_SHADOW_METADATA || kind == STALL_HEAP_ALLOC ||
        (kind >= STALL_FILE_ARCHIVE_SMALL && kind <= STALL_FILE_OTHER_BULK))
        atomic_fetch_add_explicit(&totals[kind].value, value, memory_order_relaxed);
    uint64_t maximum = atomic_load_explicit(&totals[kind].maximum, memory_order_relaxed);
    while (maximum < duration && !atomic_compare_exchange_weak_explicit(
        &totals[kind].maximum, &maximum, duration, memory_order_relaxed, memory_order_relaxed)) {}
    if (!force && duration < threshold) return;
    if (atomic_flag_test_and_set_explicit(&event_lock, memory_order_acquire)) {
        atomic_fetch_add(&dropped, 1); return;
    }
    if (count < 2048) events[count++] = (struct Event){end, atomic_load(&frame), duration,
        value, (uint32_t)syscall(SYS_gettid), (uint32_t)kind};
    else atomic_fetch_add(&dropped, 1);
    atomic_flag_clear_explicit(&event_lock, memory_order_release);
}

void rt_stall_finish(enum StallKind kind, uint64_t begin, uint64_t value) {
    if (rt_stall_enabled) record(kind, begin, rt_stall_begin(), value, 0);
}
void rt_stall_frame_span(uint64_t begin, uint64_t end, uint64_t present_ns) {
    if (rt_stall_enabled && begin) record(STALL_FRAME_INTERVAL, begin, end, present_ns, 1);
}
void rt_stall_vulkan(int kind, uint64_t begin, uint64_t end, uint64_t value) {
    static const enum StallKind kinds[] = {STALL_VK_SHADER, STALL_VK_GRAPHICS_PIPELINE,
        STALL_VK_COMPUTE_PIPELINE, STALL_VK_SUBMIT, STALL_VK_FENCE};
    if (rt_stall_enabled && (unsigned)kind < sizeof(kinds)/sizeof(*kinds))
        record(kinds[kind], begin, end, value, 0);
}

void rt_stall_frame(void) { if (rt_stall_enabled) atomic_fetch_add(&frame, 1); }

static void *trace_writer(void *unused) {
    (void)unused;
    struct Event local[2048];
    unsigned tick = 0;
    for (;;) {
        unsigned n = 0;
        if (!atomic_flag_test_and_set_explicit(&event_lock, memory_order_acquire)) {
            n = count; memcpy(local, events, n * sizeof(*events)); count = 0;
            atomic_flag_clear_explicit(&event_lock, memory_order_release);
        }
        for (unsigned i = 0; i < n; ++i) {
            struct Event *e = &local[i];
            fprintf(output, "%llu,%llu,%u,%s,%llu,%llu,%llu\n",
                (unsigned long long)e->end, (unsigned long long)e->frame, e->tid, names[e->kind],
                (unsigned long long)e->duration, (unsigned long long)e->value,
                (unsigned long long)atomic_load(&dropped));
        }
        if ((tick++ % 10) == 0 || atomic_load(&stopping)) {
            fflush(output);
            char path[1200], temp[1200];
            snprintf(path, sizeof(path), "%s/stall_totals.csv", g_save_dir);
            snprintf(temp, sizeof(temp), "%s/stall_totals.tmp", g_save_dir);
            FILE *f = fopen(temp, "w");
            if (f) {
                fputs("kind,calls,total_ns,max_ns,value\n", f);
                for (unsigned i = 0; i < STALL_KINDS; ++i)
                    fprintf(f, "%s,%llu,%llu,%llu,%llu\n", names[i],
                        (unsigned long long)atomic_load(&totals[i].calls),
                        (unsigned long long)atomic_load(&totals[i].ns),
                        (unsigned long long)atomic_load(&totals[i].maximum),
                        (unsigned long long)atomic_load(&totals[i].value));
                fclose(f); rename(temp, path);
            }
        }
        if (atomic_load(&stopping)) break;
        struct timespec delay = {0, 100000000}; nanosleep(&delay, NULL);
    }
    return NULL;
}

static void trace_close(void) { atomic_store(&stopping, 1); pthread_join(writer, NULL); fclose(output); }

void rt_stall_configure(void) {
#ifdef __ANDROID__
    const char *files = SDL_GetAndroidInternalStoragePath();
    char path[1200], line[128];
    if (files) {
        snprintf(path, sizeof(path), "%s/stall-test.conf", files);
        FILE *f = fopen(path, "r");
        if (f) {
            while (fgets(line, sizeof(line), f)) {
                int n;
                if (sscanf(line, "enabled=%d", &n) == 1 && (n == 0 || n == 1)) rt_stall_enabled = n;
                if (sscanf(line, "range_uploads=%d", &n) == 1 && (n == 0 || n == 1)) rt_vertex_ranges_enabled = n;
                if (sscanf(line, "shadow_reuse=%d", &n) == 1 && (n == 0 || n == 1)) rt_shadow_reuse_enabled = n;
                if (sscanf(line, "threshold_us=%d", &n) == 1 && n >= 100 && n <= 1000000) threshold = (uint64_t)n * 1000;
            }
            fclose(f);
        }
    }
    LOG("Stall controls: trace=%d ranges=%d shadow_reuse=%d", rt_stall_enabled,
        rt_vertex_ranges_enabled, rt_shadow_reuse_enabled);
    if (!rt_stall_enabled) return;
    snprintf(path, sizeof(path), "%s/stall_trace.csv", g_save_dir);
    output = fopen(path, "w");
    if (!output) { rt_stall_enabled = 0; return; }
    fputs("end_ns,frame,tid,kind,duration_ns,value,dropped\n", output); fflush(output);
    if (pthread_create(&writer, NULL, trace_writer, NULL)) { fclose(output); rt_stall_enabled = 0; return; }
    atexit(trace_close);
#endif
}

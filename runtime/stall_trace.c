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
int rt_stall_frame_only, rt_stall_model_detail;
int rt_vertex_ranges_enabled = 1;
int rt_shadow_reuse_enabled = 1;
static const char *names[STALL_KINDS] = {"shadow_mutex", "vertex_mutex", "buffer_lock",
    "vertex_create", "vertex_upload", "shadow_alloc", "shadow_metadata_alloc",
    "heap_mutex", "guest_alloc", "critical_section", "wait_objects", "frame_interval", "present",
    "draw_call", "shader_create", "shader_variant_mutex", "shader_variant",
    "vk_shader_module", "vk_graphics_pipeline", "vk_compute_pipeline", "vk_queue_submit", "vk_fence_wait",
    "file_archive_small", "file_archive_bulk", "file_demo_small", "file_demo_bulk",
    "file_other_small", "file_other_bulk", "file_path", "va_alloc", "model_normal",
    "model_vertex", "path_hit", "path_miss", "path_replace", "dir_lookup", "parent_hit", "va_fail", "model_batch", "client_setup", "client_fields",
    "read_file_ex", "write_file_ex", "file_mapping_read"};
static struct { atomic_uint_fast64_t calls, ns, maximum, value; } totals[STALL_KINDS];
struct Event { uint64_t end, frame, duration, value; uint32_t tid, kind; };
static struct Event events[2048];
static unsigned count;
static atomic_flag event_lock = ATOMIC_FLAG_INIT;
static atomic_uint_fast64_t frame, dropped;
static atomic_int stopping;
static pthread_t writer;
static FILE *output;
struct WorkTotal { uint64_t calls, ns, value; };
static __thread struct WorkTotal thread_work[STALL_KINDS];
struct WorkFrame { uint64_t end, frame; uint32_t tid; struct WorkTotal work[STALL_KINDS]; };
static struct WorkFrame work_frames[128];
static unsigned work_count;
static atomic_uint_fast64_t work_dropped;
static FILE *frame_output;
static uint64_t threshold = 2000000;

static int work_kind(enum StallKind kind) {
    return kind == STALL_HEAP_ALLOC || kind >= STALL_FILE_ARCHIVE_SMALL;
}

static void work_add(enum StallKind kind, uint64_t duration, uint64_t value) {
    if (work_kind(kind)) {
        struct WorkTotal *w = &thread_work[kind];
        ++w->calls; w->ns += duration; w->value += value;
    }
}

static void record(enum StallKind kind, uint64_t begin, uint64_t end, uint64_t value, int force) {
    if ((unsigned)kind >= STALL_KINDS || end < begin) return;
    uint64_t duration = end - begin;
    work_add(kind, duration, value);
    atomic_fetch_add_explicit(&totals[kind].calls, 1, memory_order_relaxed);
    atomic_fetch_add_explicit(&totals[kind].ns, duration, memory_order_relaxed);
    // Pointer identities are event values, not quantities to aggregate.
    if (kind == STALL_VERTEX_CREATE || kind == STALL_VERTEX_UPLOAD ||
        kind == STALL_SHADOW_ALLOC || kind == STALL_SHADOW_METADATA || kind == STALL_HEAP_ALLOC ||
        (kind >= STALL_FILE_ARCHIVE_SMALL && kind < STALL_KINDS))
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
    if (rt_stall_enabled && !rt_stall_frame_only) record(kind, begin, rt_stall_begin(), value, 0);
}
void rt_stall_count(enum StallKind kind, uint64_t value) {
    if (!rt_stall_enabled || rt_stall_frame_only || (unsigned)kind >= STALL_KINDS) return;
    atomic_fetch_add_explicit(&totals[kind].calls, 1, memory_order_relaxed);
    atomic_fetch_add_explicit(&totals[kind].value, value, memory_order_relaxed);
    work_add(kind, 0, value);
}
void rt_stall_frame_span(uint64_t begin, uint64_t end, uint64_t present_ns) {
    if (!rt_stall_enabled || !begin) return;
    record(STALL_FRAME_INTERVAL, begin, end, present_ns, 1);
    if (rt_stall_frame_only) return;
    /* Only the presenting thread's work is attached to its interval. Worker
     * counters never masquerade as time blocking this thread. Nested kinds
     * (model_vertex/model_normal) must not be summed as independent time. */
    if (!atomic_flag_test_and_set_explicit(&event_lock, memory_order_acquire)) {
        if (work_count < 128) {
            struct WorkFrame *f = &work_frames[work_count++];
            f->end = end; f->frame = atomic_load(&frame); f->tid = (uint32_t)syscall(SYS_gettid);
            memcpy(f->work, thread_work, sizeof thread_work);
        } else atomic_fetch_add(&work_dropped, 1);
        atomic_flag_clear_explicit(&event_lock, memory_order_release);
    } else atomic_fetch_add(&work_dropped, 1);
    memset(thread_work, 0, sizeof thread_work);
}
void rt_stall_vulkan(int kind, uint64_t begin, uint64_t end, uint64_t value) {
    static const enum StallKind kinds[] = {STALL_VK_SHADER, STALL_VK_GRAPHICS_PIPELINE,
        STALL_VK_COMPUTE_PIPELINE, STALL_VK_SUBMIT, STALL_VK_FENCE};
    if (rt_stall_enabled && !rt_stall_frame_only && (unsigned)kind < sizeof(kinds)/sizeof(*kinds))
        record(kinds[kind], begin, end, value, 0);
}

void rt_stall_frame(void) { if (rt_stall_enabled) atomic_fetch_add(&frame, 1); }

static void *trace_writer(void *unused) {
    (void)unused;
    struct Event local[2048];
    struct WorkFrame work_local[128];
    unsigned tick = 0;
    for (;;) {
        unsigned n = 0, wn = 0;
        if (!atomic_flag_test_and_set_explicit(&event_lock, memory_order_acquire)) {
            n = count; memcpy(local, events, n * sizeof(*events)); count = 0;
            wn = work_count; memcpy(work_local, work_frames, wn * sizeof(*work_frames)); work_count = 0;
            atomic_flag_clear_explicit(&event_lock, memory_order_release);
        }
        for (unsigned i = 0; i < n; ++i) {
            struct Event *e = &local[i];
            fprintf(output, "%llu,%llu,%u,%s,%llu,%llu,%llu\n",
                (unsigned long long)e->end, (unsigned long long)e->frame, e->tid, names[e->kind],
                (unsigned long long)e->duration, (unsigned long long)e->value,
                (unsigned long long)atomic_load(&dropped));
        }
        if (frame_output) for (unsigned i=0;i<wn;++i) {
            struct WorkFrame *f=&work_local[i];
            for (unsigned k=0;k<STALL_KINDS;++k) if (f->work[k].calls) {
                struct WorkTotal *w=&f->work[k];
                fprintf(frame_output,"%llu,%llu,%u,%s,%llu,%llu,%llu,%llu\n",
                    (unsigned long long)f->end,(unsigned long long)f->frame,f->tid,names[k],
                    (unsigned long long)w->calls,(unsigned long long)w->ns,
                    (unsigned long long)w->value,(unsigned long long)atomic_load(&work_dropped));
            }
        }
        if ((tick++ % 10) == 0 || atomic_load(&stopping)) {
            fflush(output);
            if (frame_output) fflush(frame_output);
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

static void trace_close(void) {
    atomic_store(&stopping, 1); pthread_join(writer, NULL); fclose(output);
    if (frame_output) fclose(frame_output);
}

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
                if (sscanf(line, "frame_only=%d", &n) == 1 && (n == 0 || n == 1)) rt_stall_frame_only = n;
                if (sscanf(line, "model_detail=%d", &n) == 1 && (n == 0 || n == 1)) rt_stall_model_detail = n;
                if (sscanf(line, "range_uploads=%d", &n) == 1 && (n == 0 || n == 1)) rt_vertex_ranges_enabled = n;
                if (sscanf(line, "shadow_reuse=%d", &n) == 1 && (n == 0 || n == 1)) rt_shadow_reuse_enabled = n;
                if (sscanf(line, "threshold_us=%d", &n) == 1 && n >= 100 && n <= 1000000) threshold = (uint64_t)n * 1000;
            }
            fclose(f);
        }
    }
    LOG("Stall controls: trace=%d ranges=%d shadow_reuse=%d frame_only=%d model_detail=%d", rt_stall_enabled,
        rt_vertex_ranges_enabled, rt_shadow_reuse_enabled, rt_stall_frame_only, rt_stall_model_detail);
    if (!rt_stall_enabled) return;
    snprintf(path, sizeof(path), "%s/stall_trace.csv", g_save_dir);
    output = fopen(path, "w");
    if (!output) { rt_stall_enabled = 0; return; }
    fputs("end_ns,frame,tid,kind,duration_ns,value,dropped\n", output); fflush(output);
    snprintf(path, sizeof(path), "%s/stall_frame_totals.csv", g_save_dir);
    frame_output=fopen(path,"w");
    if (frame_output) fputs("end_ns,frame,tid,kind,calls,total_ns,value,dropped_frames\n",frame_output);
    if (pthread_create(&writer, NULL, trace_writer, NULL)) {
        fclose(output); if (frame_output) fclose(frame_output); rt_stall_enabled = 0; return;
    }
    atexit(trace_close);
#endif
}

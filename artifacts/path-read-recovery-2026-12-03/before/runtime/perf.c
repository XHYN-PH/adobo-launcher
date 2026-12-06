#include "rt.h"
#include "perf.h"
#include "renderer_backend.h"
#include "stall_trace.h"
#include "cpu_sampler.h"
#include <time.h>
#include <sys/stat.h>

/* Presentation intervals include CPU, GPU back-pressure, and frame pacing.
 * They are not GPU execution times or input-to-display latency measurements. */
#define PERF_SAMPLES 2048
static struct {
    FILE *file;
    uint64_t start, window, previous, frames;
    double intervals[PERF_SAMPLES], present_ms;
    unsigned samples, width, height, failures;
    uint64_t live_win_start, live_frames;
    float live_fps, live_frame_ms;
} perf;

void rt_perf_get_live(float *out_fps, float *out_frame_ms, unsigned *out_w, unsigned *out_h) {
    if (out_fps) *out_fps = perf.live_fps;
    if (out_frame_ms) *out_frame_ms = perf.live_frame_ms;
    if (out_w) *out_w = perf.width;
    if (out_h) *out_h = perf.height;
}

uint64_t rt_perf_now(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + ts.tv_nsec;
}

void rt_perf_init(void) {
    char path[1200];
    mkdir(g_save_dir, 0777);
    snprintf(path, sizeof(path), "%s/perf_report.csv", g_save_dir);
    perf.file = fopen(path, "w");
    if (perf.file) {
        fprintf(perf.file, "elapsed_s,backend,width,height,frames,fps,p50_ms,p95_ms,p99_ms,max_ms,present_mean_ms,present_failures,audio_bytes,audio_nonzero_samples,audio_peak,renderer,requested_renderer,requested_mode\n");
        fflush(perf.file);
    }
    perf.start = perf.window = rt_perf_now();
    rt_cpu_sampler_start(getenv("L4D2_INTERNAL_DIR"), g_save_dir);
}

void rt_perf_display(unsigned width, unsigned height) {
    perf.width = width;
    perf.height = height;
}

static int compare_samples(const void *a, const void *b) {
    double x = *(const double *)a, y = *(const double *)b;
    return (x > y) - (x < y);
}

void rt_perf_frame(uint64_t present_begin, int32_t result) {
    uint64_t now = rt_perf_now();
    if (!perf.previous) { rt_stall_frame(); perf.previous = perf.window = perf.live_win_start = now; return; }
    rt_stall_frame_span(perf.previous, now, now - present_begin);
    rt_stall_frame();
    double interval = (now - perf.previous) / 1000000.0;
    perf.previous = now;
    perf.intervals[perf.samples++] = interval;
    perf.frames++;
    perf.live_frames++;
    uint64_t live_dt = now - perf.live_win_start;
    if (live_dt >= 350000000ull && perf.live_frames > 0) {
        double secs = (double)live_dt / 1000000000.0;
        perf.live_fps = (float)((double)perf.live_frames / secs);
        perf.live_frame_ms = perf.live_fps > 0.01f ? (1000.0f / perf.live_fps) : (float)interval;
        perf.live_win_start = now;
        perf.live_frames = 0;
    }
    perf.present_ms += (now - present_begin) / 1000000.0;
    if (result < 0) perf.failures++;
    if (now - perf.window < 5000000000ull && perf.samples < PERF_SAMPLES) return;
    unsigned n = perf.samples;
    qsort(perf.intervals, n, sizeof(double), compare_samples);
    double elapsed = (now - perf.window) / 1000000000.0;
    double fps = perf.frames / elapsed;
    double p50 = perf.intervals[(n - 1) * 50 / 100];
    double p95 = perf.intervals[(n - 1) * 95 / 100];
    double p99 = perf.intervals[(n - 1) * 99 / 100];
    extern void rt_audio_snapshot(uint64_t *, uint64_t *, uint32_t *);
    uint64_t audio_bytes, audio_nonzero;
    uint32_t audio_peak;
    rt_audio_snapshot(&audio_bytes, &audio_nonzero, &audio_peak);
    if (perf.file) {
        fprintf(perf.file, "%.3f,%s,%u,%u,%llu,%.3f,%.3f,%.3f,%.3f,%.3f,%.3f,%u,%llu,%llu,%u,%s,%s,%s\n",
            (now - perf.start) / 1000000000.0, rt_vulkan_backend(), perf.width, perf.height,
            (unsigned long long)perf.frames, fps, p50, p95, p99, perf.intervals[n - 1],
            perf.present_ms / perf.frames, perf.failures,
            (unsigned long long)audio_bytes, (unsigned long long)audio_nonzero, audio_peak,
            rt_renderer_active(), rt_renderer_requested(), rt_renderer_mode());
        fflush(perf.file);
    }
    LOG("[PERF] %s %ux%u %.1f fps p50=%.2f p95=%.2f p99=%.2f ms present=%.2f failures=%u renderer=%s requested=%s",
        rt_vulkan_backend(), perf.width, perf.height, fps, p50, p95, p99,
        perf.present_ms / perf.frames, perf.failures, rt_renderer_active(), rt_renderer_requested());
    perf.samples = perf.frames = perf.failures = 0;
    perf.present_ms = 0;
    perf.window = now;
}

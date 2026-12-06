#pragma once
#include <stdint.h>
#include <time.h>
#include <pthread.h>
#ifdef __cplusplus
extern "C" {
#endif
enum StallKind {
    STALL_SHADOW_WAIT, STALL_VERTEX_WAIT, STALL_BUFFER_LOCK,
    STALL_VERTEX_CREATE, STALL_VERTEX_UPLOAD, STALL_SHADOW_ALLOC,
    STALL_SHADOW_METADATA, STALL_HEAP_WAIT, STALL_HEAP_ALLOC,
    STALL_CRITICAL_WAIT, STALL_OBJECT_WAIT, STALL_FRAME_INTERVAL, STALL_PRESENT,
    STALL_DRAW, STALL_SHADER_CREATE, STALL_SHADER_VARIANT_WAIT, STALL_SHADER_VARIANT,
    STALL_VK_SHADER, STALL_VK_GRAPHICS_PIPELINE, STALL_VK_COMPUTE_PIPELINE,
    STALL_VK_SUBMIT, STALL_VK_FENCE,
    STALL_FILE_ARCHIVE_SMALL, STALL_FILE_ARCHIVE_BULK,
    STALL_FILE_DEMO_SMALL, STALL_FILE_DEMO_BULK,
    STALL_FILE_OTHER_SMALL, STALL_FILE_OTHER_BULK, STALL_FILE_PATH,
    STALL_VA_ALLOC, STALL_MODEL_NORMAL, STALL_MODEL_VERTEX,
    STALL_PATH_HIT, STALL_PATH_MISS, STALL_PATH_REPLACE, STALL_DIR_LOOKUP, STALL_PARENT_HIT,
    STALL_VA_FAIL, STALL_MODEL_BATCH, STALL_CLIENT_SETUP, STALL_CLIENT_FIELDS,
    STALL_FILE_EX_READ, STALL_FILE_EX_WRITE, STALL_FILE_MAPPING, STALL_KINDS
};
extern int rt_stall_enabled, rt_vertex_ranges_enabled, rt_shadow_reuse_enabled;
extern int rt_stall_frame_only, rt_stall_model_detail;
void rt_stall_configure(void);
void rt_stall_frame(void);
void rt_stall_frame_span(uint64_t begin, uint64_t end, uint64_t present_ns);
void rt_stall_vulkan(int kind, uint64_t begin, uint64_t end, uint64_t value);
void rt_stall_finish(enum StallKind kind, uint64_t begin, uint64_t value);
/* Diagnostic counts without a clock read or per-call event. */
void rt_stall_count(enum StallKind kind, uint64_t value);
static inline uint64_t rt_stall_begin(void) {
    if (!rt_stall_enabled || rt_stall_frame_only) return 0;
    struct timespec ts; clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + ts.tv_nsec;
}
static inline int rt_stall_mutex_lock(pthread_mutex_t *mutex, enum StallKind kind) {
    uint64_t begin = rt_stall_begin();
    int result = pthread_mutex_lock(mutex);
    if (begin) rt_stall_finish(kind, begin, (uintptr_t)mutex);
    return result;
}
#ifdef __cplusplus
}
template<class Mutex> class StallGuard {
    Mutex &mutex;
public:
    StallGuard(Mutex &m, StallKind kind) : mutex(m) {
        uint64_t begin = rt_stall_begin(); mutex.lock();
        if (begin) rt_stall_finish(kind, begin, (uintptr_t)&m);
    }
    ~StallGuard() { mutex.unlock(); }
    StallGuard(const StallGuard &) = delete;
};
class StallScope {
    StallKind kind; uint64_t value, begin;
public:
    StallScope(StallKind k, uint64_t v = 0) : kind(k), value(v), begin(rt_stall_begin()) {}
    ~StallScope() { if (begin) rt_stall_finish(kind, begin, value); }
};
#endif

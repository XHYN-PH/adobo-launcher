#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void rt_perf_init(void);
void rt_perf_display(unsigned width, unsigned height);
uint64_t rt_perf_now(void);
void rt_perf_frame(uint64_t present_begin, int32_t result);
void rt_perf_get_live(float *out_fps, float *out_frame_ms, unsigned *out_w, unsigned *out_h);
const char *rt_vulkan_backend(void);
#ifdef __cplusplus
}
#endif

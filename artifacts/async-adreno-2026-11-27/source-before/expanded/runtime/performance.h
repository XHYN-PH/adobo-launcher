#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void rt_performance_configure(void);
void rt_performance_before_present(uint64_t now);
void rt_performance_after_present(void);
void rt_performance_focus(int foreground);
void rt_performance_reset(void);
uint64_t rt_performance_sleep_begin(void);
void rt_performance_sleep_end(uint64_t begin);
#ifdef __cplusplus
}
#endif

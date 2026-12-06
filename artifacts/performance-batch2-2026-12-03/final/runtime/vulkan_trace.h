#pragma once
#include <stdint.h>
/* Private proxy/runtime diagnostic ABI. Times use CLOCK_MONOTONIC; durations
 * measure host calls, never GPU execution or input-to-display latency. */
enum L4D2VkTraceKind { L4D2_VK_SHADER, L4D2_VK_GRAPHICS_PIPELINE, L4D2_VK_COMPUTE_PIPELINE,
    L4D2_VK_SUBMIT, L4D2_VK_FENCE };
typedef void (*L4D2VkTraceCallback)(int kind, uint64_t begin, uint64_t end, uint64_t value);

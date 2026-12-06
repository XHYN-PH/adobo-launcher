#pragma once
#include <stdint.h>

/* Track only completed foreground work, excluding presentation and explicit
 * guest pacing sleeps. A long gap is a load/resume, not a steady frame. */
typedef struct { uint64_t start, sleep; } FrameWork;
static inline uint64_t frame_work_end(FrameWork *w, uint64_t now) {
    uint64_t span = w->start && now > w->start ? now - w->start : 0;
    uint64_t actual = span > w->sleep ? span - w->sleep : 0;
    w->start = w->sleep = 0;
    return span <= 250000000ull ? actual : 0;
}

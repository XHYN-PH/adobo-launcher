#include <assert.h>
#include <stdio.h>
#include "frame_work.h"
int main(void) {
    FrameWork w = {0};
    assert(frame_work_end(&w, 100) == 0);
    w = (FrameWork){100, 0}; assert(frame_work_end(&w, 15100100) == 15100000);
    assert(w.start == 0 && w.sleep == 0);
    w = (FrameWork){100, 5000000}; assert(frame_work_end(&w, 15100100) == 10100000);
    w = (FrameWork){100, 20000000}; assert(frame_work_end(&w, 15100100) == 0);
    w = (FrameWork){100, 0}; assert(frame_work_end(&w, 250000100) == 250000000);
    w = (FrameWork){100, 0}; assert(frame_work_end(&w, 250000101) == 0);
    w = (FrameWork){100, 0}; assert(frame_work_end(&w, 99) == 0);
    puts("frame work: first frame, pacing, stale resume/load, bounds, reset PASS");
}

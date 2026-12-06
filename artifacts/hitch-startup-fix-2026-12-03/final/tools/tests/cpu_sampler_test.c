#define _GNU_SOURCE
#include "cpu_sampler.h"
#include <assert.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

__attribute__((noinline)) static void busy(void) {
    volatile unsigned long value=7;
    for (unsigned i=0;i<100000;++i) value=value*1664525+1013904223;
}
int main(int argc,char **argv) {
    if (argc!=3) return 2;
    setenv("L4D2_DEBUG_LOGGING",strcmp(argv[2],"off") ? "1" : "0",1);
    if (!strcmp(argv[2],"reserved")) signal(SIGPROF,SIG_IGN);
    int unavailable=!strcmp(argv[2],"unavailable");
    rt_cpu_sampler_start(argv[1],unavailable ? "/proc/adobo-no-such-directory" : argv[1]);
    if (unavailable) {
        struct sigaction action;
        assert(!sigaction(SIGPROF,NULL,&action));
        assert(action.sa_handler==SIG_DFL);
    }
    struct timespec start,now; clock_gettime(CLOCK_MONOTONIC,&start);
    do { busy(); clock_gettime(CLOCK_MONOTONIC,&now); }
    while ((now.tv_sec-start.tv_sec)+(now.tv_nsec-start.tv_nsec)/1e9<1.4);
    rt_cpu_sampler_stop(); rt_cpu_sampler_stop();
    puts("Sampler stopped cleanly"); return 0;
}

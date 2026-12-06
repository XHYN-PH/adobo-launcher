#define _GNU_SOURCE
#include <assert.h>
#include <dirent.h>
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdatomic.h>
#include <string.h>
#include <sys/syscall.h>
#include <unistd.h>
static int32_t render_tid;
#include "frame-threads.inc"
typedef struct { const char *name; int32_t tid; } Worker;
static _Atomic int ready, done;
static void *worker(void *arg) {
    Worker *w = arg;
    assert(!pthread_setname_np(pthread_self(), w->name));
    w->tid = (int32_t)syscall(SYS_gettid);
    atomic_fetch_add(&ready, 1);
    while (!atomic_load(&done)) usleep(1000);
    return NULL;
}
int main(void) {
    render_tid = (int32_t)syscall(SYS_gettid);
    Worker workers[] = {{"dxvk-cs",0}, {"dxvk-submit",0}, {"dxvk-shader-n",0}};
    pthread_t threads[3];
    for (int i = 0; i < 3; i++) assert(!pthread_create(&threads[i], NULL, worker, &workers[i]));
    while (atomic_load(&ready) != 3) usleep(1000);
    for (int sample = 0; sample < 100; sample++) {
        int32_t tids[8] = {0};
        size_t count = frame_threads(tids);
        assert(count == 3 && tids[0] == render_tid);
        assert((tids[1] == workers[0].tid && tids[2] == workers[1].tid) ||
               (tids[2] == workers[0].tid && tids[1] == workers[1].tid));
    }
    atomic_store(&done, 1);
    for (int i = 0; i < 3; i++) assert(!pthread_join(threads[i], NULL));
    int32_t tids[8]; assert(frame_threads(tids) == 1 && tids[0] == render_tid);
    puts("frame threads: actual procfs IDs, main/CS/submit, background exclusion, worker teardown PASS");
}

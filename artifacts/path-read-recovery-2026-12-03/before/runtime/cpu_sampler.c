#define _GNU_SOURCE
#include "cpu_sampler.h"
#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/syscall.h>
#include <time.h>
#include <ucontext.h>
#include <unistd.h>

#if defined(__linux__) && (defined(__aarch64__) || defined(__x86_64__))
_Static_assert(ATOMIC_INT_LOCK_FREE == 2, "Signal sampler requires lock-free counters");
#define CAPACITY 8192u
#define CALLERS 6
typedef struct {
    uint64_t ns, pc, lr, callers[CALLERS];
    unsigned overrun;
} Sample;
static Sample *ring;
static atomic_uint head, tail, dropped, active, running;
static uint64_t deadline;
static uintptr_t stack_low, stack_high;
static pid_t owner;
static timer_t timer;
static int timer_created, worker_created;
static pthread_t worker;
static pthread_mutex_t timer_lock = PTHREAD_MUTEX_INITIALIZER;
static char output_dir[1200];

static uint64_t now_ns(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + ts.tv_nsec;
}

/* One producer (the targeted render thread), one draining worker. No allocation,
 * stdio, symbol lookup or mutex operation is permitted in this signal handler.
 * Frame records are read only inside the interrupted thread's known stack and
 * above its interrupted SP. Raw PAC return bits are retained for host analysis. */
__attribute__((no_sanitize("address", "undefined")))
static void take_sample(int signal, siginfo_t *info, void *context) {
    (void)signal;
    int saved_errno = errno;
    if (!atomic_load_explicit(&active, memory_order_relaxed) ||
        !info || info->si_code != SI_TIMER || info->si_value.sival_ptr != &timer) goto done;
    unsigned write = atomic_load_explicit(&head, memory_order_relaxed);
    if (write - atomic_load_explicit(&tail, memory_order_acquire) == CAPACITY) {
        atomic_fetch_add_explicit(&dropped, 1, memory_order_relaxed); goto done;
    }
    Sample sample = {0};
    sample.ns = now_ns();
    if (sample.ns >= deadline) goto done;
    ucontext_t *uc = context;
    uintptr_t fp, sp;
#if defined(__aarch64__)
    sample.pc = uc->uc_mcontext.pc;
    sample.lr = uc->uc_mcontext.regs[30];
    fp = uc->uc_mcontext.regs[29]; sp = uc->uc_mcontext.sp;
#else
    sample.pc = uc->uc_mcontext.gregs[REG_RIP];
    fp = uc->uc_mcontext.gregs[REG_RBP]; sp = uc->uc_mcontext.gregs[REG_RSP];
#endif
    uintptr_t bottom = sp > stack_low ? sp : stack_low;
    for (unsigned i=0; i<CALLERS; ++i) {
        if ((fp & (sizeof(uintptr_t)-1)) || fp < bottom || fp > stack_high - 2*sizeof(uintptr_t)) break;
        uintptr_t *record = (uintptr_t *)fp;
        uintptr_t next = record[0];
        sample.callers[i] = record[1];
        if (next <= fp) break;
        bottom = fp + 2*sizeof(uintptr_t); fp = next;
    }
    sample.overrun = info->si_overrun > 0 ? (unsigned)info->si_overrun : 0;
    ring[write % CAPACITY] = sample;
    atomic_store_explicit(&head, write + 1, memory_order_release);
done:
    errno = saved_errno;
}

static void maps_snapshot(void) {
    char path[1280]; snprintf(path, sizeof(path), "%s/cpu_maps.txt", output_dir);
    FILE *in = fopen("/proc/self/maps", "r"), *out = fopen(path, "w");
    if (in && out) { char buf[4096]; size_t n; while ((n=fread(buf,1,sizeof(buf),in))) fwrite(buf,1,n,out); }
    if (in) fclose(in);
    if (out) fclose(out);
}

static void *drain_samples(void *output) {
    FILE *out = output;
    setvbuf(out, NULL, _IOFBF, 262144);
    fputs("monotonic_ns,tid,pc,lr,bt0,bt1,bt2,bt3,bt4,bt5,overrun,dropped\n", out);
    uint64_t next_flush=0, next_maps=0;
    while (atomic_load(&running) || atomic_load(&tail) != atomic_load(&head)) {
        unsigned read = atomic_load_explicit(&tail, memory_order_relaxed);
        unsigned end = atomic_load_explicit(&head, memory_order_acquire);
        while (read != end) {
            Sample s=ring[read % CAPACITY];
            atomic_store_explicit(&tail, ++read, memory_order_release);
            fprintf(out,"%llu,%d,%llx,%llx",(unsigned long long)s.ns,owner,(unsigned long long)s.pc,(unsigned long long)s.lr);
            for (unsigned i=0;i<CALLERS;++i) fprintf(out,",%llx",(unsigned long long)s.callers[i]);
            fprintf(out,",%u,%u\n",s.overrun,atomic_load(&dropped));
        }
        uint64_t now=now_ns();
        if (now>=deadline && atomic_exchange(&active,0)) {
            struct itimerspec off={0};
            pthread_mutex_lock(&timer_lock);
            if (timer_created) timer_settime(timer,0,&off,NULL);
            pthread_mutex_unlock(&timer_lock);
            atomic_store(&running,0);
        }
        if (now>=next_flush) { fflush(out); next_flush=now+1000000000ull; }
        if (now>=next_maps) { maps_snapshot(); next_maps=now+5000000000ull; }
        struct timespec pause={0,10000000}; nanosleep(&pause,NULL);
    }
    fclose(out); maps_snapshot(); return NULL;
}

void rt_cpu_sampler_stop(void) {
    atomic_store(&active,0);
    pthread_mutex_lock(&timer_lock);
    if (timer_created) { timer_delete(timer); timer_created=0; }
    pthread_mutex_unlock(&timer_lock);
    atomic_store(&running,0);
    if (worker_created) { pthread_join(worker,NULL); worker_created=0; }
    /* Keep the inert handler and bounded ring until process exit: a deleted
     * POSIX timer can have a pending signal. Never restore a fatal default or
     * free storage under such a pending notification. */
}

void rt_cpu_sampler_start(const char *private_dir, const char *save_dir) {
    const char *debug=getenv("L4D2_DEBUG_LOGGING");
    if (ring || !private_dir || !save_dir || !debug || strcmp(debug,"1")) return;
    char path[1280],line[128],tail_char; int enabled=0,hz=250,seconds=180,n;
    snprintf(path,sizeof(path),"%s/cpu-profile.conf",private_dir);
    FILE *config=fopen(path,"r"); if (!config) return;
    while (fgets(line,sizeof(line),config)) {
        if (sscanf(line,"enabled=%d %c",&n,&tail_char)==1 && (n==0 || n==1)) enabled=n;
        if (sscanf(line,"frequency=%d %c",&n,&tail_char)==1 && n>=50 && n<=1000) hz=n;
        if (sscanf(line,"seconds=%d %c",&n,&tail_char)==1 && n>=1 && n<=300) seconds=n;
    }
    fclose(config); if (!enabled) return;
    struct sigaction old,action={0}; sigset_t mask;
    if (sigaction(SIGPROF,NULL,&old) || old.sa_handler!=SIG_DFL || pthread_sigmask(SIG_SETMASK,NULL,&mask) || sigismember(&mask,SIGPROF)) return;
    pthread_attr_t attr; void *base; size_t size;
    if (pthread_getattr_np(pthread_self(),&attr)) return;
    int result=pthread_attr_getstack(&attr,&base,&size); pthread_attr_destroy(&attr);
    if (result || size<4096) return;
    stack_low=(uintptr_t)base; stack_high=stack_low+size;
    /* Resolve output failure before installing a handler or starting a timer.
     * The worker owns this stream only after pthread_create succeeds. */
    snprintf(path,sizeof(path),"%s/cpu_samples.csv",save_dir);
    FILE *out=fopen(path,"w"); if (!out) return;
    ring=calloc(CAPACITY,sizeof(*ring)); if (!ring) { fclose(out); return; }
    owner=(pid_t)syscall(SYS_gettid); snprintf(output_dir,sizeof(output_dir),"%s",save_dir);
    action.sa_sigaction=take_sample; action.sa_flags=SA_SIGINFO|SA_RESTART; sigemptyset(&action.sa_mask);
    if (sigaction(SIGPROF,&action,NULL)) { fclose(out); free(ring); ring=NULL; return; }
    struct sigevent event={0}; event.sigev_notify=SIGEV_THREAD_ID; event.sigev_signo=SIGPROF;
    event._sigev_un._tid=owner; event.sigev_value.sival_ptr=&timer;
    if (timer_create(CLOCK_THREAD_CPUTIME_ID,&event,&timer)) { fclose(out); return; }
    timer_created=1; deadline=now_ns()+(uint64_t)seconds*1000000000ull;
    atomic_store(&running,1);
    if (pthread_create(&worker,NULL,drain_samples,out)) { fclose(out); atomic_store(&running,0); rt_cpu_sampler_stop(); return; }
    worker_created=1; atomic_store(&active,1);
    struct itimerspec rate={0}; rate.it_value.tv_nsec=rate.it_interval.tv_nsec=1000000000/hz;
    if (timer_settime(timer,0,&rate,NULL)) { rt_cpu_sampler_stop(); return; }
    atexit(rt_cpu_sampler_stop);
}
#else
void rt_cpu_sampler_start(const char *private_dir,const char *save_dir) { (void)private_dir; (void)save_dir; }
void rt_cpu_sampler_stop(void) {}
#endif

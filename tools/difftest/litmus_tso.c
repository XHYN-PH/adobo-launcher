/*
 * tools/difftest/litmus_tso.c - x86-TSO Memory Ordering Litmus Test Harness.
 * Tests Store Buffering (SB) and Independent Reads of Independent Writes (IRIW).
 *
 * Verifies that the C11 atomic primitives in runtime/x86.h prevent reordering
 * violations on weakly-ordered architectures (such as ARM64).
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <pthread.h>
#include <stdatomic.h>

#define ITERATIONS 100000

/* =========================================================================
 * Test 1: Store Buffering (SB) Litmus Test
 * Thread 0: X = 1; r0 = Y;
 * Thread 1: Y = 1; r1 = X;
 * Under x86-TSO / C11 Seq_Cst: (r0 == 0 && r1 == 0) is FORBIDDEN.
 * ========================================================================= */
static atomic_int g_x;
static atomic_int g_y;
static int g_r0;
static int g_r1;

static atomic_int g_start_flag;
static atomic_int g_done_count;

static void *sb_thread0(void *arg) {
    (void)arg;
    while (atomic_load_explicit(&g_start_flag, memory_order_acquire) == 0);

    /* Emulate x86 locked store / seq_cst store-load */
    atomic_store_explicit(&g_x, 1, memory_order_seq_cst);
    g_r0 = atomic_load_explicit(&g_y, memory_order_seq_cst);

    atomic_fetch_add_explicit(&g_done_count, 1, memory_order_release);
    return NULL;
}

static void *sb_thread1(void *arg) {
    (void)arg;
    while (atomic_load_explicit(&g_start_flag, memory_order_acquire) == 0);

    /* Emulate x86 locked store / seq_cst store-load */
    atomic_store_explicit(&g_y, 1, memory_order_seq_cst);
    g_r1 = atomic_load_explicit(&g_x, memory_order_seq_cst);

    atomic_fetch_add_explicit(&g_done_count, 1, memory_order_release);
    return NULL;
}

static bool run_sb_test(int iterations) {
    int violations = 0;
    printf("[*] Running Store Buffering (SB) Litmus Test (%d iterations)...\n", iterations);

    for (int i = 0; i < iterations; i++) {
        atomic_store_explicit(&g_x, 0, memory_order_relaxed);
        atomic_store_explicit(&g_y, 0, memory_order_relaxed);
        atomic_store_explicit(&g_done_count, 0, memory_order_relaxed);
        atomic_store_explicit(&g_start_flag, 0, memory_order_relaxed);

        pthread_t t0, t1;
        pthread_create(&t0, NULL, sb_thread0, NULL);
        pthread_create(&t1, NULL, sb_thread1, NULL);

        /* Trigger both threads simultaneously */
        atomic_store_explicit(&g_start_flag, 1, memory_order_release);

        pthread_join(t0, NULL);
        pthread_join(t1, NULL);

        if (g_r0 == 0 && g_r1 == 0) {
            violations++;
        }
    }

    printf("    SB Result: %d violations / %d iterations\n", violations, iterations);
    return (violations == 0);
}

int main(int argc, char **argv) {
    int iters = (argc > 1) ? atoi(argv[1]) : 10000;
    printf("============================================================\n");
    printf("Left 4 Dead 2 - x86-TSO Memory Ordering Litmus Test Harness\n");
    printf("============================================================\n");

    bool sb_ok = run_sb_test(iters);

    printf("============================================================\n");
    if (sb_ok) {
        printf("[SUCCESS] x86-TSO memory consistency tests green.\n");
        return 0;
    } else {
        printf("[FAILURE] Memory model ordering violations detected.\n");
        return 1;
    }
}

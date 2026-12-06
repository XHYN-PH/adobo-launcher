#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint8_t *MEM;
void original_2110F30(CPU *), cached_2110F30(CPU *);
void original_2111170(CPU *), cached_2111170(CPU *);
static unsigned callback_count;
static uint32_t random_state = 0x1d87ae39;
static const uint32_t float_edges[] = {
    0x00000000u, 0x80000000u, 0x00000001u, 0x007fffffu,
    0x00800000u, 0x7f7fffffu, 0x7f800000u, 0xff800000u,
    0x7fc12345u, 0x7f812345u, 0xffc54321u
};
static uint32_t next_random(void) {
    random_state ^= random_state << 13;
    random_state ^= random_state >> 17;
    return random_state ^= random_state << 5;
}

/* The real allocator is an external guest call. Deliberately read and alter
 * SIMD state here to verify both halves of the flush/reload boundary. */
void f_2101080(CPU *c) {
    uint32_t index = M32(c->r[4] + 4);
    c->r[0] = c->r[1] + 0x80000 + (index & 255) * 32;
    for (unsigned j = 0; j < 8; j++) {
        c->xmm[j].f[0] += (float)(j + 1) / 64.0f;
        c->xmm[j].u[3] ^= 0x00550300u;
    }
    memset(MEM + c->r[0], 0, 32);
    c->r[4] += 8;
    callback_count++;
}

enum { OBJECT = 0x200000, HEADER = 0x700000, REMAP = 0x800000,
       ROWS = 0x900000, STACK = 0x1100000, MEMORY = 0x4000000,
       OUTPUT_START = OBJECT + 0x70000, OUTPUT_SIZE = 0x12000 };

int main(void) {
    MEM = calloc(1, MEMORY);
    assert(MEM);
    unsigned char *expected = malloc(OUTPUT_SIZE), *clean = calloc(1, OUTPUT_SIZE);
    assert(expected && clean);
    void (*reference[])(CPU *) = {original_2110F30, original_2111170};
    void (*candidate[])(CPU *) = {cached_2110F30, cached_2111170};
    unsigned calls = 0;
    for (unsigned function = 0; function < 2; function++) {
        for (unsigned trial = 0; trial < 1500; trial++) {
            CPU initial = {0}, actual, wanted;
            for (unsigned j = 0; j < 8; j++) {
                initial.r[j] = next_random();
                for (unsigned lane = 0; lane < 4; lane++)
                    initial.xmm[j].f[lane] = (float)(int32_t)next_random() / 65536.0f;
                if (trial % 17 == 0)
                    for (unsigned lane = 0; lane < 4; lane++)
                        initial.xmm[j].u[lane] = float_edges[(trial + j + lane) % 11];
            }
            initial.r[1] = OBJECT;
            initial.r[4] = STACK;
            memset(MEM + STACK - 512, 0xa6, 1024);
            M32(STACK) = 0xfedcba98;
            M32(STACK + 4) = HEADER;
            M32(STACK + 8) = ROWS;
            M32(STACK + 12) = trial % 129;
            for (unsigned j = 4; j <= 7; j++)
                MF32(STACK + 4 * j) = (float)(int32_t)next_random() / 1000000.0f;
            if (trial % 17 == 0)
                for (unsigned j = 4; j <= 7; j++)
                    M32(STACK + 4 * j) = float_edges[(trial + j) % 11];
            M32(HEADER + 0x14) = trial % 9 == 0 ? 0 : 1 + trial % 128;
            M32(OBJECT + 0x3835c8) = trial % 3 ? REMAP : 0;
            M16(OBJECT + 0x3835b4) = 7;
            for (unsigned j = 0; j < 128; j++) {
                M16(REMAP + j * 4) = trial % 2 ? 7 : 6;
                M16(REMAP + j * 4 + 2) = j;
                for (unsigned k = 0; k < 16; k++) M8(ROWS + j * 16 + k) = next_random();
                M16(ROWS + j * 16) = j;
            }
            MF32(0x217e4f4) = 1.0f / 32768.0f;
            MF32(0x217e510) = 1.0f / 255.0f;
            MF32(0x217e2a0) = -1.0f;
            for (unsigned j = 0; j < 4; j++) MF32(0x217e500 + j * 4) = 0.0f;
            unsigned char stack_before[1024], stack_after[1024];
            memcpy(stack_before, MEM + STACK - 512, 1024);
            memcpy(MEM + OUTPUT_START, clean, OUTPUT_SIZE);
            wanted = initial; callback_count = 0;
            reference[function](&wanted);
            unsigned expected_calls = callback_count;
            memcpy(expected, MEM + OUTPUT_START, OUTPUT_SIZE);
            memcpy(stack_after, MEM + STACK - 512, 1024);
            memcpy(MEM + OUTPUT_START, clean, OUTPUT_SIZE);
            memcpy(MEM + STACK - 512, stack_before, 1024);
            actual = initial; callback_count = 0;
            candidate[function](&actual);
            assert(callback_count == expected_calls);
            if (memcmp(&actual, &wanted, sizeof(CPU)) != 0) {
                fprintf(stderr, "CPU mismatch: function %u, trial %u\n", function, trial);
                for (unsigned j = 0; j < sizeof(CPU); j++)
                    if (((unsigned char *)&actual)[j] != ((unsigned char *)&wanted)[j])
                        fprintf(stderr, "byte %u: cached %02x, original %02x\n", j,
                                ((unsigned char *)&actual)[j], ((unsigned char *)&wanted)[j]);
                abort();
            }
            assert(memcmp(expected, MEM + OUTPUT_START, OUTPUT_SIZE) == 0);
            assert(memcmp(stack_after, MEM + STACK - 512, 1024) == 0);
            calls += callback_count;
        }
    }
    printf("3000 SIMD-cache differential cases passed; %u guest callbacks checked\n", calls);
    free(clean); free(expected); free(MEM);
    return 0;
}

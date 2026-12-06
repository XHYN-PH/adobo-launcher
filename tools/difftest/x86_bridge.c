/*
 * tools/difftest/x86_bridge.c - Native wrapper around runtime/x86.h primitives
 * for differential testing against Unicorn Engine.
 */

#include "x86.h"
#include <stdlib.h>

uint8_t *MEM = NULL;

__attribute__((constructor))
static void init_mem(void) {
    if (!MEM) {
        MEM = (uint8_t *)calloc(1, 0x100000); /* 1MB test arena */
    }
}

typedef struct {
    uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint32_t eflags;
} RegState;

void run_add32(RegState *state, uint32_t b) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = add32(state->eax, b, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_adc32(RegState *state, uint32_t b) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = adc32(state->eax, b, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_sub32(RegState *state, uint32_t b) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = sub32(state->eax, b, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_sbb32(RegState *state, uint32_t b) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = sbb32(state->eax, b, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_shl32(RegState *state, uint32_t n) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = shl32(state->eax, n, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_shr32(RegState *state, uint32_t n) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = shr32(state->eax, n, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_sar32(RegState *state, uint32_t n) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = sar32(state->eax, n, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_rol32(RegState *state, uint32_t n) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = rol32(state->eax, n, &f);
    state->eflags = get_eflags(&c, &f);
}

void run_ror32(RegState *state, uint32_t n) {
    CPU c = {0};
    Flags f = {0};
    set_eflags(&c, &f, state->eflags);
    state->eax = ror32(state->eax, n, &f);
    state->eflags = get_eflags(&c, &f);
}

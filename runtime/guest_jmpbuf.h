#pragma once
#include <setjmp.h>
#include <stdint.h>

typedef struct GuestJmpBuf {
    jmp_buf env;
    uint32_t guest_addr;
    uint32_t return_addr;
    struct GuestJmpBuf *prev;
} GuestJmpBuf;

extern __thread GuestJmpBuf *g_jmpbuf_top;

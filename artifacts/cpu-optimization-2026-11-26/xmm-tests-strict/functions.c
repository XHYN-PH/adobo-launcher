#include "x86.h"
#include "lift_prelude.h"
void f_2101080(CPU *c);
void original_2110F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2110F30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_2111162;
    goto L_2110F7F;
L_2110F7F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E4F4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_2110F8D:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFDu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_211114C;
    goto L_2110F9A;
L_2110F9A:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x3u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x1u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x7u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x5u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xBu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x9u)));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3835C8u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2111048;
    goto L_211103B;
L_211103B:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x3835B4u)), &f);
    if (f.zf) goto L_211107E;
    goto L_2111048;
L_2111048:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2111050u; SPILL(); f_2101080(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217E500u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_211108D;
L_211107E:
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
L_211108D:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E510u));
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x217E510u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E4F4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x217E2A0u));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(eax + 0x10u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(eax + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[1].u[0];
L_211114C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2110F8D;
    goto L_2111162;
L_2111162:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void cached_2110F30(CPU *c) {
    /* L4D2 local SIMD cache: audited guest-call boundaries. */
#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
    Xmm xmm_cache_0 = c->xmm[0];
    Xmm xmm_cache_1 = c->xmm[1];
    Xmm xmm_cache_2 = c->xmm[2];
    Xmm xmm_cache_3 = c->xmm[3];
    Xmm xmm_cache_4 = c->xmm[4];
    Xmm xmm_cache_5 = c->xmm[5];
    Xmm xmm_cache_6 = c->xmm[6];
    Xmm xmm_cache_7 = c->xmm[7];
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2110F30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    xmm_cache_0.u[0] = M32((uint32_t)(ebx + 0x14u)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - MF32((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = xmm_cache_0.u[0];
    xmm_cache_0.u[0] = M32((uint32_t)(ebx + 0x1Cu)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - MF32((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = xmm_cache_0.u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_2111162;
    goto L_2110F7F;
L_2110F7F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    xmm_cache_6.u[0] = M32((uint32_t)(0x217E4F4u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_2110F8D:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFDu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_211114C;
    goto L_2110F9A;
L_2110F9A:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    { Xmm s_ = xmm_cache_1; xmm_cache_1.q[0] ^= s_.q[0]; xmm_cache_1.q[1] ^= s_.q[1]; }
    xmm_cache_1.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x3u)));
    { Xmm s_ = xmm_cache_0; xmm_cache_0.q[0] ^= s_.q[0]; xmm_cache_0.q[1] ^= s_.q[1]; }
    xmm_cache_0.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x1u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = xmm_cache_1.u[0];
    { Xmm s_ = xmm_cache_2; xmm_cache_2.q[0] ^= s_.q[0]; xmm_cache_2.q[1] ^= s_.q[1]; }
    xmm_cache_2.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x7u)));
    { Xmm s_ = xmm_cache_1; xmm_cache_1.q[0] ^= s_.q[0]; xmm_cache_1.q[1] ^= s_.q[1]; }
    xmm_cache_1.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x5u)));
    { Xmm s_ = xmm_cache_4; xmm_cache_4.q[0] ^= s_.q[0]; xmm_cache_4.q[1] ^= s_.q[1]; }
    xmm_cache_4.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xBu)));
    { Xmm s_ = xmm_cache_3; xmm_cache_3.q[0] ^= s_.q[0]; xmm_cache_3.q[1] ^= s_.q[1]; }
    xmm_cache_3.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x9u)));
    { Xmm s_ = xmm_cache_7; xmm_cache_7.q[0] ^= s_.q[0]; xmm_cache_7.q[1] ^= s_.q[1]; }
    xmm_cache_7.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3835C8u)));
    { Xmm s_ = xmm_cache_5; xmm_cache_5.q[0] ^= s_.q[0]; xmm_cache_5.q[1] ^= s_.q[1]; }
    xmm_cache_5.f[0] = (float)(int32_t)edx;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_6.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_6.f[0];
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_6.f[0];
    xmm_cache_4.f[0] = xmm_cache_4.f[0] * xmm_cache_6.f[0];
    xmm_cache_5.f[0] = xmm_cache_5.f[0] * xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = xmm_cache_0.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = xmm_cache_1.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = xmm_cache_2.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = xmm_cache_3.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = xmm_cache_4.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = xmm_cache_5.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = xmm_cache_7.u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2111048;
    goto L_211103B;
L_211103B:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x3835B4u)), &f);
    if (f.zf) goto L_211107E;
    goto L_2111048;
L_2111048:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2111050u; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); f_2101080(c); RELOAD(); xmm_cache_0 = c->xmm[0]; xmm_cache_1 = c->xmm[1]; xmm_cache_2 = c->xmm[2]; xmm_cache_3 = c->xmm[3]; xmm_cache_4 = c->xmm[4]; xmm_cache_5 = c->xmm[5]; xmm_cache_6 = c->xmm[6]; xmm_cache_7 = c->xmm[7];
    xmm_cache_0 = (*(Xmm *)(MEM + (uint32_t)(0x217E500u)));
    xmm_cache_2.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); xmm_cache_2.u[1] = xmm_cache_2.u[2] = xmm_cache_2.u[3] = 0;
    xmm_cache_1.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_3.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); xmm_cache_3.u[1] = xmm_cache_3.u[2] = xmm_cache_3.u[3] = 0;
    xmm_cache_4.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); xmm_cache_4.u[1] = xmm_cache_4.u[2] = xmm_cache_4.u[3] = 0;
    xmm_cache_5.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); xmm_cache_5.u[1] = xmm_cache_5.u[2] = xmm_cache_5.u[3] = 0;
    memcpy(MEM + (uint32_t)(eax), &xmm_cache_0, 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &xmm_cache_0, 16);
    xmm_cache_0.u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    goto L_211108D;
L_211107E:
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
L_211108D:
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(0x217E510u));
    xmm_cache_6 = xmm_cache_0;
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    xmm_cache_6.f[0] = xmm_cache_6.f[0] + MF32((uint32_t)(ebx + 0x18u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(ebx + 0x20u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = xmm_cache_6.u[0];
    xmm_cache_6.u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * MF32((uint32_t)(0x217E510u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_6.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    xmm_cache_6.u[0] = M32((uint32_t)(0x217E4F4u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_0.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = xmm_cache_1.u[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_0.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = xmm_cache_2.u[0];
    xmm_cache_1 = xmm_cache_0;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * MF32((uint32_t)(0x217E2A0u));
    xmm_cache_2 = xmm_cache_1;
    xmm_cache_2.f[0] = xmm_cache_2.f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = xmm_cache_2.u[0];
    xmm_cache_2.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); xmm_cache_2.u[1] = xmm_cache_2.u[2] = xmm_cache_2.u[3] = 0;
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_0.f[0];
    xmm_cache_3.f[0] = xmm_cache_3.f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = xmm_cache_3.u[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] + MF32((uint32_t)(eax + 0x1Cu));
    xmm_cache_4.f[0] = xmm_cache_4.f[0] * xmm_cache_0.f[0];
    xmm_cache_4.f[0] = xmm_cache_4.f[0] + MF32((uint32_t)(eax + 0x10u));
    xmm_cache_5.f[0] = xmm_cache_5.f[0] * xmm_cache_0.f[0];
    xmm_cache_5.f[0] = xmm_cache_5.f[0] + MF32((uint32_t)(eax + 0x14u));
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_0.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] + MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x10u)) = xmm_cache_4.u[0];
    M32((uint32_t)(eax + 0x14u)) = xmm_cache_5.u[0];
    M32((uint32_t)(eax + 0x18u)) = xmm_cache_2.u[0];
    M32((uint32_t)(eax + 0x1Cu)) = xmm_cache_1.u[0];
L_211114C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2110F8D;
    goto L_2111162;
L_2111162:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); return;
}

void original_2111170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2111170:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_21113B9;
    goto L_21111BF;
L_21111BF:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E4F4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_21111CD:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFDu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_21113A3;
    goto L_21111DA;
L_21111DA:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x3u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x1u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x5u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xDu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x7u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x9u)));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3835C8u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xBu)));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[7].u[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_211129C;
    goto L_211128F;
L_211128F:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x3835B4u)), &f);
    if (f.zf) goto L_21112D2;
    goto L_211129C;
L_211129C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21112A4u; SPILL(); f_2101080(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x217E500u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_21112E1;
L_21112D2:
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
L_21112E1:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E510u));
    c->xmm[6] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x217E510u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[6].u[0] = M32((uint32_t)(0x217E4F4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E2A0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
L_21113A3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x12u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_21111CD;
    goto L_21113B9;
L_21113B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void cached_2111170(CPU *c) {
    /* L4D2 local SIMD cache: audited guest-call boundaries. */
#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
    Xmm xmm_cache_0 = c->xmm[0];
    Xmm xmm_cache_1 = c->xmm[1];
    Xmm xmm_cache_2 = c->xmm[2];
    Xmm xmm_cache_3 = c->xmm[3];
    Xmm xmm_cache_4 = c->xmm[4];
    Xmm xmm_cache_5 = c->xmm[5];
    Xmm xmm_cache_6 = c->xmm[6];
    Xmm xmm_cache_7 = c->xmm[7];
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2111170:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    xmm_cache_0.u[0] = M32((uint32_t)(ebx + 0x14u)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - MF32((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = xmm_cache_0.u[0];
    xmm_cache_0.u[0] = M32((uint32_t)(ebx + 0x1Cu)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - MF32((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = xmm_cache_0.u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_21113B9;
    goto L_21111BF;
L_21111BF:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    xmm_cache_6.u[0] = M32((uint32_t)(0x217E4F4u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_21111CD:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFDu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_21113A3;
    goto L_21111DA;
L_21111DA:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { Xmm s_ = xmm_cache_1; xmm_cache_1.q[0] ^= s_.q[0]; xmm_cache_1.q[1] ^= s_.q[1]; }
    xmm_cache_1.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x3u)));
    { Xmm s_ = xmm_cache_0; xmm_cache_0.q[0] ^= s_.q[0]; xmm_cache_0.q[1] ^= s_.q[1]; }
    xmm_cache_0.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x1u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = xmm_cache_1.u[0];
    { Xmm s_ = xmm_cache_1; xmm_cache_1.q[0] ^= s_.q[0]; xmm_cache_1.q[1] ^= s_.q[1]; }
    xmm_cache_1.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x5u)));
    { Xmm s_ = xmm_cache_2; xmm_cache_2.q[0] ^= s_.q[0]; xmm_cache_2.q[1] ^= s_.q[1]; }
    xmm_cache_2.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xDu)));
    { Xmm s_ = xmm_cache_3; xmm_cache_3.q[0] ^= s_.q[0]; xmm_cache_3.q[1] ^= s_.q[1]; }
    xmm_cache_3.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x7u)));
    { Xmm s_ = xmm_cache_4; xmm_cache_4.q[0] ^= s_.q[0]; xmm_cache_4.q[1] ^= s_.q[1]; }
    xmm_cache_4.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x9u)));
    { Xmm s_ = xmm_cache_7; xmm_cache_7.q[0] ^= s_.q[0]; xmm_cache_7.q[1] ^= s_.q[1]; }
    xmm_cache_7.f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3835C8u)));
    { Xmm s_ = xmm_cache_5; xmm_cache_5.q[0] ^= s_.q[0]; xmm_cache_5.q[1] ^= s_.q[1]; }
    xmm_cache_5.f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xBu)));
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = xmm_cache_7.u[0];
    { Xmm s_ = xmm_cache_7; xmm_cache_7.q[0] ^= s_.q[0]; xmm_cache_7.q[1] ^= s_.q[1]; }
    xmm_cache_7.f[0] = (float)(int32_t)edx;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_6.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_6.f[0];
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_6.f[0];
    xmm_cache_4.f[0] = xmm_cache_4.f[0] * xmm_cache_6.f[0];
    xmm_cache_5.f[0] = xmm_cache_5.f[0] * xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = xmm_cache_0.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = xmm_cache_1.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = xmm_cache_2.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = xmm_cache_3.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = xmm_cache_4.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = xmm_cache_5.u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = xmm_cache_7.u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_211129C;
    goto L_211128F;
L_211128F:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + ecx*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(edi + 0x3835B4u)), &f);
    if (f.zf) goto L_21112D2;
    goto L_211129C;
L_211129C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x21112A4u; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); f_2101080(c); RELOAD(); xmm_cache_0 = c->xmm[0]; xmm_cache_1 = c->xmm[1]; xmm_cache_2 = c->xmm[2]; xmm_cache_3 = c->xmm[3]; xmm_cache_4 = c->xmm[4]; xmm_cache_5 = c->xmm[5]; xmm_cache_6 = c->xmm[6]; xmm_cache_7 = c->xmm[7];
    xmm_cache_0 = (*(Xmm *)(MEM + (uint32_t)(0x217E500u)));
    xmm_cache_2.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); xmm_cache_2.u[1] = xmm_cache_2.u[2] = xmm_cache_2.u[3] = 0;
    xmm_cache_1.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_3.u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); xmm_cache_3.u[1] = xmm_cache_3.u[2] = xmm_cache_3.u[3] = 0;
    xmm_cache_4.u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); xmm_cache_4.u[1] = xmm_cache_4.u[2] = xmm_cache_4.u[3] = 0;
    xmm_cache_5.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); xmm_cache_5.u[1] = xmm_cache_5.u[2] = xmm_cache_5.u[3] = 0;
    memcpy(MEM + (uint32_t)(eax), &xmm_cache_0, 16);
    memcpy(MEM + (uint32_t)(eax + 0x10u), &xmm_cache_0, 16);
    xmm_cache_0.u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    goto L_21112E1;
L_21112D2:
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
L_21112E1:
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(0x217E510u));
    xmm_cache_6 = xmm_cache_0;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    xmm_cache_6.f[0] = xmm_cache_6.f[0] + MF32((uint32_t)(ebx + 0x18u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(ebx + 0x20u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = xmm_cache_6.u[0];
    xmm_cache_6.u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * MF32((uint32_t)(0x217E510u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_6.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    xmm_cache_6.u[0] = M32((uint32_t)(0x217E4F4u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_0.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = xmm_cache_1.u[0];
    xmm_cache_1.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_0.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_0.f[0];
    xmm_cache_2.f[0] = xmm_cache_2.f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = xmm_cache_2.u[0];
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_0.f[0];
    xmm_cache_3.f[0] = xmm_cache_3.f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = xmm_cache_3.u[0];
    xmm_cache_4.f[0] = xmm_cache_4.f[0] * xmm_cache_0.f[0];
    xmm_cache_4.f[0] = xmm_cache_4.f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = xmm_cache_4.u[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] + MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(eax + 0x14u)) = xmm_cache_1.u[0];
    xmm_cache_1.u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_5.f[0] = xmm_cache_5.f[0] * xmm_cache_0.f[0];
    xmm_cache_5.f[0] = xmm_cache_5.f[0] + MF32((uint32_t)(eax + 0x10u));
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_0.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(0x217E2A0u));
    xmm_cache_1.f[0] = xmm_cache_1.f[0] + MF32((uint32_t)(eax + 0x18u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(eax + 0x10u)) = xmm_cache_5.u[0];
    M32((uint32_t)(eax + 0x18u)) = xmm_cache_1.u[0];
    M32((uint32_t)(eax + 0x1Cu)) = xmm_cache_0.u[0];
L_21113A3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x12u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_21111CD;
    goto L_21113B9;
L_21113B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 32; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); return;
}

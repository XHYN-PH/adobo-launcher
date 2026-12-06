#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_442B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_442B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    edx = (uint32_t)((uint32_t)0x28u);
L_442B21:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x634040u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x3F800000u));
    TS16((uint32_t)(eax + 0xCu), (uint16_t)((uint16_t)0x0u));
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax + 0x20u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x38u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_442B21;
    goto L_442B63;
L_442B63:
    c->xmm[1].u[0] = M32((uint32_t)(0x633B94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x633BA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[6].u[0] = M32((uint32_t)(0x6339D0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
L_442B90:
    esi = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5BD2C0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_442BC9;
    goto L_442B9F;
L_442B9F:
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edx*8 + 0x633FC0u));
    edx = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    goto L_442F57;
L_442BC9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x5BD298u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(f.zf);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(f.zf);
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_442BEF;
    goto L_442BE7;
L_442BE7:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_442BF3;
    goto L_442BEF;
L_442BEF:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_442BF3:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD380u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD384u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0x2Eu, &f);
    if (!f.cf) goto L_442C21;
    goto L_442C0C;
L_442C0C:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5BD2C4u)));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (!f.cf) goto L_442C21;
    goto L_442C18;
L_442C18:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x5BD380u)));
    goto L_442C23;
L_442C21:
    eax = (uint32_t)(logic32(0, &f));
L_442C23:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    c->xmm[4] = c->xmm[3];
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD158u)));
    c->xmm[7] = c->xmm[2];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD15Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].f[0] = (float)s_.d[0]; c->xmm[5].f[1] = (float)s_.d[1]; c->xmm[5].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD018u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_442C9C;
    goto L_442C7F;
L_442C7F:
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[4].f[0] = (float)s_.d[0]; c->xmm[4].f[1] = (float)s_.d[1]; c->xmm[4].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[4].u[0];
L_442C9C:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x5BD01Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_442CBF;
    goto L_442CA7;
L_442CA7:
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].f[0] = (float)s_.d[0]; c->xmm[7].f[1] = (float)s_.d[1]; c->xmm[7].q[1] = 0; }
L_442CBF:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_442D23;
    goto L_442CC3;
L_442CC3:
    c->xmm[3] = c->xmm[4];
    c->xmm[2] = c->xmm[7];
L_442CC9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
L_442CCF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ebx = (uint32_t)((uint32_t)(esi*8));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    TS8((uint32_t)(ecx + ebx*8 + 0x14u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu)));
    TS32((uint32_t)(ecx + ebx*8), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + ebx*8 + 0x15u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x5BCD98u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_442D30;
    goto L_442CF6;
L_442CF6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5BCD98u)));
    TS32((uint32_t)(ecx + ebx*8 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5BCD9Cu)));
    TS32((uint32_t)(ecx + ebx*8 + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5BCDA0u)));
    TS32((uint32_t)(ecx + ebx*8 + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5BCDA4u)));
    TS32((uint32_t)(ecx + ebx*8 + 0x24u), (uint32_t)(eax));
    goto L_442E1B;
L_442D23:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.cf || f.zf)) goto L_442CC9;
    goto L_442D28;
L_442D28:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_442CCF;
L_442D30:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    if (!f.zf) { eax = (uint32_t)(edx); }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633DD4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x633DBCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    esi = (uint32_t)(edi);
    TS32((uint32_t)(ecx + ebx*8 + 0x18u), (uint32_t)(edi));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + ebx*8 + 0x1Cu), (uint32_t)(esi));
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu))); }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633DD4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + ebx*8 + 0x20u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + ebx*8 + 0x24u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax*8 + 0x5BD4C0u)))));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + ebx*8 + 0x18u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax*8 + 0x5BD4C0u)))));
    esi = (uint32_t)(sub32(esi, eax, &f));
    TS32((uint32_t)(edi + ebx*8 + 0x1Cu), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi*8 + 0x5BD4C4u)))));
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(edi + ebx*8 + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi*8 + 0x5BD4C4u)))));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edi + ebx*8 + 0x24u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
L_442E1B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[1] = c->xmm[4];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[4] = c->xmm[7];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[5] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_442E87;
    goto L_442E82;
L_442E82:
    c->xmm[6] = c->xmm[5];
    goto L_442E8A;
L_442E87:
    c->xmm[6] = c->xmm[1];
L_442E8A:
    M32((uint32_t)(ecx + ebx*8 + 0x4u)) = c->xmm[6].u[0];
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_442E99;
    goto L_442E94;
L_442E94:
    c->xmm[6] = c->xmm[0];
    goto L_442E9C;
L_442E99:
    c->xmm[6] = c->xmm[4];
L_442E9C:
    M32((uint32_t)(ecx + ebx*8 + 0x8u)) = c->xmm[6].u[0];
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_442EA9;
    goto L_442EA6;
L_442EA6:
    c->xmm[1] = c->xmm[5];
L_442EA9:
    M32((uint32_t)(ecx + ebx*8 + 0xCu)) = c->xmm[1].u[0];
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_442EB6;
    goto L_442EB3;
L_442EB3:
    c->xmm[4] = c->xmm[0];
L_442EB6:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ebp + 0xFFFFFFDCu)))));
    c->xmm[1].u[0] = M32((uint32_t)(0x633B94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx + ebx*8 + 0x10u)) = c->xmm[4].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x633D68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    TS32((uint32_t)(ecx + ebx*8 + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[7].f[0])));
    TS32((uint32_t)(ecx + ebx*8 + 0x30u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + ebx*8 + 0x34u), (uint32_t)(edx));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    TS32((uint32_t)(ecx + ebx*8 + 0x2Cu), (uint32_t)(eax));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_442F1B;
    goto L_442EF3;
L_442EF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_442F49;
    goto L_442F1B;
L_442F1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[3] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BA4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(logic32(0, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    goto L_442F4C;
L_442F49:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_442F4C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[6].u[0] = M32((uint32_t)(0x6339D0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
L_442F57:
    c->xmm[0].u[0] = M32((uint32_t)(0x633BA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x2Fu, &f);
    if (f.cf) goto L_442B90;
    goto L_442F6C;
L_442F6C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_442F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_442F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx*8 + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx*8)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + edx*8 + 0x20u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD4u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ecx + edx*8 + 0x30u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].q[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 8; k_++) c->xmm[0].b[k_] = t_.b[k_ + 8]; for (int k_ = 16 - 8; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 12; k_++) c->xmm[1].b[k_] = t_.b[k_ + 12]; for (int k_ = 16 - 12; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    TS32((uint32_t)(esi), (uint32_t)(c->xmm[0].u[0]));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(c->xmm[1].u[0]));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC4u), &c->xmm[2], 16);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_443062;
    goto L_442FEC;
L_442FEC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x0u, &f);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[3].u[0];
    if (!f.zf) goto L_443024;
    goto L_44301A;
L_44301A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_443036;
    goto L_443024;
L_443024:
    c->xmm[1] = c->xmm[3];
    c->xmm[0] = c->xmm[2];
    c->xmm[3] = c->xmm[5];
    c->xmm[2] = c->xmm[4];
    c->xmm[5] = c->xmm[1];
    c->xmm[4] = c->xmm[0];
L_443036:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(esi + 0x20u)) = c->xmm[5].u[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[3].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
L_443062:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x44306Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_443080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_443080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F1DAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)edx)) << 8);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_443849;
    goto L_4430D7;
L_4430D7:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_443849;
    goto L_4430E0;
L_4430E0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x4430E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_443849;
    goto L_4430F0;
L_4430F0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_443849;
    goto L_4430F8;
L_4430F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    esp -= 4; M32(esp) = 0x443100u; SPILL(); f_4759C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_4433B5;
    goto L_443110;
L_443110:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF64u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443144u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF74u)), &f);
    if ((f.sf == f.of)) goto L_44317B;
    goto L_443173;
L_443173:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    goto L_44318E;
L_44317B:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF70u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u))); }
L_44318E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    esp -= 4; M32(esp) = 0x443199u; SPILL(); f_475A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_443379;
    goto L_4431A1;
L_4431A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f);
    if (f.zf) goto L_443379;
    goto L_4431B3;
L_4431B3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x4431BFu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x4431D6u; SPILL(); f_437780(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4431EAu; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x4431FFu; SPILL(); f_428630(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_443343;
    goto L_443208;
L_443208:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x443213u; SPILL(); f_463720(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x443222u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x44322Eu; SPILL(); f_463D50(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C6FD4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    esp -= 4; M32(esp) = 0x44323Eu; SPILL(); f_4641A0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C6FDCu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    esp -= 4; M32(esp) = 0x44324Eu; SPILL(); f_4641A0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44326B;
    goto L_443252;
L_443252:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF38u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x443266u; SPILL(); f_4638D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_44326B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF84u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_443292;
    goto L_443271;
L_443271:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    if (f.zf) goto L_44329D;
    goto L_443278;
L_443278:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF34u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x44328Cu; SPILL(); f_4638D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_443296;
    goto L_443290;
L_443290:
    goto L_44329D;
L_443292:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_44329A;
    goto L_443296;
L_443296:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4432A5;
L_44329A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
L_44329D:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_44331E;
    goto L_4432A3;
L_4432A3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4432A5:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x4432B4u; SPILL(); f_463840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4432CF;
    goto L_4432C1;
L_4432C1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4432CCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4432CF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4432EA;
    goto L_4432DC;
L_4432DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4432E7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4432EA:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    esp -= 4; M32(esp) = 0x4432F9u; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443317;
    goto L_443309;
L_443309:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443314u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443317:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_44384B;
L_44331E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_443329;
    goto L_443322;
L_443322:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x443329u; SPILL(); f_4327C0(c); RELOAD();
L_443329:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_443334;
    goto L_44332D;
L_44332D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x443334u; SPILL(); f_4327C0(c); RELOAD();
L_443334:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x443343u; SPILL(); f_463840(c); RELOAD();
L_443343:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_44335E;
    goto L_443350;
L_443350:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44335Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44335E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443379;
    goto L_44336B;
L_44336B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443376u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443379:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp -= 4; M32(esp) = 0x44338Fu; SPILL(); f_437520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4433AD;
    goto L_44339F;
L_44339F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4433AAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4433AD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_443317;
    goto L_4433B5;
L_4433B5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4433BDu; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4433DAu; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_4433EA;
    goto L_4433E5;
L_4433E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_4433F4;
L_4433EA:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_4433F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x4433FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_44345E;
    goto L_443400;
L_443400:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x443408u; SPILL(); f_426040(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x44340Fu; SPILL(); f_4759C0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    if (f.cf) goto L_44342D;
    goto L_443422;
L_443422:
    if ((!f.cf && !f.zf)) goto L_443428;
    goto L_443424;
L_443424:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_44342D;
    goto L_443428;
L_443428:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    goto L_443435;
L_44342D:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_443435:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44345A;
    goto L_44343E;
L_44343E:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_44345A;
    goto L_443443;
L_443443:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x44344Du; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x443455u; SPILL(); f_468D30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_44345A:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    goto L_443460;
L_44345E:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
L_443460:
    M8((uint32_t)(ebp + 0xFFFFFF93u)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_44347B;
    goto L_443470;
L_443470:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443478u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44347B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_443317;
    goto L_443483;
L_443483:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x44348Bu; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4434BB;
    goto L_443498;
L_443498:
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4434A4u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6FF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4434B6u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_4434D4;
L_4434BB:
    { uint32_t v_ = 0x5C6FDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6C84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4434D1u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_4434D4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_443585;
    goto L_4434DC;
L_4434DC:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_443585;
    goto L_4434E4;
L_4434E4:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_443585;
    goto L_4434ED;
L_4434ED:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x4434F8u; SPILL(); f_426000(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x443507u; SPILL(); f_426000(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443515u; SPILL(); f_436210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_44354F;
    goto L_44351C;
L_44351C:
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x44352Cu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6FF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44353Eu; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44354Fu; SPILL(); f_42CB70(c); RELOAD();
L_44354F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_44356A;
    goto L_44355C;
L_44355C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443567u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44356A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443585;
    goto L_443577;
L_443577:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443582u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443585:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_443592;
    goto L_44358D;
L_44358D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_44359C;
L_443592:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_44359C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x4435A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4437DC;
    goto L_4435AC;
L_4435AC:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4437CE;
    goto L_4435B6;
L_4435B6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF93u)), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_4437CE;
    goto L_4435BF;
L_4435BF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    esp -= 4; M32(esp) = 0x4435CAu; SPILL(); f_426000(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4435E4u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    esp -= 4; M32(esp) = 0x443611u; SPILL(); f_426040(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x44361Eu; SPILL(); f_475A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4437A0;
    goto L_443626;
L_443626:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (!f.cf) goto L_4437A0;
    goto L_443640;
L_443640:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x44364Cu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7008u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x443663u; SPILL(); f_437780(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443677u; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443683u; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF28u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_44369E;
    goto L_443690;
L_443690:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44369Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44369E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4436ABu; SPILL(); f_437780(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4436BCu; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4436C8u; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF28u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4436E3;
    goto L_4436D5;
L_4436D5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4436E0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4436E3:
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4436EFu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6FF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4436FFu; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44370Eu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = 0x5C6014u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443722u; SPILL(); f_4271A0(c); RELOAD();
    { uint32_t v_ = 0x5C6FDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x443732u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_443768;
    goto L_443736;
L_443736:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    esp -= 4; M32(esp) = 0x443741u; SPILL(); f_426000(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44374Du; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF28u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443768;
    goto L_44375A;
L_44375A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443765u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443768:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443785;
    goto L_443777;
L_443777:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443782u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443785:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4437A0;
    goto L_443792;
L_443792:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44379Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4437A0:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    esp -= 4; M32(esp) = 0x4437AFu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4437CA;
    goto L_4437BC;
L_4437BC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4437C7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4437CA:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_4437DC;
    goto L_4437CE;
L_4437CE:
    TS32((uint32_t)(0x660E70u), (uint32_t)((uint32_t)0x2u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_443829;
L_4437DC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4437E4u; SPILL(); f_426040(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4437EBu; SPILL(); f_4759C0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_4437FD;
    goto L_4437F7;
L_4437F7:
    if ((!f.cf && !f.zf)) goto L_443801;
    goto L_4437F9;
L_4437F9:
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_443801;
    goto L_4437FD;
L_4437FD:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(esi);
L_443801:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_443829;
    goto L_44380D;
L_44380D:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_443829;
    goto L_443812;
L_443812:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x44381Cu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x443824u; SPILL(); f_468D30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_443829:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443317;
    goto L_44383A;
L_44383A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443842u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_44384B;
L_443849:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_44384B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x443863u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_443870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_443870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58F282u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x4438ADu; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4438BDu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x4438CDu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
L_4438D3:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C700Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4438D3;
    goto L_4438DD;
L_4438DD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C700Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x4438EBu; SPILL(); f_427470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF90u)), &f);
    if ((f.sf == f.of)) goto L_4438FE;
    goto L_4438F9;
L_4438F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    goto L_443906;
L_4438FE:
    (void)sub32(ecx, ebx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    if ((f.sf != f.of)) { eax = (uint32_t)(edi); }
L_443906:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x443910u; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_443966;
    goto L_443914;
L_443914:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443929;
    goto L_44391E;
L_44391E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443926u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443929:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_44393E;
    goto L_443933;
L_443933:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44393Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44393E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443949;
L_443949:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44394Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443966:
    { uint32_t v_ = 0x5C6FDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF44u));
    esp -= 4; M32(esp) = 0x443976u; SPILL(); f_426160(c); RELOAD();
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44398Cu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    esp -= 4; M32(esp) = 0x44399Fu; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    esp -= 4; M32(esp) = 0x4439B1u; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4439CF;
    goto L_4439C1;
L_4439C1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4439CCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4439CF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4439EA;
    goto L_4439DC;
L_4439DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4439E7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4439EA:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443A05;
    goto L_4439F7;
L_4439F7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443A02u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443A05:
    { uint32_t v_ = 0x5C6FD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    esp -= 4; M32(esp) = 0x443A15u; SPILL(); f_426160(c); RELOAD();
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443A2Bu; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF44u));
    esp -= 4; M32(esp) = 0x443A3Eu; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x443A50u; SPILL(); f_4378F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443A6E;
    goto L_443A60;
L_443A60:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443A6Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443A6E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443A89;
    goto L_443A7B;
L_443A7B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443A86u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443A89:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443AA4;
    goto L_443A96;
L_443A96:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443AA1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443AA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f);
    if ((f.sf == f.of)) goto L_443AB1;
    goto L_443AAC;
L_443AAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    goto L_443ABB;
L_443AB1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u))); }
L_443ABB:
    esi = (uint32_t)(TL32((uint32_t)(0x5A6120u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x443AC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_443B4D;
    goto L_443ACD;
L_443ACD:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443AE2;
    goto L_443AD7;
L_443AD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443ADFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443AE2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443AF7;
    goto L_443AEC;
L_443AEC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443AF4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443AF7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443B0C;
    goto L_443B01;
L_443B01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443B09u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443B0C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443B21;
    goto L_443B16;
L_443B16:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443B1Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443B21:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443B30;
L_443B30:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443B36u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443B4D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf == f.of)) goto L_443B5A;
    goto L_443B55;
L_443B55:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    goto L_443B64;
L_443B5A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u))); }
L_443B64:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x443B67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_443BF0;
    goto L_443B70;
L_443B70:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443B85;
    goto L_443B7A;
L_443B7A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443B82u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443B85:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443B9A;
    goto L_443B8F;
L_443B8F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443B97u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443B9A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443BAF;
    goto L_443BA4;
L_443BA4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443BACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443BAF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443BC4;
    goto L_443BB9;
L_443BB9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443BC1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443BC4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443BD3;
L_443BD3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443BD9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443BF0:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf == f.of)) goto L_443C16;
    goto L_443C11;
L_443C11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_443C20;
L_443C16:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u))); }
L_443C20:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443C28u; SPILL(); f_475A10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_443CBC;
    goto L_443C30;
L_443C30:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443C3Cu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443C51;
    goto L_443C46;
L_443C46:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443C4Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443C51:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443C66;
    goto L_443C5B;
L_443C5B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443C63u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443C66:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443C7B;
    goto L_443C70;
L_443C70:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443C78u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443C7B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443C90;
    goto L_443C85;
L_443C85:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443C8Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443C90:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443C9F;
L_443C9F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443CA5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443CBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x28u, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.cf) goto L_443D5A;
    goto L_443CCE;
L_443CCE:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443CDAu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443CEF;
    goto L_443CE4;
L_443CE4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443CECu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443CEF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443D04;
    goto L_443CF9;
L_443CF9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D01u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443D04:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443D19;
    goto L_443D0E;
L_443D0E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D16u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443D19:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443D2E;
    goto L_443D23;
L_443D23:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D2Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443D2E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443D3D;
L_443D3D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D43u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443D5A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D66u; SPILL(); f_4762D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_443DFD;
    goto L_443D71;
L_443D71:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443D7Du; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443D92;
    goto L_443D87;
L_443D87:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D8Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443D92:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DA7;
    goto L_443D9C;
L_443D9C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DA4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DA7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DBC;
    goto L_443DB1;
L_443DB1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DB9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DBC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DD1;
    goto L_443DC6;
L_443DC6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DCEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DD1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443DE0;
L_443DE0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DE6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443DFD:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E09u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x443E12u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E18u; SPILL(); f_465F60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_443EAC;
    goto L_443E20;
L_443E20:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443E2Cu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443E41;
    goto L_443E36;
L_443E36:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E3Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443E41:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443E56;
    goto L_443E4B;
L_443E4B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E53u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443E56:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443E6B;
    goto L_443E60;
L_443E60:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E68u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443E6B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443E80;
    goto L_443E75;
L_443E75:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E7Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443E80:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443E8F;
L_443E8F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443E95u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443EAC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x443EB8u; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443ECD;
    goto L_443EC2;
L_443EC2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443ECAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443ECD:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443EE2;
    goto L_443ED7;
L_443ED7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443EE2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443EF7;
    goto L_443EEC;
L_443EEC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443EF4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443EF7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443F0C;
    goto L_443F01;
L_443F01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443F09u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443F0C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443F20;
    goto L_443F17;
L_443F17:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443F1Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443F20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_443D76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_443D76;
L_443952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443D76:
    ebp = (uint32_t)(dec32(ebp, &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    esp -= 4; M32(esp) = 0x443D7Du; SPILL(); f_437520(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x9u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443D92;
    goto L_443D87;
L_443D87:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443D8Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443D92:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DA7;
    goto L_443D9C;
L_443D9C:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DA4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DA7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DBC;
    goto L_443DB1;
L_443DB1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DB9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DBC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_443DD1;
    goto L_443DC6;
L_443DC6:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DCEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_443DD1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_443952;
    goto L_443DE0;
L_443DE0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x443DE6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_443F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_443F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x633D88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[0].f[k_], b_ = s_.f[k_]; c->xmm[0].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (!(a_ <= b_)) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_443FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_443FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    esi = (uint32_t)((uint32_t)(ecx + eax));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_443FF7;
    goto L_443FB7;
L_443FB7:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_443FD0;
    goto L_443FBC;
L_443FBC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_443FCA;
    goto L_443FC0;
L_443FC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_443FC0;
    goto L_443FCA;
L_443FCA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_443FD0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
L_443FE0:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_443FEB;
    goto L_443FE4;
L_443FE4:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_443FCA;
    goto L_443FE8;
L_443FE8:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
L_443FEB:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_443FE0;
L_443FF7:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFC0u));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
L_444020:
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_44402B;
    goto L_444024;
L_444024:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_443FCA;
    goto L_444028;
L_444028:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFC0u));
L_44402B:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x20u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + ecx + 0x30u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    goto L_444020;
}

void f_444060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    if ((f.cf || f.zf)) goto L_44409A;
    goto L_44408E;
L_44408E:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_44409A:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4440A5;
    goto L_44409F;
L_44409F:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4440A5:
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4440B4;
    goto L_4440AE;
L_4440AE:
    fpush(c, 1.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4440B4:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xCu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4440D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4440D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x633ABCu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x633A70u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4440F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4440F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44410C;
    goto L_444100;
L_444100:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_44410C:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_444120;
    goto L_444119;
L_444119:
    fpush(c, 1.0);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444120:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444130:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_444140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444157;
    goto L_444150;
L_444150:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_444157:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44418D;
    goto L_444164;
L_444164:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A84u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_44418D:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4441D0;
    goto L_44419A;
L_44419A:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B88u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633AE0u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4441D0:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4441E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4441E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4441F7;
    goto L_4441F0;
L_4441F0:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_4441F7:
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444231;
    goto L_444204;
L_444204:
    c->xmm[1].u[0] = M32((uint32_t)(0x633B2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444231:
    c->xmm[1].u[0] = M32((uint32_t)(0x633B18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44426F;
    goto L_44423E;
L_44423E:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_44426F:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444297;
    goto L_444290;
L_444290:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_444297:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4442D1;
    goto L_4442A4;
L_4442A4:
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633AA0u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4442D1:
    c->xmm[2].u[0] = M32((uint32_t)(0x633B18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44430F;
    goto L_4442DE;
L_4442DE:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A50u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633B3Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633B08u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_44430F:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444320:
    fpush(c, (double)MF32((uint32_t)(0x633A70u)));
    esp += 4; SPILL(); return;
}

void f_444330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444330:
    fpush(c, (double)MF32((uint32_t)(0x633B18u)));
    esp += 4; SPILL(); return;
}

void f_444340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444340:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_4443F4;
    goto L_444372;
L_444372:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4443A0;
    goto L_444377;
L_444377:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_444385;
    goto L_44437C;
L_44437C:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444385:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x444391u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_44440A;
L_4443A0:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x4443B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4443F4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x444400u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) + ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_44440A:
    c->xmm[1] = c->xmm[0];
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_44444E;
    goto L_44444A;
L_44444A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_44444E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_444458;
    goto L_444455;
L_444455:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
L_444458:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_444480;
    goto L_44446A;
L_44446A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_44447B;
    goto L_444475;
L_444475:
    ecx = (uint32_t)(neg32(ecx, &f));
L_444477:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_44447B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444480:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_444477;
    goto L_444487;
L_444487:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_444491;
    goto L_44448D;
L_44448D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444491:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4444A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4444A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4444B2;
    goto L_4444AA;
L_4444AA:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4444B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) { ecx = (uint32_t)(edx); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4444D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4444D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x80000001u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x80000001u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_444546;
    goto L_444523;
L_444523:
    edi = (uint32_t)(esi);
L_444525:
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*8)));
    (void)sub32(esi, edx, &f);
    if ((f.sf == f.of)) goto L_444538;
    goto L_44452C;
L_44452C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(ebx); }
L_444538:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_444525;
    goto L_44453D;
L_44453D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
L_444546:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_444580;
    goto L_44454F;
L_44454F:
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(esi + ecx*8));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)((uint32_t)0x80000001u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_444560:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_444571;
    goto L_444566;
L_444566:
    edi = (uint32_t)(ebx);
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { edx = (uint32_t)(ebx); }
L_444571:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_444560;
    goto L_44457A;
L_44457A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_444580:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_444598;
    goto L_44458C;
L_44458C:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(neg32(edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_444598:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_4445B5;
    goto L_4445A7;
L_4445A7:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
L_4445B5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x3u, &f);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4447B8;
    goto L_4445E3;
L_4445E3:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(neg32(esi, &f));
    if (!f.sf) goto L_444636;
    goto L_4445E9;
L_4445E9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x80000001u);
    edx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_4445F8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_444604;
    goto L_4445FC;
L_4445FC:
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_444604;
    goto L_444600;
L_444600:
    eax = (uint32_t)(esi);
    goto L_444618;
L_444604:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5BDD80u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44460Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_444618:
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) { edx = (uint32_t)(eax); }
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    if (f.sf) goto L_4445F8;
    goto L_44462D;
L_44462D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_444636:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_444690;
    goto L_444644;
L_444644:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)0x80000001u);
L_444654:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_444660;
    goto L_444658;
L_444658:
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_444660;
    goto L_44465C;
L_44465C:
    eax = (uint32_t)(esi);
    goto L_444674;
L_444660:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5BDD80u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44466Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_444674:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(eax); }
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_444654;
    goto L_44468A;
L_44468A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_444690:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(esi, (uint32_t)0x7FFFFFFFu, &f);
    if (f.zf) goto L_4446E0;
    goto L_44469B;
L_44469B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4446A9;
    goto L_4446A2;
L_4446A2:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_4446B9;
    goto L_4446A9;
L_4446A9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4446E3;
    goto L_4446B0;
L_4446B0:
    eax = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_4446E3;
    goto L_4446B7;
L_4446B7:
    goto L_4446BC;
L_4446B9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4446BC:
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(esi);
    if ((f.sf != f.of)) { eax = (uint32_t)(ebx); }
    (void)sub32(edx, ecx, &f);
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(edx); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    goto L_4446E3;
L_4446E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4446E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if (f.zf) goto L_444728;
    goto L_4446EE;
L_4446EE:
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_444700;
    goto L_4446F2;
L_4446F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_444708;
    goto L_4446FC;
L_4446FC:
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_444728;
    goto L_444700;
L_444700:
    eax = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_444728;
    goto L_444708;
L_444708:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(ebx); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, ebx, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(edx); }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    goto L_44472E;
L_444728:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_44472E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_444776;
    goto L_444735;
L_444735:
    (void)sub32(esi, (uint32_t)0x7FFFFFFFu, &f);
    if (f.zf) goto L_444776;
    goto L_44473D;
L_44473D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_444755;
    goto L_444747;
L_444747:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
L_444755:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444776:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4447B8;
    goto L_44477A;
L_44477A:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if (f.zf) goto L_4447B8;
    goto L_444782;
L_444782:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ecx, eax, &f);
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    if ((f.sf == f.of)) goto L_44479A;
    goto L_44478C;
L_44478C:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
L_44479A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4447B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4447C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4447C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x2u, &f);
    c->xmm[0] = c->xmm[2];
    c->xmm[7] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633A70u));
    c->xmm[2].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633A70u));
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    if (!f.zf) goto L_444887;
    goto L_444865;
L_444865:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f);
    if ((f.sf == f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu))); }
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_444889;
    goto L_44487B;
L_44487B:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444887:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_444889:
    TS32((uint32_t)(edx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4448A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4448A0:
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
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0x0u, &f);
    c->xmm[1] = c->xmm[0];
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[7].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    if (f.zf) goto L_4448F2;
    goto L_4448EE;
L_4448EE:
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_4448F7;
    goto L_4448F2;
L_4448F2:
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
L_4448F7:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_444A90;
    goto L_444904;
L_444904:
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    c->xmm[6] = c->xmm[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[6], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
L_444924:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x2u, &f);
    c->xmm[2].u[0] = ecx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[3] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    if (!f.zf) goto L_4449B5;
    goto L_44499D;
L_44499D:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) { eax = (uint32_t)(edi); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + edx));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_4449B5;
    goto L_4449B2;
L_4449B2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_4449B5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    if (f.sf) goto L_444A65;
    goto L_4449C8;
L_4449C8:
L_4449D0:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + edi));
    c->xmm[1] = c->xmm[3];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(esp + 0x4u)) = c->xmm[4].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x4449F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444A30;
    goto L_444A11;
L_444A11:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633DA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444A30;
    goto L_444A1A;
L_444A1A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_444A2B;
    goto L_444A1E;
L_444A1E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_444A3E;
L_444A2B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_444A33;
L_444A30:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
L_444A33:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    M32((uint32_t)(eax + esi*4)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_444A3E:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esi = (uint32_t)(inc32(esi, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_4449D0;
    goto L_444A59;
L_444A59:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_444A65:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x10u)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((f.sf != f.of)) goto L_444924;
    goto L_444A90;
L_444A90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_444B18;
    goto L_444AB8;
L_444AB8:
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_444B01;
    goto L_444ABC;
L_444ABC:
    edi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_444ADE;
    goto L_444AC6;
L_444AC6:
    eax = (uint32_t)((uint32_t)(esi + edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
L_444AD0:
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_444AD0;
    goto L_444ADE;
L_444ADE:
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_444AF1;
    goto L_444AE7;
L_444AE7:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_444AE7;
    goto L_444AF1;
L_444AF1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444B01:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].u[0] = M32((uint32_t)(edx + ebx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + ebx*4)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_444B18:
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(esi, ecx, &f);
    if ((f.sf == f.of)) goto L_444B32;
    goto L_444B26;
L_444B26:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_444B32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(edx + ecx*4)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444B50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[1] = c->xmm[2];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(ecx);
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    if (f.zf) goto L_444BB8;
    goto L_444BAD;
L_444BAD:
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_444BBF;
    goto L_444BB8;
L_444BB8:
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x0u));
L_444BBF:
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_444D84;
    goto L_444BC7;
L_444BC7:
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[6], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
L_444BE4:
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[4] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    (void)sub32(edi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_444D72;
    goto L_444C6F;
L_444C6F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_444C84;
    goto L_444C75;
L_444C75:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_444D84;
    goto L_444C7D;
L_444C7D:
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_444C84;
    goto L_444C81;
L_444C81:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_444C84:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    if (f.sf) goto L_444D72;
    goto L_444C8C;
L_444C8C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    esi = (uint32_t)((uint32_t)(edx + edi*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
L_444CB0:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = 0x444CD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(ebp + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444CFD;
    goto L_444CF1;
L_444CF1:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633DA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444CFD;
    goto L_444CFA;
L_444CFA:
    c->xmm[1] = c->xmm[3];
L_444CFD:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_444D16;
    goto L_444D08;
L_444D08:
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    goto L_444D3A;
L_444D16:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_444D25;
    goto L_444D23;
L_444D23:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_444D25:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    M32((uint32_t)(ecx + eax*4)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_444D3A:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(inc32(edi, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_444CB0;
    goto L_444D66;
L_444D66:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_444D72:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if ((f.sf != f.of)) goto L_444BE4;
    goto L_444D84;
L_444D84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_444D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_444D90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x7FFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x80000001u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    if (f.zf) goto L_444DF3;
    goto L_444DE7;
L_444DE7:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x1u));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_444DFA;
    goto L_444DF3;
L_444DF3:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
L_444DFA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if (!f.zf) { edx = (uint32_t)(eax); }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_444FA6;
    goto L_444E1C;
L_444E1C:
    c->xmm[4].q[0] = M64((uint32_t)(0x6339C0u)); c->xmm[4].q[1] = 0;
    c->xmm[5].q[0] = M64((uint32_t)(0x633DB0u)); c->xmm[5].q[1] = 0;
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
L_444E34:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edi));
    if (f.sf) goto L_4451AD;
    goto L_444E4C;
L_444E4C:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_444EAE;
    goto L_444E54;
L_444E54:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_444E70:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[1].d[0] = (double)(c->xmm[1].f[0]); c->xmm[1].d[1] = (double)(c->xmm[1].f[1]); }
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x1u, &f)));
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    c->xmm[2] = c->xmm[1];
    if (!f.zf) goto L_444E70;
    goto L_444EAB;
L_444EAB:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_444EAE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_444EC3;
    goto L_444EB2;
L_444EB2:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[0].d[0];
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_444EB2;
    goto L_444EC3;
L_444EC3:
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444ED3;
    goto L_444EC9;
L_444EC9:
    { double a_ = c->xmm[2].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4451AD;
    goto L_444ED3;
L_444ED3:
    { double a_ = c->xmm[3].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_444EE3;
    goto L_444ED9;
L_444ED9:
    { double a_ = c->xmm[2].d[0], b_ = c->xmm[3].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_444F7E;
    goto L_444EE3;
L_444EE3:
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    c->xmm[1] = c->xmm[3];
    eax = (uint32_t)(logic32(0, &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_444F60;
    goto L_444EF4;
L_444EF4:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_444F03:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x1u, &f)));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(edi + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(edi + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(edi + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(edi + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_444F03;
    goto L_444F60;
L_444F60:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_444F7E;
    goto L_444F64;
L_444F64:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { c->xmm[0].d[0] = (double)(c->xmm[0].f[0]); c->xmm[0].d[1] = (double)(c->xmm[0].f[1]); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ecx + eax*4)) = c->xmm[0].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_444F64;
    goto L_444F7E;
L_444F7E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_444F81:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_444E34;
    goto L_444F9D;
L_444F9D:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_444FA6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_445037;
    goto L_444FB0;
L_444FB0:
    edx = (uint32_t)((uint32_t)(esi + eax*8));
    ecx = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_444FDC;
    goto L_444FBA;
L_444FBA:
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(sub32(esi, eax, &f));
L_444FC1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x8u));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    TS32((uint32_t)(edx + ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    TS32((uint32_t)(edx + ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_444FC1;
    goto L_444FDC;
L_444FDC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebx + 0x18u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(ebx + 0x18u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)((uint32_t)(eax + edi));
    if ((f.sf != f.of)) goto L_445025;
    goto L_445003;
L_445003:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_445010:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(edi + ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_445010;
    goto L_44501E;
L_44501E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_445037;
    goto L_445025;
L_445025:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_445028:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_445028;
    goto L_445034;
L_445034:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
L_445037:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_445190;
    goto L_445041;
L_445041:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4451BE;
    goto L_44504D;
L_44504D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_445058;
    goto L_445055;
L_445055:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_445058:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_4450F3;
    goto L_445062;
L_445062:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4450F3;
    goto L_445078;
L_445078:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_4450CB;
    goto L_44507F;
L_44507F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(eax*4));
L_4450A0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4450A0;
    goto L_4450C2;
L_4450C2:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_4450CB:
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_4450F0;
    goto L_4450CF;
L_4450CF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*4));
L_4450E0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(eax));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_4450E0;
    goto L_4450ED;
L_4450ED:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
L_4450F0:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
L_4450F3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_445171;
    goto L_4450FA;
L_4450FA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_445127;
    goto L_445104;
L_445104:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
L_445110:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_445125;
    goto L_44511D;
L_44511D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445110;
    goto L_445125;
L_445125:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
L_445127:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_44515C;
    goto L_445133;
L_445133:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(eax); }
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(edx); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
L_44515C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_445171;
    goto L_445163;
L_445163:
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
L_445171:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(ecx*4));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(edi));
    if (!f.zf) goto L_445041;
    goto L_445190;
L_445190:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4451AD:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_444F81;
L_4451BE:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4451CB;
    goto L_4451C2;
L_4451C2:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4450F3;
    goto L_4451CB;
L_4451CB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445224;
    goto L_4451D3;
L_4451D3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_445224;
    goto L_4451E6;
L_4451E6:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
L_4451F0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x5BDD80u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4451FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esp -= 4; M32(esp) = 0x44520Eu; SPILL(); f_444AA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4451F0;
    goto L_445224;
L_445224:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_4450F3;
    goto L_44522E;
L_44522E:
    eax = (uint32_t)((uint32_t)(edx*4 + 0x4u));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_445285;
    goto L_445246;
L_445246:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BDD80u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x44525Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x44526Eu; SPILL(); f_444AA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_445246;
    goto L_445285;
L_445285:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.sf != f.of)) goto L_4452B8;
    goto L_4452A0;
L_4452A0:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_4452A7:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4452A7;
    goto L_4452B5;
L_4452B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_4452B8:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BDD80u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4452C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4452D7u; SPILL(); f_444AA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_4450F3;
}

void f_4452E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4452E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edi, &f);
    if (f.zf) goto L_4455A2;
    goto L_445314;
L_445314:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_445555;
    goto L_445333;
L_445333:
    { jt_ = TL32((uint32_t)(eax*4 + 0x44568Cu)); goto L_dispatch; }
L_44533A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445342:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445342;
    goto L_44534F;
L_44534F:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_445357:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445360:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445360;
    goto L_445373;
L_445373:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_44537B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445383:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445383;
    goto L_44539C;
L_44539C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4453A4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_4453B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, eax, &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453B0;
    goto L_4453BF;
L_4453BF:
    goto L_4455A2;
L_4453C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_4453D0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453D0;
    goto L_4453E5;
L_4453E5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4453ED:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_4453F5:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453F5;
    goto L_445410;
L_445410:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_445418:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    edi = (uint32_t)(eax);
L_445425:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE8u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445425;
    goto L_445446;
L_445446:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_44544E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_445454:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445454;
    goto L_44546B;
L_44546B:
    goto L_4455A2;
L_445470:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(eax);
L_445480:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x24u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445480;
    goto L_44549D;
L_44549D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4454A5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(eax);
L_4454B2:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4454B2;
    goto L_4454D5;
L_4454D5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4454DD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(eax);
L_4454F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2Cu));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFB4u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFC4u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0xFFFFFFD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0xFFFFFFD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4454F0;
    goto L_44551D;
L_44551D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_445525:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_445534:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, edx, &f));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445534;
    goto L_445553;
L_445553:
    goto L_4455A2;
L_445555:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(esi);
L_445560:
    edi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
L_445570:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_445570;
    goto L_445580;
L_445580:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445598;
    goto L_445587;
L_445587:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445587;
    goto L_445595;
L_445595:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_445598:
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_445560;
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4452E0u: goto L_4452E0; case 0x445314u: goto L_445314; case 0x445333u: goto L_445333; case 0x44533Au: goto L_44533A; case 0x445342u: goto L_445342; case 0x44534Fu: goto L_44534F; case 0x445357u: goto L_445357; case 0x445360u: goto L_445360; case 0x445373u: goto L_445373; case 0x44537Bu: goto L_44537B; case 0x445383u: goto L_445383; case 0x44539Cu: goto L_44539C; case 0x4453A4u: goto L_4453A4; case 0x4453B0u: goto L_4453B0; case 0x4453BFu: goto L_4453BF; case 0x4453C4u: goto L_4453C4; case 0x4453D0u: goto L_4453D0; case 0x4453E5u: goto L_4453E5; case 0x4453EDu: goto L_4453ED; case 0x4453F5u: goto L_4453F5; case 0x445410u: goto L_445410; case 0x445418u: goto L_445418; case 0x445425u: goto L_445425; case 0x445446u: goto L_445446; case 0x44544Eu: goto L_44544E; case 0x445454u: goto L_445454; case 0x44546Bu: goto L_44546B; case 0x445470u: goto L_445470; case 0x445480u: goto L_445480; case 0x44549Du: goto L_44549D; case 0x4454A5u: goto L_4454A5; case 0x4454B2u: goto L_4454B2; case 0x4454D5u: goto L_4454D5; case 0x4454DDu: goto L_4454DD; case 0x4454F0u: goto L_4454F0; case 0x44551Du: goto L_44551D; case 0x445525u: goto L_445525; case 0x445534u: goto L_445534; case 0x445553u: goto L_445553; case 0x445555u: goto L_445555; case 0x445560u: goto L_445560; case 0x445570u: goto L_445570; case 0x445580u: goto L_445580; case 0x445587u: goto L_445587; case 0x445595u: goto L_445595; case 0x445598u: goto L_445598; case 0x4455A2u: goto L_4455A2; case 0x4455D3u: goto L_4455D3; case 0x4455E9u: goto L_4455E9; case 0x4455F3u: goto L_4455F3; case 0x4455FDu: goto L_4455FD; case 0x445617u: goto L_445617; case 0x44561Fu: goto L_44561F; case 0x445640u: goto L_445640; case 0x44564Fu: goto L_44564F; case 0x445653u: goto L_445653; case 0x445660u: goto L_445660; case 0x445668u: goto L_445668; case 0x445681u: goto L_445681; default: SPILL(); rt_call(c, jt_); return; }
}

void f_44533A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44533A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445342:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445342;
    goto L_44534F;
L_44534F:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445357(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445357:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445360:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445360;
    goto L_445373;
L_445373:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44537B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44537B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_445383:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445383;
    goto L_44539C;
L_44539C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4453A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4453A4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_4453B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, eax, &f));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453B0;
    goto L_4453BF;
L_4453BF:
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4453C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4453C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_4453D0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453D0;
    goto L_4453E5;
L_4453E5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4453ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4453ED:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(eax);
L_4453F5:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4453F5;
    goto L_445410;
L_445410:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445418(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445418:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    edi = (uint32_t)(eax);
L_445425:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE8u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445425;
    goto L_445446;
L_445446:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44544E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44544E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_445454:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445454;
    goto L_44546B;
L_44546B:
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445470:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(eax);
L_445480:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x24u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445480;
    goto L_44549D;
L_44549D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4454A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4454A5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(eax);
L_4454B2:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4454B2;
    goto L_4454D5;
L_4454D5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4454DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4454DD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(eax);
L_4454F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2Cu));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFB4u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFC4u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0xFFFFFFD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0xFFFFFFD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4454F0;
    goto L_44551D;
L_44551D:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445525(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445525:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_445534:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, edx, &f));
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445534;
    goto L_445553;
L_445553:
    goto L_4455A2;
L_4455A2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x460AE000u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(edx + esi*8));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_445681;
    goto L_4455D3;
L_4455D3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    if ((f.sf != f.of)) goto L_445681;
    goto L_4455E9;
L_4455E9:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_4455F3;
L_4455F3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.zf || f.sf != f.of)) goto L_445617;
    goto L_4455FD;
L_4455FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_445617:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_445668;
    goto L_44561F;
L_44561F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_44564F;
    goto L_445640;
L_445640:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_445640;
    goto L_44564F;
L_44564F:
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_445660;
    goto L_445653;
L_445653:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_445653;
    goto L_445660;
L_445660:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_445668:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_4455D3;
    goto L_445681;
L_445681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_44568C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_44568C:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ebx + 0x44u)), &f);
    TS8((uint32_t)(edi + 0x53u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x53u)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(ebx + 0x53u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x53u)), ((uint8_t)(ebx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(ebx + edx*2 + 0x53C40044u), (uint8_t)(add8(TL8((uint32_t)(ebx + edx*2 + 0x53C40044u)), ((uint8_t)(eax >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(esi + 0x54u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x54u)), ((uint8_t)ecx), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(eax + 0x54u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x54u)), ((uint8_t)(edx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(ebp + 0xDD004454u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xDD004454u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(inc32(esp, &f));
    TS8((uint32_t)(0xCC004455u), (uint8_t)(add8(TL8((uint32_t)(0xCC004455u)), ((uint8_t)(eax >> 8)), &f)));
    SPILL(); rt_int3(c, 0x4456BDu);
    { SPILL(); rt_call(c, 0x4456BEu); return; }
}

void f_4456C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4456C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x68u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_445724;
    goto L_445716;
L_445716:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_445784;
    goto L_44571B;
L_44571B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4459A4;
    goto L_445724;
L_445724:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x445730u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x68u)), (uint32_t)0x0u, &f);
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_4457F3;
    goto L_44574F;
L_44574F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4457D7;
    goto L_445757;
L_445757:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    goto L_44583E;
L_445784:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x445791u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4457B7u; SPILL(); f_4448A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4457CDu; SPILL(); f_444D90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4457D7:
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_4457FB;
L_4457F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4457FB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x445815u; SPILL(); f_444B50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x44582Eu; SPILL(); f_444D90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4459A4;
    goto L_44583B;
L_44583B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_44583E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(~ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_44596A;
    goto L_445856;
L_445856:
    c->xmm[2].u[0] = M32((uint32_t)(0x6339A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edi*4));
    c->xmm[1].u[0] = M32((uint32_t)(0x633DA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    goto L_445878;
L_445872:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_445878:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + ecx));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(esi + 0x44u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_44594B;
    goto L_4458A6;
L_4458A6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4458B5:
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.cf) goto L_4458C9;
    goto L_4458C4;
L_4458C4:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_445938;
    goto L_4458C9;
L_4458C9:
    (void)sub32(edi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4458EB;
    goto L_4458CD;
L_4458CD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4458EB;
    goto L_4458D4;
L_4458D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4458E0u; SPILL(); f_444AA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_445935;
L_4458EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    ecx = (uint32_t)((uint32_t)(eax + ebx*8));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_445924;
    goto L_445903;
L_445903:
L_445910:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_445910;
    goto L_445924;
L_445924:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
L_445935:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_445938:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4458B5;
    goto L_44594B;
L_44594B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_445872;
    goto L_44596A;
L_44596A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_4459A4;
    goto L_445982;
L_445982:
L_445990:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_445990;
    goto L_4459A4;
L_4459A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4459B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4459B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_445A47;
    goto L_4459CC;
L_4459CC:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_4459E0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[2].b[2 * k_] = d_.b[8 + k_]; c->xmm[2].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4459E0;
    goto L_445A35;
L_445A35:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_445AD2;
    goto L_445A40;
L_445A40:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_4459E0;
L_445A47:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_445AAF;
    goto L_445A56;
L_445A56:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_445A56;
    goto L_445AAF;
L_445AAF:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_445AD2;
    goto L_445AB6;
L_445AB6:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445AB6;
    goto L_445AD2;
L_445AD2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_445B5F;
    goto L_445AFD;
L_445AFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_445B10:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_445B10;
    goto L_445B4D;
L_445B4D:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_445BDD;
    goto L_445B58;
L_445B58:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_445B10;
L_445B5F:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_445BA1;
    goto L_445B70;
L_445B70:
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
L_445B73:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[1].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_445B73;
    goto L_445BA1;
L_445BA1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_445BDD;
    goto L_445BA8;
L_445BA8:
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
L_445BB0:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(c->xmm[0].u[0]);
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_445BB0;
    goto L_445BDD;
L_445BDD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_445C69;
    goto L_445C0C;
L_445C0C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_445C12:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[2].b[2 * k_] = d_.b[8 + k_]; c->xmm[2].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_445C12;
    goto L_445C5B;
L_445C5B:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_445CD8;
    goto L_445C62;
L_445C62:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_445C12;
L_445C69:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_445CB9;
    goto L_445C70;
L_445C70:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_445C70;
    goto L_445CB9;
L_445CB9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_445CD8;
    goto L_445CC0;
L_445CC0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445CC0;
    goto L_445CD8;
L_445CD8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_445D59;
    goto L_445CF6;
L_445CF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_445D10:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(ecx)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_445D10;
    goto L_445D47;
L_445D47:
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_445DDE;
    goto L_445D52;
L_445D52:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_445D10;
L_445D59:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_445D9F;
    goto L_445D63;
L_445D63:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
L_445D74:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[1].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_445D74;
    goto L_445D9F;
L_445D9F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_445DDE;
    goto L_445DA6;
L_445DA6:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_445DC0:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_445DC0;
    goto L_445DDE;
L_445DDE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_445E51;
    goto L_445E07;
L_445E07:
L_445E10:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_445E10;
    goto L_445E51;
L_445E51:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_445E76;
    goto L_445E58;
L_445E58:
L_445E60:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_445E60;
    goto L_445E76;
L_445E76:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_445E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_445E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4460F3;
    goto L_445EA1;
L_445EA1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_445EB0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = c->xmm[3];
    c->xmm[6] = c->xmm[7];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = d_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    c->xmm[4] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[2] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    c->xmm[3] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[3].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_445EB0;
    goto L_4460DE;
L_4460DE:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4462C9;
    goto L_4460E9;
L_4460E9:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_445EB0;
L_4460F3:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_446262;
    goto L_446111;
L_446111:
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44611E;
    goto L_44611A;
L_44611A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44615D;
L_44611E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446127;
    goto L_446123;
L_446123:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44615D;
L_446127:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44615D:
    TS8((uint32_t)(esi + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44616E;
    goto L_44616A;
L_44616A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4461AD;
L_44616E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446177;
    goto L_446173;
L_446173:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_4461AD;
L_446177:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_4461AD:
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4461BE;
    goto L_4461BA;
L_4461BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4461FD;
L_4461BE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4461C7;
    goto L_4461C3;
L_4461C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_4461FD;
L_4461C7:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_4461FD:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44620E;
    goto L_44620A;
L_44620A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44624D;
L_44620E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446217;
    goto L_446213;
L_446213:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xFFu), &f));
    goto L_44624D;
L_446217:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFE00u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
L_44624D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_446111;
    goto L_446262;
L_446262:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_4462C9;
    goto L_446269;
L_446269:
L_446270:
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44627D;
    goto L_446279;
L_446279:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4462BF;
L_44627D:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446287;
    goto L_446282;
L_446282:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4462BF;
L_446287:
    M32((uint32_t)(esp + 0xCu)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4462BF:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_446270;
    goto L_4462C9;
L_4462C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4462D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4462D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_4462F0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4462F0;
    goto L_44633B;
L_44633B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_446578;
    goto L_446361;
L_446361:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_44636A:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
L_446371:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[6] = c->xmm[3];
    c->xmm[2] = c->xmm[7];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = d_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4] = c->xmm[2];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[1]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    c->xmm[5] = c->xmm[7];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[3]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    c->xmm[1] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    c->xmm[2] = c->xmm[5];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[2], 16);
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] = s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_446371;
    goto L_446563;
L_446563:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4466BE;
    goto L_44656E;
L_44656E:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_44636A;
L_446578:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4465A4:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4465B2;
    goto L_4465AE;
L_4465AE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4465F0;
L_4465B2:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4465BC;
    goto L_4465B7;
L_4465B7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4465F0;
L_4465BC:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4465F0:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_446601;
    goto L_4465FD;
L_4465FD:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44663F;
L_446601:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44660B;
    goto L_446606;
L_446606:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44663F;
L_44660B:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44663F:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44664F;
    goto L_44664B;
L_44664B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44668D;
L_44664F:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446659;
    goto L_446654;
L_446654:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44668D;
L_446659:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44668D:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_4465A4;
    goto L_4466BE;
L_4466BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4466D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4466D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44673D;
    goto L_4466EF;
L_4466EF:
L_4466F0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4466F0;
    goto L_44673D;
L_44673D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.cf) goto L_44675F;
    goto L_446745;
L_446745:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
L_44675F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_44694B;
    goto L_446791;
L_446791:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_4467A0:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[6] = c->xmm[3];
    c->xmm[5] = c->xmm[7];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = d_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = d_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    c->xmm[2] = c->xmm[5];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; c->xmm[2].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[1]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[4] = c->xmm[7];
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] = s_.q[1]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[1] = c->xmm[4];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u))); c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[3], 16);
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_4467A0;
    goto L_446936;
L_446936:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4469E8;
    goto L_446941;
L_446941:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_4467A0;
L_44694B:
    c->xmm[3].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_446971:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44697E;
    goto L_44697A;
L_44697A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4469C0;
L_44697E:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_446988;
    goto L_446983;
L_446983:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4469C0;
L_446988:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4469C0:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_446971;
    goto L_4469E8;
L_4469E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4469F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4469F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_446A59;
    goto L_446A0C;
L_446A0C:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6F0u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_446A20:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_446A20;
    goto L_446A4B;
L_446A4B:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_446ABC;
    goto L_446A52;
L_446A52:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_446A20;
L_446A59:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_446A8F;
    goto L_446A60;
L_446A60:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x633FA0u)));
L_446A70:
    c->xmm[1].q[0] = M64((uint32_t)(edx)); c->xmm[1].q[1] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0xFFFFFFF0u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_446A70;
    goto L_446A8F;
L_446A8F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_446ABC;
    goto L_446A96;
L_446A96:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339B4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_446AA0:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_446AA0;
    goto L_446ABC;
L_446ABC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_446B66;
    goto L_446AED;
L_446AED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_446B10:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_446B10;
    goto L_446B54;
L_446B54:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_446C06;
    goto L_446B5F;
L_446B5F:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_446B10;
L_446B66:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_446BCC;
    goto L_446B77;
L_446B77:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
L_446B90:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_446B90;
    goto L_446BCC;
L_446BCC:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_446C06;
    goto L_446BD3;
L_446BD3:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_446BD6:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    eax = (uint32_t)(c->xmm[0].u[0]);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_446BD6;
    goto L_446C06;
L_446C06:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_446C65;
    goto L_446C2C;
L_446C2C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_446C32:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_446C32;
    goto L_446C57;
L_446C57:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_446CD8;
    goto L_446C5E;
L_446C5E:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_446C32;
L_446C65:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_446CB9;
    goto L_446C6C;
L_446C6C:
L_446C70:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_446C70;
    goto L_446CB9;
L_446CB9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_446CD8;
    goto L_446CC0;
L_446CC0:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_446CC0;
    goto L_446CD8;
L_446CD8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_446D70;
    goto L_446CF6;
L_446CF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_446D20:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_446D20;
    goto L_446D5E;
L_446D5E:
    eax = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_446E14;
    goto L_446D69;
L_446D69:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_446D20;
L_446D70:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_446DD9;
    goto L_446D7A;
L_446D7A:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
L_446DA0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[1].q[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_446DA0;
    goto L_446DD9;
L_446DD9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_446E14;
    goto L_446DE0;
L_446DE0:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x633D80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_446DF3:
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_446DF3;
    goto L_446E14;
L_446E14:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_446E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_446E20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_446F69;
    goto L_446E50;
L_446E50:
    esi = (uint32_t)((uint32_t)(edx + eax*2));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_446E59:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u)));
L_446E60:
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[5], 16);
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[5].w[2 * k_] = d_.w[0 + k_]; c->xmm[5].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[1] = c->xmm[7];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] << n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = c->xmm[6].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] += s_.u[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] << n_; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[7].w[2 * k_] = d_.w[4 + k_]; c->xmm[7].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u)));
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[4], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    c->xmm[1] = c->xmm[6];
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] << n_; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] << n_; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[4], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_446E60;
    goto L_446F54;
L_446F54:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4470C2;
    goto L_446F5F;
L_446F5F:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    goto L_446E59;
L_446F69:
    c->xmm[1].u[0] = M32((uint32_t)(0x633D90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_447079;
    goto L_446F84;
L_446F84:
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.cf) goto L_446FAF;
    goto L_446FAA;
L_446FAA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_446FAF:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.cf) goto L_446FE9;
    goto L_446FE4;
L_446FE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_446FE9:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.cf) goto L_447023;
    goto L_44701E;
L_44701E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_447023:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(esi));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x6u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.cf) goto L_44705D;
    goto L_447058;
L_447058:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44705D:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(esi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_446F84;
    goto L_447079;
L_447079:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_4470C2;
    goto L_447080;
L_447080:
    esi = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.cf) goto L_4470AB;
    goto L_4470A6;
L_4470A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_4470AB:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_447080;
    goto L_4470C2;
L_4470C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4470D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4470D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + esi*2));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_447271;
    goto L_447100;
L_447100:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_447110:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    c->xmm[3] = c->xmm[6];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = (uint32_t)((int32_t)c->xmm[6].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    c->xmm[4] = c->xmm[3];
    c->xmm[7] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[4].f[k_], b_ = s_.f[k_]; c->xmm[4].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] = ~c->xmm[7].q[0] & s_.q[0]; c->xmm[7].q[1] = ~c->xmm[7].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[7];
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = (uint32_t)((int32_t)c->xmm[7].u[k_] >> n_); }
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = c->xmm[6].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.cf || f.zf)) goto L_447110;
    goto L_44725C;
L_44725C:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_447527;
    goto L_447267;
L_447267:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_447110;
L_447271:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x7F800000u));
    (void)sub32(edx, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_447490;
    goto L_447286;
L_447286:
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x3F000000u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x3F000000u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x3F000000u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x3F000000u));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4472C0:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_4472F5;
    goto L_4472E0;
L_4472E0:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_447326;
L_4472F5:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44730F;
    goto L_4472FC;
L_4472FC:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_447321;
L_44730F:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_447321:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_447326:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFF8u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi | TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFF8u), (uint16_t)(((uint16_t)esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_447365;
    goto L_447355;
L_447355:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_447391;
L_447365:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44737F;
    goto L_44736C;
L_44736C:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_447391;
L_44737F:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_447391:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFF4u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi | TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFAu), (uint16_t)(((uint16_t)esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_4473D5;
    goto L_4473C0;
L_4473C0:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_447406;
L_4473D5:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_4473EF;
    goto L_4473DC;
L_4473DC:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_447401;
L_4473EF:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_447401:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_447406:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFF0u), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi | TL32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFCu), (uint16_t)(((uint16_t)esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_447445;
    goto L_447435;
L_447435:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_447471;
L_447445:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_44745F;
    goto L_44744C;
L_44744C:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_447471;
L_44745F:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_447471:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi | TL32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.cf || f.zf)) goto L_4472C0;
    goto L_447490;
L_447490:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_447527;
    goto L_44749B;
L_44749B:
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x3F000000u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_4474B0:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_4474E1;
    goto L_4474D0;
L_4474D0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_447510;
L_4474E1:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_4474FB;
    goto L_4474E8;
L_4474E8:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_447510;
L_4474FB:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_447510:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi | TL32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_4474B0;
    goto L_447527;
L_447527:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_44754C;
    goto L_44753D;
L_44753D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x447549u; SPILL(); f_443FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_44754C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4475F7;
    goto L_447570;
L_447570:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_447580:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_447580;
    goto L_4475E9;
L_4475E9:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44766A;
    goto L_4475F0;
L_4475F0:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_447580;
L_4475F7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44766A;
    goto L_4475FE;
L_4475FE:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(inc32(edx, &f));
L_447610:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_447610;
    goto L_44766A;
L_44766A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_4476F5;
    goto L_447686;
L_447686:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_4476A0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_4476A0;
    goto L_4476E7;
L_4476E7:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44773F;
    goto L_4476EE;
L_4476EE:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_4476A0;
L_4476F5:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44773F;
    goto L_4476FC;
L_4476FC:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_447710:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_447710;
    goto L_44773F;
L_44773F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_4477DD;
    goto L_44776C;
L_44776C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_447772:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_447772;
    goto L_4477CF;
L_4477CF:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44782F;
    goto L_4477D6;
L_4477D6:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_447772;
L_4477DD:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44782F;
    goto L_4477E4;
L_4477E4:
    edx = (uint32_t)(inc32(edx, &f));
L_4477E5:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4477E5;
    goto L_44782F;
L_44782F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_4478BF;
    goto L_447856;
L_447856:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_447870:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_447870;
    goto L_4478B1;
L_4478B1:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44790C;
    goto L_4478B8;
L_4478B8:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_447870;
L_4478BF:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44790C;
    goto L_4478C6;
L_4478C6:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4478E0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_4478E0;
    goto L_44790C;
L_44790C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_447982;
    goto L_447934;
L_447934:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
L_447940:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_447940;
    goto L_447982;
L_447982:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_447C03;
    goto L_4479B1;
L_4479B1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_4479C0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = c->xmm[3];
    c->xmm[6] = c->xmm[7];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = d_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    c->xmm[5] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[5];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[3] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[3].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_4479C0;
    goto L_447BEE;
L_447BEE:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_447D6F;
    goto L_447BF9;
L_447BF9:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_4479C0;
L_447C03:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_447D6F;
    goto L_447C0E;
L_447C0E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_447C24:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_447C32;
    goto L_447C2E;
L_447C2E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_447C70;
L_447C32:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_447C3C;
    goto L_447C37;
L_447C37:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_447C70;
L_447C3C:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_447C70:
    TS8((uint32_t)(esi + 0xFFFFFFFCu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_447C80;
    goto L_447C7C;
L_447C7C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_447CBE;
L_447C80:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_447C8A;
    goto L_447C85;
L_447C85:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_447CBE;
L_447C8A:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_447CBE:
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_447CCF;
    goto L_447CCB;
L_447CCB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_447D0D;
L_447CCF:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_447CD9;
    goto L_447CD4;
L_447CD4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_447D0D;
L_447CD9:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_447D0D:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_447D1E;
    goto L_447D1A;
L_447D1A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_447D5C;
L_447D1E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_447D28;
    goto L_447D23;
L_447D23:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_447D5C;
L_447D28:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_447D5C:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_447C24;
    goto L_447D6F;
L_447D6F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_447DA0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_447DA0;
    goto L_447DEB;
L_447DEB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_447DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_447DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_448028;
    goto L_447E11;
L_447E11:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_447E1A:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
L_447E21:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[6] = c->xmm[3];
    c->xmm[2] = c->xmm[7];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = d_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[5] = c->xmm[2];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[1]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = s_.u[2]; c->xmm[7].u[2] = d_.u[3]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[4] = c->xmm[7];
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[5];
    c->xmm[1] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    c->xmm[2] = c->xmm[4];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[2], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] = s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_447E21;
    goto L_448013;
L_448013:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_44816C;
    goto L_44801E;
L_44801E:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_447E1A;
L_448028:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(inc32(esi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_448052:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_448060;
    goto L_44805C;
L_44805C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44809E;
L_448060:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44806A;
    goto L_448065;
L_448065:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44809E;
L_44806A:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44809E:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4480AF;
    goto L_4480AB;
L_4480AB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4480ED;
L_4480AF:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4480B9;
    goto L_4480B4;
L_4480B4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4480ED;
L_4480B9:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4480ED:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4480FC;
    goto L_4480F8;
L_4480F8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44813A;
L_4480FC:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_448106;
    goto L_448101;
L_448101:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44813A;
L_448106:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44813A:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if (f.cf) goto L_448052;
    goto L_44816C;
L_44816C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_4481F3;
    goto L_44819C;
L_44819C:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6F0u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_4481B0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4481B0;
    goto L_4481E5;
L_4481E5:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44825F;
    goto L_4481EC;
L_4481EC:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_4481B0;
L_4481F3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44825F;
    goto L_4481FA;
L_4481FA:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339B4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_448205:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448205;
    goto L_44825F;
L_44825F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44830E;
    goto L_44828A;
L_44828A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_4482B2:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_4482B2;
    goto L_448300;
L_448300:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44836A;
    goto L_448307;
L_448307:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_4482B2;
L_44830E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44836A;
    goto L_448315;
L_448315:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_448337:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_448337;
    goto L_44836A;
L_44836A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(edx + eax*2));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_4483CF;
    goto L_44838C;
L_44838C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
L_448392:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[2].w[2 * k_] = d_.w[4 + k_]; c->xmm[2].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448392;
    goto L_4483C1;
L_4483C1:
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_44842A;
    goto L_4483C8;
L_4483C8:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_448392;
L_4483CF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_44842A;
    goto L_4483D6;
L_4483D6:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_4483E0:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFF6u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4483E0;
    goto L_44842A;
L_44842A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi*2));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_4484C8;
    goto L_44844A;
L_44844A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_448472:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] -= s_.w[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_448472;
    goto L_4484BA;
L_4484BA:
    ecx = (uint32_t)((uint32_t)(edx + 0x10u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_448521;
    goto L_4484C1;
L_4484C1:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_448472;
L_4484C8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_448521;
    goto L_4484CF;
L_4484CF:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BDDA0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5BDCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4484F1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] -= s_.w[k_]; }
    M64((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_4484F1;
    goto L_448521;
L_448521:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44867E;
    goto L_448550;
L_448550:
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_448560:
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    c->xmm[4] = c->xmm[7];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[0 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7260u)));
    c->xmm[3] = c->xmm[0];
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] << n_; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[7].w[2 * k_] = d_.w[4 + k_]; c->xmm[7].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7130u)));
    { Xmm s_ = c->xmm[6]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7030u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[3], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_448560;
    goto L_448669;
L_448669:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_4487A5;
    goto L_448674;
L_448674:
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    goto L_448560;
L_44867E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4487A5;
    goto L_448689;
L_448689:
    c->xmm[1].u[0] = M32((uint32_t)(0x633D90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633D84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_4486A0:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_4486D0;
    goto L_4486CB;
L_4486CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_4486D0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44870D;
    goto L_448708;
L_448708:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44870D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xFFFFFFFEu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_44874B;
    goto L_448746;
L_448746:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_44874B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xDu, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (f.cf) goto L_448789;
    goto L_448784;
L_448784:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7F800000u), &f));
L_448789:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_4486A0;
    goto L_4487A5;
L_4487A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4487B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4487B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + edx*2));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_448955;
    goto L_4487DC;
L_4487DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
L_4487E5:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[1], 16);
    c->xmm[3] = c->xmm[6];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = (uint32_t)((int32_t)c->xmm[6].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    c->xmm[5] = c->xmm[3];
    c->xmm[7] = c->xmm[2];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5C7020u)));
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] = ~c->xmm[7].q[0] & s_.q[0]; c->xmm[7].q[1] = ~c->xmm[7].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5C7330u)));
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5C7010u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[7];
    { int n_ = 16; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = (uint32_t)((int32_t)c->xmm[7].u[k_] >> n_); }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = c->xmm[5].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[6].f[k_], b_ = s_.f[k_]; c->xmm[6].u[k_] = (a_ != a_ || b_ != b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C70A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].i[k_] > s_.i[k_] ? ~0u : 0; }
    { int n_ = 18; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] << n_; }
    c->xmm[4] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C71E0u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7150u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { int n_ = 31; if (n_ > 31) n_ = 31; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = (uint32_t)((int32_t)c->xmm[3].u[k_] >> n_); }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { int n_ = 13; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_4487E5;
    goto L_448940;
L_448940:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_448B9F;
    goto L_44894B;
L_44894B:
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    goto L_4487E5;
L_448955:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_448B9F;
    goto L_448960;
L_448960:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x3F000000u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_4489B0:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_4489E4;
    goto L_4489D4;
L_4489D4:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_448A18;
L_4489E4:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_448A01;
    goto L_4489EB;
L_4489EB:
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_448A18;
L_448A01:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_448A18:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0xCu)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0xCu))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFF8u), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_448A5B;
    goto L_448A4B;
L_448A4B:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_448A8A;
L_448A5B:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_448A78;
    goto L_448A62;
L_448A62:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_448A8A;
L_448A78:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_448A8A:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x10u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x10u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFAu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_448AD3;
    goto L_448ABE;
L_448ABE:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_448B07;
L_448AD3:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_448AF0;
    goto L_448ADA;
L_448ADA:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_448B02;
L_448AF0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_448B02:
    ecx = (uint32_t)((uint32_t)0x7F800000u);
L_448B07:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M16((uint32_t)(esp + 0x14u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x14u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x47800000u, &f);
    if (f.cf) goto L_448B4B;
    goto L_448B3B;
L_448B3B:
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x200u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7C00u, &f));
    goto L_448B7A;
L_448B4B:
    (void)sub32(eax, (uint32_t)0x38800000u, &f);
    if (!f.cf) goto L_448B68;
    goto L_448B52;
L_448B52:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x8u)));
    goto L_448B7A;
L_448B68:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0xC8000FFFu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
L_448B7A:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x7F800000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x18u))), &f));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0x1Cu)), &f);
    if ((f.cf || f.zf)) goto L_4489B0;
    goto L_448B9F;
L_448B9F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x448BACu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_448C1A;
    goto L_448BC6;
L_448BC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
L_448BD0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFD0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFE0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[5], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_448BD0;
    goto L_448C0C;
L_448C0C:
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_448C53;
    goto L_448C13;
L_448C13:
    esi = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFC0u));
    goto L_448BD0;
L_448C1A:
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_448C53;
    goto L_448C21;
L_448C21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
L_448C30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    TS32((uint32_t)(edx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    TS32((uint32_t)(edx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_448C30;
    goto L_448C53;
L_448C53:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_448CB0;
    goto L_448C76;
L_448C76:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x20u, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*4));
L_448C80:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x20u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_448C80;
    goto L_448CA2;
L_448CA2:
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_448CD4;
    goto L_448CA9;
L_448CA9:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_448C80;
L_448CB0:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_448CD4;
    goto L_448CB7;
L_448CB7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_448CC0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(eax + 0xFFFFFFF0u), &c->xmm[0], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_448CC0;
    goto L_448CD4;
L_448CD4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_448D87;
    goto L_448D00;
L_448D00:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD10u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_448D10:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448D10;
    goto L_448D79;
L_448D79:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_448DFA;
    goto L_448D80;
L_448D80:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_448D10;
L_448D87:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_448DFA;
    goto L_448D8E;
L_448D8E:
    c->xmm[1].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_448DA0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448DA0;
    goto L_448DFA;
L_448DFA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_448E85;
    goto L_448E16;
L_448E16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_448E30:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_448E30;
    goto L_448E77;
L_448E77:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_448ECF;
    goto L_448E7E;
L_448E7E:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_448E30;
L_448E85:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_448ECF;
    goto L_448E8C;
L_448E8C:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_448EA0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_448EA0;
    goto L_448ECF;
L_448ECF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_448F6D;
    goto L_448EFC;
L_448EFC:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x40u, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
L_448F02:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x10u));
    c->xmm[1] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[4].b[2 * k_] = d_.b[8 + k_]; c->xmm[4].b[2 * k_ + 1] = s_.b[8 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 8; k_++) { c->xmm[1].b[2 * k_] = d_.b[0 + k_]; c->xmm[1].b[2 * k_ + 1] = s_.b[0 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[4].w[2 * k_] = d_.w[4 + k_]; c->xmm[4].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = s_.u[3]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[1]; c->xmm[2].u[1] = s_.u[2]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[1]; c->xmm[1].u[1] = s_.u[2]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[2]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448F02;
    goto L_448F5F;
L_448F5F:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_448FCA;
    goto L_448F66;
L_448F66:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    goto L_448F02;
L_448F6D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_448FCA;
    goto L_448F74;
L_448F74:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_448F80:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ecx + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_448F80;
    goto L_448FCA;
L_448FCA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_448FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_448FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_44904F;
    goto L_448FE6;
L_448FE6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
L_449000:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[3]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[1].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[1].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    M64((uint32_t)(eax)) = c->xmm[1].q[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_449000;
    goto L_449041;
L_449041:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_44909C;
    goto L_449048;
L_449048:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    goto L_449000;
L_44904F:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_44909C;
    goto L_449056;
L_449056:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5BD700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5BD710u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_449070:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[3]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[0].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(c->xmm[0].u[0]));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_449070;
    goto L_44909C;
L_44909C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4490B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4490B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_449112;
    goto L_4490C4;
L_4490C4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_4490D0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BD8C0u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_4490D0;
    goto L_449112;
L_449112:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_449120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_449120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_449393;
    goto L_449141;
L_449141:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
L_449150:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x20u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    c->xmm[2] = c->xmm[3];
    c->xmm[7] = c->xmm[6];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = s_.u[0]; c->xmm[2].u[2] = d_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[0]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = d_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4] = c->xmm[2];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = s_.u[2]; c->xmm[6].u[2] = d_.u[3]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD40u)));
    { Xmm s_ = c->xmm[7]; c->xmm[4].q[1] = s_.q[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = s_.u[2]; c->xmm[3].u[2] = d_.u[3]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BDD90u)));
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] < s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[6].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    c->xmm[2] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[7];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    c->xmm[3] = c->xmm[6];
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = n_ >= 32 ? 0 : c->xmm[1].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x40u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[1], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { int n_ = 20; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[3], 16);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(c->xmm[3].u[0]);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    edx = (uint32_t)((uint32_t)(edx + 0x40u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5BD690u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].u[k_] = n_ >= 32 ? 0 : c->xmm[6].u[k_] >> n_; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = n_ >= 32 ? 0 : c->xmm[4].u[k_] >> n_; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].u[k_] = n_ >= 32 ? 0 : c->xmm[7].u[k_] >> n_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BC8E0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u))); c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5BD6B0u)));
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { int n_ = 12; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] = n_ >= 32 ? 0 : c->xmm[5].u[k_] >> n_; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = n_ >= 32 ? 0 : c->xmm[3].u[k_] >> n_; }
    { Xmm s_ = c->xmm[6]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = n_ >= 32 ? 0 : c->xmm[2].u[k_] >> n_; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[3].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].i[k_] = (int32_t)(int16_t)d_.w[2 * k_] * (int32_t)(int16_t)s_.w[2 * k_] + (int32_t)(int16_t)d_.w[2 * k_ + 1] * (int32_t)(int16_t)s_.w[2 * k_ + 1]; }
    { int n_ = 16; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] = n_ >= 32 ? 0 : c->xmm[0].u[k_] >> n_; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; for (int k_ = 0; k_ < 8; k_++) { int32_t v_ = k_ < 4 ? d_.i[k_] : s_.i[k_ - 4]; c->xmm[2].w[k_] = (uint16_t)(int16_t)(v_ > 32767 ? 32767 : v_ < -32768 ? -32768 : v_); } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[0 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[3].w[2 * k_] = d_.w[4 + k_]; c->xmm[3].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[0].w[2 * k_] = d_.w[0 + k_]; c->xmm[0].w[2 * k_ + 1] = s_.w[0 + k_]; } }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { c->xmm[1].w[2 * k_] = d_.w[4 + k_]; c->xmm[1].w[2 * k_ + 1] = s_.w[4 + k_]; } }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int16_t v_ = (int16_t)(k_ < 8 ? d_.w[k_] : s_.w[k_ - 8]); c->xmm[0].b[k_] = (uint8_t)(v_ > 255 ? 255 : v_ < 0 ? 0 : v_); } }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.cf || f.zf)) goto L_449150;
    goto L_44937E;
L_44937E:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4494FF;
    goto L_449389;
L_449389:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    goto L_449150;
L_449393:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4494FF;
    goto L_44939E;
L_44939E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x633AB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_4493B4:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4493C2;
    goto L_4493BE;
L_4493BE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_449400;
L_4493C2:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4493CC;
    goto L_4493C7;
L_4493C7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_449400;
L_4493CC:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_449400:
    TS8((uint32_t)(esi + 0xFFFFFFFCu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_449411;
    goto L_44940D;
L_44940D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44944F;
L_449411:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_44941B;
    goto L_449416;
L_449416:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44944F;
L_44941B:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44944F:
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_44945F;
    goto L_44945B;
L_44945B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_44949D;
L_44945F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_449469;
    goto L_449464;
L_449464:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_44949D;
L_449469:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_44949D:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4494AE;
    goto L_4494AA;
L_4494AA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4494EC;
L_4494AE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4494B8;
    goto L_4494B3;
L_4494B3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0xFFu), &f));
    goto L_4494EC;
L_4494B8:
    M32((uint32_t)(esp + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC7000000u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5BD720u)));
    eax = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFE00u), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
L_4494EC:
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_4493B4;
    goto L_4494FF;
L_4494FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


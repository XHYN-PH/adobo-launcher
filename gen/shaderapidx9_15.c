#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D47F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1D4812A;
    goto L_1D47FCB;
L_1D47FCB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D47FD0:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D47FE8;
    goto L_1D47FDA;
L_1D47FDA:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D47FEA;
    goto L_1D47FDE;
L_1D47FDE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_1D47FE8:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_1D47FEA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D48115;
    goto L_1D4800E;
L_1D4800E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1D48016;
L_1D48013:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1D48016:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D4802E;
    goto L_1D48020;
L_1D48020:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48030;
    goto L_1D48024;
L_1D48024:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
L_1D4802E:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_1D48030:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D480FA;
    goto L_1D48043;
L_1D48043:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1D48058:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D4806E;
    goto L_1D48062;
L_1D48062:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48070;
    goto L_1D48066;
L_1D48066:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D4806E:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1D48070:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax)));
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x3u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_1D48058;
    goto L_1D480FA;
L_1D480FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D48013;
    goto L_1D48110;
L_1D48110:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(esi);
L_1D48115:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D47FD0;
    goto L_1D48129;
L_1D48129:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D4812A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D48130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D48130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1D482D5;
    goto L_1D4816A;
L_1D4816A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x1D75E10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D48177:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D4818F;
    goto L_1D48181;
L_1D48181:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48191;
    goto L_1D48185;
L_1D48185:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_1D4818F:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_1D48191:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if ((f.zf || f.sf != f.of)) goto L_1D482BC;
    goto L_1D481B8;
L_1D481B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D481CE;
    goto L_1D481C2;
L_1D481C2:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D481D0;
    goto L_1D481C6;
L_1D481C6:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D481CE:
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
L_1D481D0:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D482A2;
    goto L_1D481ED;
L_1D481ED:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D48200:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D48216;
    goto L_1D4820A;
L_1D4820A:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48218;
    goto L_1D4820E;
L_1D4820E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48216:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1D48218:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x2u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(edi + eax + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_1D4828B;
    goto L_1D4827D;
L_1D4827D:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0xCu));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
L_1D4828B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D48200;
    goto L_1D4829F;
L_1D4829F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D482A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D481B8;
    goto L_1D482B9;
L_1D482B9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1D482BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48177;
    goto L_1D482D3;
L_1D482D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D482D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D482E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D482E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1D483E5;
    goto L_1D48301;
L_1D48301:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1D48310;
L_1D48310:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D48326;
    goto L_1D4831A;
L_1D4831A:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48328;
    goto L_1D4831E;
L_1D4831E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D48326:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D48328:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1D483CF;
    goto L_1D4834C;
L_1D4834C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1D48354;
L_1D48351:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D48354:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D4836A;
    goto L_1D4835E;
L_1D4835E:
    (void)sub32(edi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D4836C;
    goto L_1D48362;
L_1D48362:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D4836A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
L_1D4836C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D483BD;
    goto L_1D4837B;
L_1D4837B:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_1D48381:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D48397;
    goto L_1D4838B;
L_1D4838B:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48399;
    goto L_1D4838F;
L_1D4838F:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48397:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1D48399:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + eax*4));
    M32((uint32_t)(edi + eax*4)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1D48381;
    goto L_1D483BD;
L_1D483BD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D48351;
    goto L_1D483CC;
L_1D483CC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D483CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48310;
    goto L_1D483E3;
L_1D483E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D483E5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D483F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D483F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48456;
    goto L_1D48403;
L_1D48403:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48450;
    goto L_1D4840C;
L_1D4840C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1D48410:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48448;
    goto L_1D4841F;
L_1D4841F:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1D48423:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_1D48423;
    goto L_1D48448;
L_1D48448:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1D48410;
    goto L_1D48450;
L_1D48450:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48403;
    goto L_1D48456;
L_1D48456:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1D484A8;
    goto L_1D4849B;
L_1D4849B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E10u));
    c->xmm[3] = c->xmm[0];
    goto L_1D484B0;
L_1D484A8:
    c->xmm[3].u[0] = M32((uint32_t)(0x1DBAB54u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1D484B0:
    c->xmm[2].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D484C8;
    goto L_1D484C5;
L_1D484C5:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D484C8:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D487BB;
    goto L_1D484E1;
L_1D484E1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1D484E4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D487A8;
    goto L_1D484F6;
L_1D484F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D48500:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48790;
    goto L_1D48523;
L_1D48523:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D48530:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D48774;
    goto L_1D48545;
L_1D48545:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48768;
    goto L_1D48556;
L_1D48556:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_1D4858B;
L_1D48585:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1D4858B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D485A5;
    goto L_1D48592;
L_1D48592:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D485A8;
    goto L_1D48599;
L_1D48599:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_1D485A8;
L_1D485A5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_1D485A8:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1D4874E;
    goto L_1D485BE;
L_1D485BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_1D485D3;
L_1D485D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_1D485D3:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_1D485E6;
    goto L_1D485DA;
L_1D485DA:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D485E8;
    goto L_1D485DE;
L_1D485DE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D485E6:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1D485E8:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1D486E1;
    goto L_1D485FF;
L_1D485FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_1D48620:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D48636;
    goto L_1D48624;
L_1D48624:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4862C;
    goto L_1D48628;
L_1D48628:
    ecx = (uint32_t)(esi);
    goto L_1D4863A;
L_1D4862C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D48638;
L_1D48636:
    ecx = (uint32_t)(esi);
L_1D48638:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1D4863A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D48661;
    goto L_1D4864F;
L_1D4864F:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48657;
    goto L_1D48653;
L_1D48653:
    ecx = (uint32_t)(esi);
    goto L_1D48665;
L_1D48657:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D48663;
L_1D48661:
    ecx = (uint32_t)(esi);
L_1D48663:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D48665:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D4868C;
    goto L_1D4867A;
L_1D4867A:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48682;
    goto L_1D4867E;
L_1D4867E:
    ecx = (uint32_t)(esi);
    goto L_1D48690;
L_1D48682:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D4868E;
L_1D4868C:
    ecx = (uint32_t)(esi);
L_1D4868E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D48690:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D486B7;
    goto L_1D486A5;
L_1D486A5:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D486AD;
    goto L_1D486A9;
L_1D486A9:
    ecx = (uint32_t)(esi);
    goto L_1D486BB;
L_1D486AD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D486B9;
L_1D486B7:
    ecx = (uint32_t)(esi);
L_1D486B9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D486BB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1D48620;
    goto L_1D486D5;
L_1D486D5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D486E1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1D48738;
    goto L_1D486E6;
L_1D486E6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1D48703;
L_1D48700:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_1D48703:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D48719;
    goto L_1D48707;
L_1D48707:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4870F;
    goto L_1D4870B;
L_1D4870B:
    ecx = (uint32_t)(esi);
    goto L_1D4871D;
L_1D4870F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D4871B;
L_1D48719:
    ecx = (uint32_t)(esi);
L_1D4871B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1D4871D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_1D48700;
    goto L_1D48732;
L_1D48732:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D48738:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1D485D0;
    goto L_1D4874E;
L_1D4874E:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_1D48585;
    goto L_1D4875F;
L_1D4875F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1D48768:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D48774;
    goto L_1D48771;
L_1D48771:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_1D48774:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D48530;
    goto L_1D48790;
L_1D48790:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1D48500;
    goto L_1D487A8;
L_1D487A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D484E4;
    goto L_1D487BB;
L_1D487BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D487D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D487D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D4898E;
    goto L_1D4880B;
L_1D4880B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D48810:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D48826;
    goto L_1D4881A;
L_1D4881A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48828;
    goto L_1D4881E;
L_1D4881E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D48826:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_1D48828:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48979;
    goto L_1D4884D;
L_1D4884D:
    goto L_1D48853;
L_1D48850:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D48853:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D48871;
    goto L_1D4885D;
L_1D4885D:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48873;
    goto L_1D48861;
L_1D48861:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1D48873;
L_1D48871:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1D48873:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48961;
    goto L_1D48898;
L_1D48898:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1D488A5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D488BB;
    goto L_1D488AF;
L_1D488AF:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D488BD;
    goto L_1D488B3;
L_1D488B3:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D488BB:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1D488BD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4894C;
    goto L_1D488D9;
L_1D488D9:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_1D4894C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D488A5;
    goto L_1D48961;
L_1D48961:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D48850;
    goto L_1D48976;
L_1D48976:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1D48979:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48810;
    goto L_1D4898D;
L_1D4898D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D4898E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D489A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D489A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D48B5B;
    goto L_1D489DB;
L_1D489DB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D489E0:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D489F6;
    goto L_1D489EA;
L_1D489EA:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D489F8;
    goto L_1D489EE;
L_1D489EE:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D489F6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_1D489F8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48B46;
    goto L_1D48A1D;
L_1D48A1D:
    goto L_1D48A23;
L_1D48A20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D48A23:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D48A41;
    goto L_1D48A2D;
L_1D48A2D:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48A43;
    goto L_1D48A31;
L_1D48A31:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1D48A43;
L_1D48A41:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1D48A43:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48B2E;
    goto L_1D48A68;
L_1D48A68:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1D48A75:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D48A8B;
    goto L_1D48A7F;
L_1D48A7F:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48A8D;
    goto L_1D48A83;
L_1D48A83:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48A8B:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1D48A8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D48B19;
    goto L_1D48AA9;
L_1D48AA9:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_1D48B19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D48A75;
    goto L_1D48B2E;
L_1D48B2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D48A20;
    goto L_1D48B43;
L_1D48B43:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1D48B46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D489E0;
    goto L_1D48B5A;
L_1D48B5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D48B5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D48B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D48B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D48D36;
    goto L_1D48BAC;
L_1D48BAC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75E10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1D48BB7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D48BCD;
    goto L_1D48BC1;
L_1D48BC1:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48BCF;
    goto L_1D48BC5;
L_1D48BC5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48BCD:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1D48BCF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edx + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48D1F;
    goto L_1D48BF4;
L_1D48BF4:
    goto L_1D48BF9;
L_1D48BF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1D48BF9:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D48C17;
    goto L_1D48C03;
L_1D48C03:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48C19;
    goto L_1D48C07;
L_1D48C07:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_1D48C19;
L_1D48C17:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1D48C19:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48D04;
    goto L_1D48C41;
L_1D48C41:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_1D48C50:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D48C66;
    goto L_1D48C5A;
L_1D48C5A:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48C68;
    goto L_1D48C5E;
L_1D48C5E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48C66:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1D48C68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D48CEC;
    goto L_1D48C87;
L_1D48C87:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx));
    M32((uint32_t)(ebx)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_1D48CEC;
    goto L_1D48CDE;
L_1D48CDE:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xCu));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
L_1D48CEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D48C50;
    goto L_1D48D04;
L_1D48D04:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D48BF6;
    goto L_1D48D1C;
L_1D48D1C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1D48D1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48BB7;
    goto L_1D48D36;
L_1D48D36:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D48D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D48D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1D48E75;
    goto L_1D48D61;
L_1D48D61:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_1D48D70:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D48D86;
    goto L_1D48D7A;
L_1D48D7A:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48D88;
    goto L_1D48D7E;
L_1D48D7E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D48D86:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D48D88:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48E5F;
    goto L_1D48DAB;
L_1D48DAB:
    goto L_1D48DB3;
L_1D48DB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D48DB3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D48DC9;
    goto L_1D48DBD;
L_1D48DBD:
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48DCB;
    goto L_1D48DC1;
L_1D48DC1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
L_1D48DC9:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
L_1D48DCB:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D48E4A;
    goto L_1D48DEB;
L_1D48DEB:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ebx = (uint32_t)((uint32_t)(eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_1D48DF8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D48E0E;
    goto L_1D48E02;
L_1D48E02:
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D48E10;
    goto L_1D48E06;
L_1D48E06:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D48E0E:
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
L_1D48E10:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D48E37;
    goto L_1D48E26;
L_1D48E26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + ecx*4));
    M32((uint32_t)(eax + ecx*4)) = c->xmm[0].u[0];
L_1D48E37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D48DF8;
    goto L_1D48E47;
L_1D48E47:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D48E4A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_1D48DB0;
    goto L_1D48E5C;
L_1D48E5C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1D48E5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48D70;
    goto L_1D48E73;
L_1D48E73:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D48E75:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D48E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D48E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48EE6;
    goto L_1D48E93;
L_1D48E93:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48EE0;
    goto L_1D48E9C;
L_1D48E9C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1D48EA0:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D48ED8;
    goto L_1D48EAF;
L_1D48EAF:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1D48EB3:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_1D48EB3;
    goto L_1D48ED8;
L_1D48ED8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1D48EA0;
    goto L_1D48EE0;
L_1D48EE0:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D48E93;
    goto L_1D48EE6;
L_1D48EE6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1D48F38;
    goto L_1D48F2B;
L_1D48F2B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E10u));
    c->xmm[3] = c->xmm[0];
    goto L_1D48F40;
L_1D48F38:
    c->xmm[3].u[0] = M32((uint32_t)(0x1DBAB54u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1D48F40:
    c->xmm[2].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D48F58;
    goto L_1D48F55;
L_1D48F55:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D48F58:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D4924B;
    goto L_1D48F71;
L_1D48F71:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1D48F74:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49238;
    goto L_1D48F86;
L_1D48F86:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D48F90:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49220;
    goto L_1D48FB3;
L_1D48FB3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D48FC0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D49204;
    goto L_1D48FD5;
L_1D48FD5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D491F8;
    goto L_1D48FE6;
L_1D48FE6:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_1D4901B;
L_1D49015:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1D4901B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D49035;
    goto L_1D49022;
L_1D49022:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D49038;
    goto L_1D49029;
L_1D49029:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_1D49038;
L_1D49035:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_1D49038:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1D491DE;
    goto L_1D4904E;
L_1D4904E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_1D49063;
L_1D49060:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_1D49063:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_1D49076;
    goto L_1D4906A;
L_1D4906A:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D49078;
    goto L_1D4906E;
L_1D4906E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D49076:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1D49078:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1D49171;
    goto L_1D4908F;
L_1D4908F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_1D490B0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D490C6;
    goto L_1D490B4;
L_1D490B4:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D490BC;
    goto L_1D490B8;
L_1D490B8:
    ecx = (uint32_t)(esi);
    goto L_1D490CA;
L_1D490BC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D490C8;
L_1D490C6:
    ecx = (uint32_t)(esi);
L_1D490C8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1D490CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D490F1;
    goto L_1D490DF;
L_1D490DF:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D490E7;
    goto L_1D490E3;
L_1D490E3:
    ecx = (uint32_t)(esi);
    goto L_1D490F5;
L_1D490E7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D490F3;
L_1D490F1:
    ecx = (uint32_t)(esi);
L_1D490F3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D490F5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D4911C;
    goto L_1D4910A;
L_1D4910A:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49112;
    goto L_1D4910E;
L_1D4910E:
    ecx = (uint32_t)(esi);
    goto L_1D49120;
L_1D49112:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D4911E;
L_1D4911C:
    ecx = (uint32_t)(esi);
L_1D4911E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D49120:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D49147;
    goto L_1D49135;
L_1D49135:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4913D;
    goto L_1D49139;
L_1D49139:
    ecx = (uint32_t)(esi);
    goto L_1D4914B;
L_1D4913D:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D49149;
L_1D49147:
    ecx = (uint32_t)(esi);
L_1D49149:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1D4914B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1D490B0;
    goto L_1D49165;
L_1D49165:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D49171:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1D491C8;
    goto L_1D49176;
L_1D49176:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1D49193;
L_1D49190:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_1D49193:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D491A9;
    goto L_1D49197;
L_1D49197:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4919F;
    goto L_1D4919B;
L_1D4919B:
    ecx = (uint32_t)(esi);
    goto L_1D491AD;
L_1D4919F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1D491AB;
L_1D491A9:
    ecx = (uint32_t)(esi);
L_1D491AB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1D491AD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_1D49190;
    goto L_1D491C2;
L_1D491C2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D491C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1D49060;
    goto L_1D491DE;
L_1D491DE:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_1D49015;
    goto L_1D491EF;
L_1D491EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1D491F8:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D49204;
    goto L_1D49201;
L_1D49201:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_1D49204:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D48FC0;
    goto L_1D49220;
L_1D49220:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1D48F90;
    goto L_1D49238;
L_1D49238:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D48F74;
    goto L_1D4924B;
L_1D4924B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4942E;
    goto L_1D492CD;
L_1D492CD:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1D492D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4941B;
    goto L_1D492E0;
L_1D492E0:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1D492E3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D49403;
    goto L_1D49304;
L_1D49304:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_1D49307:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49325u; SPILL(); f_1D47DD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D49330:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D49345;
    goto L_1D4933E;
L_1D4933E:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_1D4934A;
L_1D49345:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1D4934A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x1D49364u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75FB0u));
    esp -= 4; M32(esp) = 0x1D49375u; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D4937D;
    goto L_1D49379;
L_1D49379:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49389;
L_1D4937D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49389;
    goto L_1D49384;
L_1D49384:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49389:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D49330;
    goto L_1D4939D;
L_1D4939D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x1D75FB0u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D493C8;
    goto L_1D493C4;
L_1D493C4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D493D4;
L_1D493C8:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D493D4;
    goto L_1D493CF;
L_1D493CF:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D493D4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D49307;
    goto L_1D493FA;
L_1D493FA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D49403:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D492E3;
    goto L_1D49418;
L_1D49418:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_1D4941B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D492D0;
    goto L_1D4942E;
L_1D4942E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D4943Bu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D495A1;
    goto L_1D4949B;
L_1D4949B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1D494A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4958E;
    goto L_1D494B0;
L_1D494B0:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1D494B3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D49576;
    goto L_1D494D2;
L_1D494D2:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_1D494D7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D494F2u; SPILL(); f_1D47F90(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1D49510;
L_1D49510:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1D49533;
    goto L_1D4952F;
L_1D4952F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1D49540;
L_1D49533:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49540;
    goto L_1D4953B;
L_1D4953B:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_1D49540:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D49510;
    goto L_1D49551;
L_1D49551:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D494D7;
    goto L_1D4956D;
L_1D4956D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1D49576:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D494B3;
    goto L_1D4958B;
L_1D4958B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1D4958E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D494A0;
    goto L_1D495A1;
L_1D495A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D495AEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D495C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D495C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D75844u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_1D4963F;
    goto L_1D49635;
L_1D49635:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E10u));
    goto L_1D49647;
L_1D4963F:
    c->xmm[0].u[0] = M32((uint32_t)(0x1DBAB54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D49647:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49814;
    goto L_1D4965A;
L_1D4965A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_1D49663;
L_1D49660:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1D49663:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D497E7;
    goto L_1D49673;
L_1D49673:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1D49676:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D497D5;
    goto L_1D49697;
L_1D49697:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D496A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D496BEu; SPILL(); f_1D48130(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1D496D3;
    goto L_1D496CC;
L_1D496CC:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1D496D5;
L_1D496D3:
    eax = (uint32_t)(logic32(0, &f));
L_1D496D5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1D496F0;
L_1D496F0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D49705;
    goto L_1D496FE;
L_1D496FE:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_1D4970A;
L_1D49705:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1D4970A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x1D49724u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75FB0u));
    esp -= 4; M32(esp) = 0x1D49735u; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D4973D;
    goto L_1D49739;
L_1D49739:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49749;
L_1D4973D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49749;
    goto L_1D49744;
L_1D49744:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49749:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D496F0;
    goto L_1D4975D;
L_1D4975D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1D75FB0u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D49776;
    goto L_1D49772;
L_1D49772:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49782;
L_1D49776:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49782;
    goto L_1D4977D;
L_1D4977D:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49782:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D497ADu; SPILL(); f_1D482E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D496A0;
    goto L_1D497CC;
L_1D497CC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1D497D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D49676;
    goto L_1D497E7;
L_1D497E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D497FEu; SPILL(); f_1D483F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D49660;
    goto L_1D49814;
L_1D49814:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D49821u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D499FE;
    goto L_1D4989D;
L_1D4989D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1D498A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D499EB;
    goto L_1D498B0;
L_1D498B0:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1D498B3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D499D3;
    goto L_1D498D4;
L_1D498D4:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_1D498D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D498F5u; SPILL(); f_1D487D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D49900:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D49915;
    goto L_1D4990E;
L_1D4990E:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_1D4991A;
L_1D49915:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1D4991A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x1D49934u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75FB0u));
    esp -= 4; M32(esp) = 0x1D49945u; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D4994D;
    goto L_1D49949;
L_1D49949:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49959;
L_1D4994D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49959;
    goto L_1D49954;
L_1D49954:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49959:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D49900;
    goto L_1D4996D;
L_1D4996D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x1D75FB0u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D49998;
    goto L_1D49994;
L_1D49994:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D499A4;
L_1D49998:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D499A4;
    goto L_1D4999F;
L_1D4999F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D499A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D498D7;
    goto L_1D499CA;
L_1D499CA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1D499D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D498B3;
    goto L_1D499E8;
L_1D499E8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_1D499EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D498A0;
    goto L_1D499FE;
L_1D499FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D49A0Bu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49B71;
    goto L_1D49A6B;
L_1D49A6B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1D49A70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49B5E;
    goto L_1D49A80;
L_1D49A80:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1D49A83:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D49B46;
    goto L_1D49AA2;
L_1D49AA2:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_1D49AA7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49AC2u; SPILL(); f_1D489A0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1D49AE0;
L_1D49AE0:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1D49B03;
    goto L_1D49AFF;
L_1D49AFF:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1D49B10;
L_1D49B03:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49B10;
    goto L_1D49B0B;
L_1D49B0B:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_1D49B10:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D49AE0;
    goto L_1D49B21;
L_1D49B21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D49AA7;
    goto L_1D49B3D;
L_1D49B3D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1D49B46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D49A83;
    goto L_1D49B5B;
L_1D49B5B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1D49B5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D49A70;
    goto L_1D49B71;
L_1D49B71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D49B7Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D75844u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_1D49C0F;
    goto L_1D49C05;
L_1D49C05:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E10u));
    goto L_1D49C17;
L_1D49C0F:
    c->xmm[0].u[0] = M32((uint32_t)(0x1DBAB54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D49C17:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49DE4;
    goto L_1D49C2A;
L_1D49C2A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_1D49C33;
L_1D49C30:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1D49C33:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49DB7;
    goto L_1D49C43;
L_1D49C43:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1D49C46:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D49DA5;
    goto L_1D49C67;
L_1D49C67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D49C70:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49C8Eu; SPILL(); f_1D48B70(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1D49CA3;
    goto L_1D49C9C;
L_1D49C9C:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1D49CA5;
L_1D49CA3:
    eax = (uint32_t)(logic32(0, &f));
L_1D49CA5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1D49CC0;
L_1D49CC0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D49CD5;
    goto L_1D49CCE;
L_1D49CCE:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_1D49CDA;
L_1D49CD5:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1D49CDA:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x1D49CF4u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75FB0u));
    esp -= 4; M32(esp) = 0x1D49D05u; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D49D0D;
    goto L_1D49D09;
L_1D49D09:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49D19;
L_1D49D0D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49D19;
    goto L_1D49D14;
L_1D49D14:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49D19:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D49CC0;
    goto L_1D49D2D;
L_1D49D2D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1D75FB0u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D49D46;
    goto L_1D49D42;
L_1D49D42:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D49D52;
L_1D49D46:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D49D52;
    goto L_1D49D4D;
L_1D49D4D:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D49D52:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49D7Du; SPILL(); f_1D48D40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D49C70;
    goto L_1D49D9C;
L_1D49D9C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1D49DA5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D49C46;
    goto L_1D49DB7;
L_1D49DB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49DCEu; SPILL(); f_1D48E80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D49C30;
    goto L_1D49DE4;
L_1D49DE4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D49DF1u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49E00:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D49E0Du; SPILL(); f_1D38970(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAB58u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D49E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49E20:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBAB58u));
    { SPILL(); f_1D38990(c); return; }
}

void f_1D49E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAB58u));
    esp -= 4; M32(esp) = 0x1D49E3Eu; SPILL(); f_1D38990(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D49E4E;
    goto L_1D49E45;
L_1D49E45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D49E4Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D49E4E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D49E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49E60:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1DCAA40u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edi = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xFFFFFFF8u));
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x1DCAA40u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFF8u));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x1DCAA40u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), ((uint8_t)edx), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49EC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1D49ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49ED0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((!f.cf && !f.zf)) goto L_1D49F2C;
    goto L_1D49EE4;
L_1D49EE4:
    if (!f.zf) goto L_1D49EEE;
    goto L_1D49EE6;
L_1D49EE6:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_1D49F2C;
    goto L_1D49EEE;
L_1D49EEE:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1D49F02;
    goto L_1D49EF2;
L_1D49EF2:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1D49F00;
    goto L_1D49EFA;
L_1D49EFA:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((!f.cf && !f.zf)) goto L_1D49F2C;
    goto L_1D49F00;
L_1D49F00:
    (void)sub32(eax, ecx, &f);
L_1D49F02:
    if (f.cf) goto L_1D49F26;
    goto L_1D49F04;
L_1D49F04:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1D49F21;
    goto L_1D49F08;
L_1D49F08:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.cf) goto L_1D49F26;
    goto L_1D49F10;
L_1D49F10:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1D49F21;
    goto L_1D49F14;
L_1D49F14:
    eax = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1D49F21;
    goto L_1D49F1B;
L_1D49F1B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (f.cf) goto L_1D49F26;
    goto L_1D49F21;
L_1D49F21:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D49F26:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D49F2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D49F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D49F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D49F60;
    goto L_1D49F5D;
L_1D49F5D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1D49F60:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D4A359;
    goto L_1D49F72;
L_1D49F72:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_1D49F75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(0x1DBABC4u)));
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D4A1A8;
    goto L_1D49F8C;
L_1D49F8C:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4A122;
    goto L_1D49F95;
L_1D49F95:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x80u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(edx*4));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
L_1D49FC2:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A011;
    goto L_1D4A00B;
L_1D4A00B:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A013;
L_1D4A011:
    ST(0) = ST(0); fpop(c);
L_1D4A013:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC4u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF84u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A063;
    goto L_1D4A05D;
L_1D4A05D:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A065;
L_1D4A063:
    ST(0) = ST(0); fpop(c);
L_1D4A065:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC8u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF88u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A0B5;
    goto L_1D4A0AF;
L_1D4A0AF:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A0B7;
L_1D4A0B5:
    ST(0) = ST(0); fpop(c);
L_1D4A0B7:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFCCu)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF8Cu)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A107;
    goto L_1D4A101;
L_1D4A101:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A109;
L_1D4A107:
    ST(0) = ST(0); fpop(c);
L_1D4A109:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D49FC2;
    goto L_1D4A115;
L_1D4A115:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4A122:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1D4A330;
    goto L_1D4A12A;
L_1D4A12A:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    edx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(eax + edi*4 + 0x80u));
L_1D4A150:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(4) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A195;
    goto L_1D4A18F;
L_1D4A18F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A197;
L_1D4A195:
    ST(0) = ST(0); fpop(c);
L_1D4A197:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4A150;
    goto L_1D4A19F;
L_1D4A19F:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_1D4A32C;
L_1D4A1A8:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4A2D0;
    goto L_1D4A1B1;
L_1D4A1B1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)(esi*4));
L_1D4A1CF:
    fpush(c, (double)MF32((uint32_t)(edx + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A208;
    goto L_1D4A202;
L_1D4A202:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A20A;
L_1D4A208:
    ST(0) = ST(0); fpop(c);
L_1D4A20A:
    fpush(c, (double)MF32((uint32_t)(edx + 0x44u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC4u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A244;
    goto L_1D4A23E;
L_1D4A23E:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A246;
L_1D4A244:
    ST(0) = ST(0); fpop(c);
L_1D4A246:
    fpush(c, (double)MF32((uint32_t)(edx + 0x48u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC8u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A280;
    goto L_1D4A27A;
L_1D4A27A:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A282;
L_1D4A280:
    ST(0) = ST(0); fpop(c);
L_1D4A282:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFCCu)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A2BC;
    goto L_1D4A2B6;
L_1D4A2B6:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A2BE;
L_1D4A2BC:
    ST(0) = ST(0); fpop(c);
L_1D4A2BE:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4A1CF;
    goto L_1D4A2CA;
L_1D4A2CA:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4A2D0:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1D4A330;
    goto L_1D4A2D4;
L_1D4A2D4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + edi*4 + 0x40u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, edi, &f));
L_1D4A2E7:
    fpush(c, (double)MF32((uint32_t)(esi + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A320;
    goto L_1D4A31A;
L_1D4A31A:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4A322;
L_1D4A320:
    ST(0) = ST(0); fpop(c);
L_1D4A322:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4A2E7;
    goto L_1D4A32A;
L_1D4A32A:
    ST(2) = ST(0); fpop(c);
L_1D4A32C:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4A330:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D49F75;
    goto L_1D4A359;
L_1D4A359:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4A370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A370:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4A387;
    goto L_1D4A380;
L_1D4A380:
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1D4A38F;
L_1D4A387:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x1Cu)));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
L_1D4A38F:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), ebp, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4A4DC;
    goto L_1D4A39C;
L_1D4A39C:
    fpush(c, (double)MF32((uint32_t)(0x1DBABC4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_1D4A3AD:
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D4A3C6;
    goto L_1D4A3B4;
L_1D4A3B4:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D4A3C6;
    goto L_1D4A3BA;
L_1D4A3BA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(ecx + ebp), (uint8_t)(((uint8_t)eax)));
    goto L_1D4A4C8;
L_1D4A3C6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D4A43F;
    goto L_1D4A3D0;
L_1D4A3D0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1D4A499;
    goto L_1D4A3DC;
L_1D4A3DC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
L_1D4A3E6:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFF80u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A42F;
    goto L_1D4A427;
L_1D4A427:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_1D4A431;
L_1D4A42F:
    ST(0) = ST(0); fpop(c);
L_1D4A431:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_1D4A3E6;
    goto L_1D4A43D;
L_1D4A43D:
    goto L_1D4A499;
L_1D4A43F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_1D4A499;
    goto L_1D4A447;
L_1D4A447:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
L_1D4A44E:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0x40u));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xFFFFFFC0u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A48B;
    goto L_1D4A483;
L_1D4A483:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_1D4A48D;
L_1D4A48B:
    ST(0) = ST(0); fpop(c);
L_1D4A48D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_1D4A44E;
    goto L_1D4A499;
L_1D4A499:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1D4A4BA;
    goto L_1D4A4B6;
L_1D4A4B6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D4A4C1;
L_1D4A4BA:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D4A4C1;
    goto L_1D4A4BE;
L_1D4A4BE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x1u, &f));
L_1D4A4C1:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(edx + ebp), (uint8_t)(((uint8_t)ebx)));
L_1D4A4C8:
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebp, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_1D4A3AD;
    goto L_1D4A4D8;
L_1D4A4D8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D4A4DC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D4A4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4A5B1;
    goto L_1D4A541;
L_1D4A541:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D4A570:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_1D4A570;
    goto L_1D4A5B1;
L_1D4A5B1:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4A5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A5E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_1D4A602;
    goto L_1D4A5F1;
L_1D4A5F1:
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(edx + ebx*4));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)0x47C35000u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1D4A602:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1D4A6E1;
    goto L_1D4A628;
L_1D4A628:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1D4A640:
    ebp = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(edi + 0x1u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(ecx, ebp, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A640;
    goto L_1D4A6DA;
L_1D4A6DA:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D4A6E1:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1D4A721;
    goto L_1D4A6E5;
L_1D4A6E5:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
L_1D4A6FA:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A6FA;
    goto L_1D4A71F;
L_1D4A71F:
    ST(0) = ST(0); fpop(c);
L_1D4A721:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4A730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    fpush(c, (double)MF32((uint32_t)(edx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4A82D;
    goto L_1D4A750;
L_1D4A750:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    if (!f.zf) goto L_1D4A766;
    goto L_1D4A75F;
L_1D4A75F:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4A76B;
    goto L_1D4A764;
L_1D4A764:
    goto L_1D4A77D;
L_1D4A766:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4A77D;
    goto L_1D4A76B;
L_1D4A76B:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
L_1D4A77D:
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    edx = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4A7BDu; SPILL(); f_1D4A5E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D4A7EB;
    goto L_1D4A7C6;
L_1D4A7C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi + ebx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    ST(0) = ST(0) - MF64((uint32_t)(0x1D75F20u));
    MF32((uint32_t)(esi + ebx*4 + 0x4u)) = (float)ST(0); fpop(c);
L_1D4A7EB:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D4A82D;
    goto L_1D4A7F1;
L_1D4A7F1:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4A82D;
    goto L_1D4A7F7;
L_1D4A7F7:
    fpush(c, (double)MF32((uint32_t)(esi + edi*4)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4A813u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esi + edi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A7F7;
    goto L_1D4A82D;
L_1D4A82D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4A840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A840:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4A86E;
    goto L_1D4A85E;
L_1D4A85E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4A86Bu; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D4A86E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4A889;
    goto L_1D4A880;
L_1D4A880:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
L_1D4A889:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D4A894;
    goto L_1D4A88D;
L_1D4A88D:
    ebp = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(logic32(0, &f));
L_1D4A894:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0x1D4A8A7u; SPILL(); f_1D4A730(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebp);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    if ((f.sf != f.of)) goto L_1D4A905;
    goto L_1D4A8D0;
L_1D4A8D0:
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_1D4A8D5:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A8D5;
    goto L_1D4A903;
L_1D4A903:
    ST(0) = ST(0); fpop(c);
L_1D4A905:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D4A91A;
    goto L_1D4A909;
L_1D4A909:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A909;
    goto L_1D4A91A;
L_1D4A91A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4A99C;
    goto L_1D4A926;
L_1D4A926:
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
L_1D4A92C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4A987;
    goto L_1D4A941;
L_1D4A941:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(logic32(0, &f));
L_1D4A947:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4A979;
    goto L_1D4A96C;
L_1D4A96C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1D4A97B;
L_1D4A979:
    ST(0) = ST(0); fpop(c);
L_1D4A97B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1D4A947;
    goto L_1D4A985;
L_1D4A985:
    ST(0) = ST(0); fpop(c);
L_1D4A987:
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, esi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4A92C;
    goto L_1D4A99A;
L_1D4A99A:
    ST(0) = ST(0); fpop(c);
L_1D4A99C:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4A9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4A9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4AA6A;
    goto L_1D4A9FE;
L_1D4A9FE:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(esi);
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1D4AA30;
L_1D4AA30:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_1D4AA30;
    goto L_1D4AA6A;
L_1D4AA6A:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4AAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4AAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(((uint8_t)eax));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4ABE3;
    goto L_1D4AAFC;
L_1D4AAFC:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_1D4AB06;
L_1D4AB04:
    ST(0) = ST(0); fpop(c);
L_1D4AB06:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1D4AB27;
    goto L_1D4AB1F;
L_1D4AB1F:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1D4AB86;
L_1D4AB27:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79860u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4AB42;
    goto L_1D4AB38;
L_1D4AB38:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1D4AB84;
L_1D4AB42:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4AB61u; SPILL(); f_1D62470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
L_1D4AB84:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4AB86:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4ABCE;
    goto L_1D4ABB3;
L_1D4ABB3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D4AB04;
    goto L_1D4ABC3;
L_1D4ABC3:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D4ABCE:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D4ABE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4AC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4AC00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_1D4AC49;
L_1D4AC3F:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4AC49:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_1D4AC7B;
L_1D4AC65:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4AC7B:
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edi);
    fpush(c, (double)MF32((uint32_t)(edx*4 + 0x1DBAB80u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1DBAB80u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4AD0B;
    goto L_1D4ACBE;
L_1D4ACBE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4ACCC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4AD0F;
    goto L_1D4ACD9;
L_1D4ACD9:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4ACE7:
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    if (f.zf) goto L_1D4AD13;
    goto L_1D4ACF4;
L_1D4ACF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4AD09u; SPILL(); f_1D4A9B0(c); RELOAD();
    goto L_1D4AD2C;
L_1D4AD0B:
    ST(2) = ST(0); fpop(c);
    goto L_1D4ACCC;
L_1D4AD0F:
    ST(3) = ST(0); fpop(c);
    goto L_1D4ACE7;
L_1D4AD13:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D4AD2Cu; SPILL(); f_1D4AAA0(c); RELOAD();
L_1D4AD2C:
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4AD64;
    goto L_1D4AD44;
L_1D4AD44:
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_1D4AD66;
L_1D4AD64:
    ST(1) = ST(0); fpop(c);
L_1D4AD66:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1D4AC65;
    goto L_1D4AD72;
L_1D4AD72:
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D4AD9A;
    goto L_1D4AD79;
L_1D4AD79:
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    goto L_1D4AC3F;
L_1D4AD9A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4ADC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4ADE1;
    goto L_1D4ADD9;
L_1D4ADD9:
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1D4ADE1:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.pf) goto L_1D4ADF1;
    goto L_1D4ADEF;
L_1D4ADEF:
    eax = (uint32_t)(ecx);
L_1D4ADF1:
    esp += 4; SPILL(); return;
}

void f_1D4AE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4AE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x354u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x60u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x268u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4AE59u; SPILL(); f_1D608C0(c); RELOAD();
    { uint32_t v_ = 0x1D4ADC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x274u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4AE6Eu; SPILL(); f_1D62870(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1DBAC10u)));
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, 0.0);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)ecx), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0);
    if (f.zf) goto L_1D4B22B;
    goto L_1D4AE8E;
L_1D4AE8E:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, MF64((uint32_t)(0x1DBAC08u)));
    fpush(c, MF64((uint32_t)(0x1DBAC00u)));
    fpush(c, 1.0);
    fpush(c, 1.0);
    if ((f.sf != f.of)) goto L_1D4AFFD;
    goto L_1D4AEA7;
L_1D4AEA7:
    fpush(c, MF64((uint32_t)(0x1DBABF8u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
L_1D4AEB0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B00E;
    goto L_1D4AEC4;
L_1D4AEC4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4AF00;
    goto L_1D4AEDE;
L_1D4AEDE:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4AF00;
    goto L_1D4AEE7;
L_1D4AEE7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4AF00:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B03C;
    goto L_1D4AF14;
L_1D4AF14:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4AF50;
    goto L_1D4AF2E;
L_1D4AF2E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4AF50;
    goto L_1D4AF37;
L_1D4AF37:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4AF50:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B06A;
    goto L_1D4AF64;
L_1D4AF64:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4AFA0;
    goto L_1D4AF7E;
L_1D4AF7E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4AFA0;
    goto L_1D4AF87;
L_1D4AF87:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4AFA0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B098;
    goto L_1D4AFB4;
L_1D4AFB4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4AFF0;
    goto L_1D4AFCE;
L_1D4AFCE:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4AFF0;
    goto L_1D4AFD7;
L_1D4AFD7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4AFF0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1D4AEB0;
    goto L_1D4AFFB;
L_1D4AFFB:
    ST(0) = ST(0); fpop(c);
L_1D4AFFD:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1D4B140;
    goto L_1D4B005;
L_1D4B005:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1D4B0C8;
L_1D4B00E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D4AF00;
    goto L_1D4B016;
L_1D4B016:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4AF00;
    goto L_1D4B027;
L_1D4B027:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1D4AF00;
L_1D4B03C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D4AF50;
    goto L_1D4B044;
L_1D4B044:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4AF50;
    goto L_1D4B055;
L_1D4B055:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1D4AF50;
L_1D4B06A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D4AFA0;
    goto L_1D4B072;
L_1D4B072:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4AFA0;
    goto L_1D4B083;
L_1D4B083:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1D4AFA0;
L_1D4B098:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D4AFF0;
    goto L_1D4B0A0;
L_1D4B0A0:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4AFF0;
    goto L_1D4B0B1;
L_1D4B0B1:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1D4AFF0;
L_1D4B0C6:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B0C8:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B114;
    goto L_1D4B0D8;
L_1D4B0D8:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4B135;
    goto L_1D4B0F2;
L_1D4B0F2:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4B135;
    goto L_1D4B0FB;
L_1D4B0FB:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B137;
L_1D4B114:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D4B135;
    goto L_1D4B118;
L_1D4B118:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4B135;
    goto L_1D4B125;
L_1D4B125:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1D4B135:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B137:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4B0C6;
    goto L_1D4B13E;
L_1D4B13E:
    ST(2) = ST(0); fpop(c);
L_1D4B140:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1D4B456;
    goto L_1D4B14D;
L_1D4B14D:
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1D4B1BC;
    goto L_1D4B151;
L_1D4B151:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B178u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B1A2u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4B8DF;
L_1D4B1BC:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D4B20C;
    goto L_1D4B1C1;
L_1D4B1C1:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B1E4u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D75F20u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4B8DF;
L_1D4B20C:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1D75F1Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBABF4u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4B8DF;
L_1D4B22B:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, 1.0);
    fpush(c, 1.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    if ((f.sf != f.of)) goto L_1D4B366;
    goto L_1D4B23C;
L_1D4B23C:
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    goto L_1D4B243;
L_1D4B241:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B243:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B278;
    goto L_1D4B255;
L_1D4B255:
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B28A;
L_1D4B278:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B28A:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B2BF;
    goto L_1D4B29C;
L_1D4B29C:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B2CF;
L_1D4B2BF:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1D4B2CF:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B304;
    goto L_1D4B2E1;
L_1D4B2E1:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B314;
L_1D4B304:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1D4B314:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B349;
    goto L_1D4B326;
L_1D4B326:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B359;
L_1D4B349:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1D4B359:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1D4B241;
    goto L_1D4B364;
L_1D4B364:
    goto L_1D4B368;
L_1D4B366:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B368:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1D4B3B8;
    goto L_1D4B36C;
L_1D4B36C:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4B3A1;
    goto L_1D4B37E;
L_1D4B37E:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1D4B3B1;
L_1D4B3A1:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1D4B3B1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4B36C;
    goto L_1D4B3B8;
L_1D4B3B8:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(2) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1D4B454;
    goto L_1D4B3C3;
L_1D4B3C3:
    ST(2) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B3ECu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4B419;
    goto L_1D4B400;
L_1D4B400:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D75F20u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4B8DF;
L_1D4B419:
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B43Au; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4B8DF;
L_1D4B454:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B456:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBABF0u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    if (f.zf) goto L_1D4B4B9;
    goto L_1D4B498;
L_1D4B498:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D4B4B9;
    goto L_1D4B49E;
L_1D4B49E:
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) - ST(2);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = MF64((uint32_t)(0x1DBABE8u)) / ST(0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4B87A;
    goto L_1D4B4B9;
L_1D4B4B9:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1DBABE0u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B4D2;
    goto L_1D4B4CE;
L_1D4B4CE:
    ST(1) = ST(0); fpop(c);
    goto L_1D4B4D4;
L_1D4B4D2:
    ST(0) = ST(0); fpop(c);
L_1D4B4D4:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B4E9;
    goto L_1D4B4E5;
L_1D4B4E5:
    ST(0) = ST(0); fpop(c);
    goto L_1D4B4EB;
L_1D4B4E9:
    ST(4) = ST(0); fpop(c);
L_1D4B4EB:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(3);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B506;
    goto L_1D4B502;
L_1D4B502:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1D4B506:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B51D;
    goto L_1D4B519;
L_1D4B519:
    ST(1) = ST(0); fpop(c);
    goto L_1D4B51F;
L_1D4B51D:
    ST(0) = ST(0); fpop(c);
L_1D4B51F:
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B6A7;
    goto L_1D4B540;
L_1D4B540:
    ST(2) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp + 0x48u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1DBABD8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    goto L_1D4B56C;
L_1D4B568:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B56C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    fcompare(c, ST(0), ST(5));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1D4B6A3;
    goto L_1D4B583;
L_1D4B583:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    goto L_1D4B5A1;
L_1D4B597:
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B5A1:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D4B5C9;
    goto L_1D4B5A7;
L_1D4B5A7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0x174u));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B5C7u; SPILL(); f_1D4A9B0(c); RELOAD();
    goto L_1D4B5EB;
L_1D4B5C9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x70u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4B5EBu; SPILL(); f_1D4AAA0(c); RELOAD();
L_1D4B5EB:
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B61F;
    goto L_1D4B603;
L_1D4B603:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1D4B627;
L_1D4B61F:
    ST(1) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B627:
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(0x1DBABD8u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x20u)) = ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1D4B597;
    goto L_1D4B656;
L_1D4B656:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4B674:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fcompare(c, ST(0), ST(6));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4B568;
    goto L_1D4B693;
L_1D4B693:
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_1D4B6B1;
L_1D4B6A3:
    ST(4) = ST(0); fpop(c);
    goto L_1D4B674;
L_1D4B6A7:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B6B1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4B6C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp + 0x44u)) = ST(0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(0x1DBABD0u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x1D4B714u; SPILL(); f_1D4AC00(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    ST(0) = ST(0) - MF64((uint32_t)(0x1D75F20u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4B74B;
    goto L_1D4B741;
L_1D4B741:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D4B88D;
    goto L_1D4B74B;
L_1D4B74B:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79860u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4B88B;
    goto L_1D4B76C;
L_1D4B76C:
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B785u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B7ABu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D4B88D;
    goto L_1D4B7C7;
L_1D4B7C7:
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4B804;
    goto L_1D4B7D2;
L_1D4B7D2:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_1D4B7D5:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x54u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x58u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x5Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D4B7D5;
    goto L_1D4B804;
L_1D4B804:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1D4B819;
    goto L_1D4B808;
L_1D4B808:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D4B808;
    goto L_1D4B819;
L_1D4B819:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBABF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x1D4B871u; SPILL(); f_1D4AC00(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_1D4B88D;
L_1D4B87A:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1D4B6C3;
L_1D4B88B:
    ST(0) = ST(0); fpop(c);
L_1D4B88D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B8AAu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4B8D0u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
L_1D4B8DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4B900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4B900:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1D4B918;
    goto L_1D4B90F;
L_1D4B90F:
    edi = (uint32_t)((uint32_t)0x8u);
    ebp = (uint32_t)(logic32(0, &f));
    goto L_1D4B920;
L_1D4B918:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
L_1D4B920:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(M16((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D4B947u; SPILL(); f_1D4AE00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebp);
    esp -= 4; M32(esp) = 0x1D4B96Cu; SPILL(); f_1D4A840(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M16((uint32_t)(esp + 0x58u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->fpu_cw = M16((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    M16((uint32_t)(esp + 0x10u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x30u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4B9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4B9E0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4BA59;
    goto L_1D4BA03;
L_1D4BA03:
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1D4BA07:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x2u)));
    ST(0) = ST(0) / ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4BA07;
    goto L_1D4BA58;
L_1D4BA58:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D4BA59:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1D4BA76;
    goto L_1D4BA5D;
L_1D4BA5D:
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edx, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4BA5D;
    goto L_1D4BA76;
L_1D4BA76:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x134u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x130u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4BAC3u; SPILL(); f_1D4B900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x104u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4BAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4BAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    esi = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
L_1D4BB84:
    ebx = (uint32_t)((uint32_t)0x2u);
L_1D4BB89:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esi + ecx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4BB9Bu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4BC4A;
    goto L_1D4BBCA;
L_1D4BBCA:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x30u)));
    ST(0) = MF64((uint32_t)(0x1D79918u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4BBE9u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x30u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4BC0Du; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x24u)) - ST(0);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4BC42;
    goto L_1D4BC3C;
L_1D4BC3C:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_1D4BC42:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
L_1D4BC4A:
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x3Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4BC65u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + edi + 0x34u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4BB89;
    goto L_1D4BC83;
L_1D4BC83:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_1D4BB84;
    goto L_1D4BC8F;
L_1D4BC8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4BCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4BCA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x1D4BCD7u; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x34u));
    esi = (uint32_t)((uint32_t)(esp + 0x14u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4BCE7:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4BCEFu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4BCE7;
    goto L_1D4BCFD;
L_1D4BCFD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x150u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x154u)));
    esp -= 4; M32(esp) = 0x1D4BD33u; SPILL(); f_1D4A370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x124u, &f));
    esp += 4; SPILL(); return;
}

void f_1D4BD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4BD50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1DCAA40u)));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(esi + 0x1DCAA40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + ecx + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1DCAA40u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x468u)), &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFF8u));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebp), &f));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ebp), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    ebp = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_1D4BE13;
    goto L_1D4BE0F;
L_1D4BE0F:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_1D4BE1B;
    goto L_1D4BE13;
L_1D4BE13:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D4BE1F;
    goto L_1D4BE17;
L_1D4BE17:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_1D4BE1F;
    goto L_1D4BE1B;
L_1D4BE1B:
    eax = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_1D4BE1F:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x4u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    if ((f.sf != f.of)) goto L_1D4C027;
    goto L_1D4BEAC;
L_1D4BEAC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFCu, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    esi = (uint32_t)((uint32_t)(ebp*4));
L_1D4BECA:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4BF1C;
    goto L_1D4BEF9;
L_1D4BEF9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D4BF0D;
    goto L_1D4BF05;
L_1D4BF05:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4BF13;
L_1D4BF0D:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BF13:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BF1C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x5u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    MF32((uint32_t)(edx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4BF70;
    goto L_1D4BF4D;
L_1D4BF4D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D4BF61;
    goto L_1D4BF59;
L_1D4BF59:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4BF67;
L_1D4BF61:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BF67:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x18u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BF70:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4BFC4;
    goto L_1D4BFA1;
L_1D4BFA1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D4BFB5;
    goto L_1D4BFAD;
L_1D4BFAD:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4BFBB;
L_1D4BFB5:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BFBB:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4BFC4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4C018;
    goto L_1D4BFF5;
L_1D4BFF5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xBu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D4C009;
    goto L_1D4C001;
L_1D4C001:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4C00F;
L_1D4C009:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C00F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C018:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4BECA;
    goto L_1D4C027;
L_1D4C027:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D4C0AB;
    goto L_1D4C033;
L_1D4C033:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esp + ecx + 0x40u));
L_1D4C03C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x2u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4C099;
    goto L_1D4C075;
L_1D4C075:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF000000u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1D4C08A;
    goto L_1D4C082;
L_1D4C082:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4C090;
L_1D4C08A:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C090:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C099:
    ecx = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_1D4C03C;
    goto L_1D4C0AB;
L_1D4C0AB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x1D4C0F6u; SPILL(); f_1D4BCA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1D4C110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4C110:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1DCAA40u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax));
    ebp = (uint32_t)((uint32_t)(esi + edx + 0xFFFFFFF8u));
    esi = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFF8u));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1DCAA40u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x464u)), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1DCAA40u)));
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    ecx = (uint32_t)(ebp);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_1D4C1D3;
    goto L_1D4C1CF;
L_1D4C1CF:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1D4C1DB;
    goto L_1D4C1D3;
L_1D4C1D3:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D4C1DF;
    goto L_1D4C1D7;
L_1D4C1D7:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1D4C1DF;
    goto L_1D4C1DB;
L_1D4C1DB:
    edi = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_1D4C1DF:
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x2u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x45Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79868u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4C2DE;
    goto L_1D4C260;
L_1D4C260:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, 1.0);
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)(esp + 0x40u));
    edi = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(esp + 0x44u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    ebx = (uint32_t)(ebp);
L_1D4C28C:
    (void)sub8(M8((uint32_t)(esp + 0x458u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(edi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4C2CD;
    goto L_1D4C2A6;
L_1D4C2A6:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4C2BA;
    goto L_1D4C2B2;
L_1D4C2B2:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1D4C2C0;
L_1D4C2BA:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C2C0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(eax + ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C2CD:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4C28C;
    goto L_1D4C2D8;
L_1D4C2D8:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4C2DE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x1D4C324u; SPILL(); f_1D4BCA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1D4C340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4C340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFFu, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4C495;
    goto L_1D4C397;
L_1D4C397:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_1D4C3A6;
L_1D4C3A4:
    ST(0) = ST(0); fpop(c);
L_1D4C3A6:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1D4C3C7;
    goto L_1D4C3BF;
L_1D4C3BF:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1D4C426;
L_1D4C3C7:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79860u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4C3E2;
    goto L_1D4C3D8;
L_1D4C3D8:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1D4C424;
L_1D4C3E2:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4C401u; SPILL(); f_1D62470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
L_1D4C424:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C426:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx + esi));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4C480;
    goto L_1D4C464;
L_1D4C464:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1D4C3A4;
    goto L_1D4C475;
L_1D4C475:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D4C480:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D4C495:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4C4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4C4B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(ecx)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    if ((f.sf != f.of)) goto L_1D4C5E7;
    goto L_1D4C502;
L_1D4C502:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    edx = (uint32_t)((uint32_t)(edi*4));
L_1D4C51C:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFBCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFCCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFDCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4C51C;
    goto L_1D4C5DF;
L_1D4C5DF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
L_1D4C5E7:
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_1D4C637;
    goto L_1D4C5EB;
L_1D4C5EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x8u));
L_1D4C5F8:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4C5F8;
    goto L_1D4C633;
L_1D4C633:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1D4C637:
    (void)logic32((uint32_t)(edi & edi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4C824;
    goto L_1D4C659;
L_1D4C659:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
L_1D4C67E:
    fpush(c, (double)MF32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), (uint32_t)0x4u, &f);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4C797;
    goto L_1D4C6A7;
L_1D4C6A7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    ebx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_1D4C6B7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)(ebx);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x30u));
    MF32((uint32_t)(esp + ecx*4 + 0x30u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x40u));
    MF32((uint32_t)(esp + ecx*4 + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x34u));
    MF32((uint32_t)(esp + ecx*4 + 0x34u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(1);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x44u));
    MF32((uint32_t)(esp + ecx*4 + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x38u));
    MF32((uint32_t)(esp + ecx*4 + 0x38u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, eax, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4C6B7;
    goto L_1D4C78D;
L_1D4C78D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
L_1D4C797:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf == f.of)) goto L_1D4C7FB;
    goto L_1D4C79D;
L_1D4C79D:
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    eax = (uint32_t)((uint32_t)(ecx + edi));
    edx = (uint32_t)((uint32_t)(ebp + eax*4));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_1D4C7AE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4C7AE;
    goto L_1D4C7F1;
L_1D4C7F1:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1D4C7FB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1D4C67E;
    goto L_1D4C820;
L_1D4C820:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1D4C824:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    esi = (uint32_t)(logic32(0, &f));
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1DBAC18u)));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4C858;
    goto L_1D4C851;
L_1D4C851:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1D4C86A;
L_1D4C858:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C86A:
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79860u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4C883;
    goto L_1D4C879;
L_1D4C879:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1D4C885;
L_1D4C883:
    ST(1) = ST(0); fpop(c);
L_1D4C885:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4C897;
    goto L_1D4C892;
L_1D4C892:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_1D4C8A9;
L_1D4C897:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4C8A9:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4C8C5;
    goto L_1D4C8B8;
L_1D4C8B8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1D4C8C7;
L_1D4C8C5:
    ST(1) = ST(0); fpop(c);
L_1D4C8C7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D4C8DB;
    goto L_1D4C8D6;
L_1D4C8D6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_1D4C8E3;
L_1D4C8DB:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1D4C8E3:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4C8F9;
    goto L_1D4C8F4;
L_1D4C8F4:
    edi = (uint32_t)((uint32_t)0x2u);
L_1D4C8F9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79A28u));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) * ST(3);
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4C928;
    goto L_1D4C921;
L_1D4C921:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D4C92A;
L_1D4C928:
    eax = (uint32_t)(logic32(0, &f));
L_1D4C92A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4C93E;
    goto L_1D4C937;
L_1D4C937:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D4C940;
L_1D4C93E:
    eax = (uint32_t)(logic32(0, &f));
L_1D4C940:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4C954;
    goto L_1D4C94D;
L_1D4C94D:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D4C956;
L_1D4C954:
    eax = (uint32_t)(logic32(0, &f));
L_1D4C956:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    if (!f.zf) goto L_1D4CB91;
    goto L_1D4C95E;
L_1D4C95E:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D4C96F;
    goto L_1D4C963;
L_1D4C963:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_1D4CAFC;
L_1D4C96F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D4C9CA;
    goto L_1D4C974;
L_1D4C974:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(edx);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + ebx*4 + 0x3Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4C990;
    goto L_1D4C98C;
L_1D4C98C:
    esi = (uint32_t)(ebx);
    goto L_1D4C998;
L_1D4C990:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(edx);
L_1D4C998:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1D4C9A2;
    goto L_1D4C99C;
L_1D4C99C:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    goto L_1D4C9B1;
L_1D4C9A2:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x4Cu)));
L_1D4C9B1:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu));
    MF32((uint32_t)(ecx + esi*4)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_1D4CAFC;
L_1D4C9CA:
    ST(0) = ST(0); fpop(c);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), esi, &f);
    fpush(c, (double)MF32((uint32_t)(0x1DBAC14u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D4CA5F;
    goto L_1D4C9E2;
L_1D4C9E2:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x3Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + esi*4 + 0x3Cu));
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x4Cu)));
    MF64((uint32_t)(esp + 0x1Cu)) = ST(0);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    esp -= 4; M32(esp) = 0x1D4CA14u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = MF64((uint32_t)(esp + 0x1Cu)) / ST(0);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + esi*4 + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4CA51;
    goto L_1D4CA49;
L_1D4CA49:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(esi);
    goto L_1D4CA53;
L_1D4CA51:
    ST(0) = ST(0); fpop(c);
L_1D4CA53:
    esi = (uint32_t)(ebx);
    (void)sub32(esi, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf != f.of)) goto L_1D4C9E2;
    goto L_1D4CA5B;
L_1D4CA5B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1D4CA5F:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0x4Cu)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x4Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x3Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    ST(0) = -ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x28u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0);
    MF32((uint32_t)(edx + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x24u));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
L_1D4CAFC:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    esp -= 4; M32(esp) = 0x1D4CB21u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4CB48;
    goto L_1D4CB40;
L_1D4CB40:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) / ST(1);
    fpush(c, 0.0);
    goto L_1D4CB4E;
L_1D4CB48:
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4CB4E:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4CB64;
    goto L_1D4CB5D;
L_1D4CB5D:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) / ST(1);
    goto L_1D4CB66;
L_1D4CB64:
    { double v_ = ST(1); fpush(c, v_); }
L_1D4CB66:
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4CB84;
    goto L_1D4CB74;
L_1D4CB74:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = (double)MF32((uint32_t)(ecx + 0x8u)) / ST(0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_1D4CB84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_1D4CB91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
}


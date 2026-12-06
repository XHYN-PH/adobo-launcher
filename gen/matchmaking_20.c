#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B41E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41E30:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_2B41E47;
    goto L_2B41E36;
L_2B41E36:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_2B41E4B;
L_2B41E47:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_2B41E4B:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2B59E7Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B41E30u: goto L_2B41E30; case 0x2B41E36u: goto L_2B41E36; case 0x2B41E47u: goto L_2B41E47; case 0x2B41E4Bu: goto L_2B41E4B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B41E97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41E97:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_2B41EAE;
    goto L_2B41E9D;
L_2B41E9D:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_2B41EB2;
L_2B41EAE:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_2B41EB2:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2B59E7Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    fxam(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sar8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(rol8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)(eax >> 8))), &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B41E97u: goto L_2B41E97; case 0x2B41E9Du: goto L_2B41E9D; case 0x2B41EAEu: goto L_2B41EAE; case 0x2B41EB2u: goto L_2B41EB2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B41F2D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B41F2D;
L_2B41F2A:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2B41F2D:
    esp -= 4; M32(esp) = 0x2B41F32u; SPILL(); f_2B41FE9(c); RELOAD();
    goto L_2B41F2A;
}

void f_2B41F34(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F34:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_2B41F3B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F3B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_2B41F3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F3D:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_2B41F42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F42:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B41F5F;
    goto L_2B41F57;
L_2B41F57:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_2B41F5F:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2B59E74u));
    esp += 4; SPILL(); return;
}

void f_2B41F6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F6D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B41F8D;
    goto L_2B41F84;
L_2B41F84:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2B41F94;
L_2B41F8D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41F94:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B41F6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F6F:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B41F8D;
    goto L_2B41F84;
L_2B41F84:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2B41F94;
L_2B41F8D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41F94:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B41F97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41F97:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B41FCC;
    goto L_2B41FAC;
L_2B41FAC:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B41FCC;
    goto L_2B41FC3;
L_2B41FC3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_2B41FD3;
L_2B41FCC:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FD3:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B41FD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41FD6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B59E60u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B41FF0;
    goto L_2B41FE9;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_2B41FE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_2B41FF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B41FF3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_2B41FF9;
    goto L_2B41FF7;
L_2B41FF7:
    ST(0) = -ST(0);
L_2B41FF9:
    esp += 4; SPILL(); return;
}

void f_2B42000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2B42020;
L_2B42020:
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B42040u; SPILL(); f_2B49447(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2B42051;
    goto L_2B4204E;
L_2B4204E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_2B42051:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B42017(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42017:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B42040u; SPILL(); f_2B49447(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2B42051;
    goto L_2B4204E;
L_2B4204E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_2B42051:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B42060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42060:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    ST(1) = ST(0) - ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = -ST(0);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B42075(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42075:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_2B4208C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4208C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2B42099;
    goto L_2B42093;
L_2B42093:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_2B42099:
    ST(0) = ST(0) + MF64((uint32_t)(0x2B59E90u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2B420A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B420A5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2B420B7;
    goto L_2B420B4;
L_2B420B4:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_2B420B7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7FFF0000u), &f));
    M32((uint32_t)(esp + 0x6u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shld32(eax, ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(ecx);
    fpush(c, f80_load((uint32_t)(esp)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xAu, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x0u), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_2B420E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B420E8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2B420F9;
    goto L_2B420F8;
L_2B420F8:
    esp += 4; SPILL(); return;
L_2B420F9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2B42135(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42135:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_2B4215D;
L_2B4215D:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2B421C3;
    goto L_2B42164;
L_2B42164:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2B42198;
    goto L_2B4216E;
L_2B4216E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2B42195;
    goto L_2B42174;
L_2B42174:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2B42195;
    goto L_2B4217D;
L_2B4217D:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B42182:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2B4218E;
    goto L_2B42187;
L_2B42187:
    esp -= 4; M32(esp) = 0x2B4218Cu; SPILL(); f_2B42017(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4218E:
    esp -= 4; M32(esp) = 0x2B42193u; SPILL(); f_2B42000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B42195:
    c->fpu_cw = M16((uint32_t)(esp));
L_2B42198:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B421C3:
    fpush(c, MF64((uint32_t)(0x2B59EB4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2B59EA4u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_2B42182;
    goto L_2B421E4;
L_2B421E4:
    ST(0) = ST(0) * MF64((uint32_t)(0x2B59EC4u));
    goto L_2B42182;
}

void f_2B4220E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4220E:
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5B680u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5B690u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5B688u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_2B4232E;
    goto L_2B42260;
L_2B42260:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2B5ADF0u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2B59EF0u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[6].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2B5B638u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2B5B628u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2B5B630u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B4232E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.cf) goto L_2B42455;
    goto L_2B4233C;
L_2B4233C:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[7].b[k_] >> 7) << k_; m_; }));
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5B620u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5B690u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2B5ADF0u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B5F0u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2B5B628u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5B638u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5B630u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2B59EF0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B42455:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2B424CB;
    goto L_2B42461;
L_2B42461:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B640u)));
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B650u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B660u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B424CB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFEu, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_2B42628;
    goto L_2B424D9;
L_2B424D9:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(c->xmm[7].w[3]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5B610u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5B610u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = c->xmm[7].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5B690u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[5].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[5].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[3].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B640u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[3].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B670u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B650u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B660u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[6].q[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].d[k_] += s_.d[k_]; }
    c->xmm[2] = c->xmm[6];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2B5B5F0u)));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[5].w[3] = (uint16_t)eax;
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B42628:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFEu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_2B4272F;
    goto L_2B42638;
L_2B42638:
    ecx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B426E2;
    goto L_2B4265D;
L_2B4265D:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B42717;
    goto L_2B42688;
L_2B42688:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Du);
L_2B426A3:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2B426C8u; SPILL(); f_2B438DC(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B426E2:
    c->xmm[1].q[0] = M64((uint32_t)(0x2B5B680u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5B5F0u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5B5F8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B42717:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F1u);
    goto L_2B426A3;
L_2B4272F:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[7].q[0] = c->xmm[0].q[0];
    edx = (uint32_t)(c->xmm[0].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x7FE0u, &f);
    if (f.cf) goto L_2B42762;
    goto L_2B42756;
L_2B42756:
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
L_2B42762:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_2B427AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B427AE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x2B684C8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B427E3;
    goto L_2B427C8;
L_2B427C8:
    esp -= 4; M32(esp) = 0x2B427CDu; SPILL(); f_2B41E30(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2B427E0u; SPILL(); f_2B42833(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B427E3:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_2B427C8;
}

void f_2B4282C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4282C:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x2B7E548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4288B;
    goto L_2B4283C;
L_2B4283C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B42866;
    goto L_2B4284C;
L_2B4284C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2B428AB;
    goto L_2B42850;
L_2B42850:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_2B42893;
    goto L_2B42854;
L_2B42854:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B4288B;
    goto L_2B42858;
L_2B42858:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2B42918;
L_2B42866:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2B4288B;
    goto L_2B42873;
L_2B42873:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2B4288B;
    goto L_2B4287C;
L_2B4287C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2B42918;
L_2B4288B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_2B42893:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_2B428BE;
    goto L_2B428A3;
L_2B428A3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2B428EC;
    goto L_2B428A9;
L_2B428A9:
    goto L_2B42866;
L_2B428AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2B428EC;
    goto L_2B428BC;
L_2B428BC:
    goto L_2B42866;
L_2B428BE:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2B5B6D8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2B5B6C8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2B42918;
    goto L_2B428E4;
L_2B428E4:
    ST(0) = ST(0) * MF64((uint32_t)(0x2B5B6E8u));
    goto L_2B42918;
L_2B428EC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2B5B6D0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2B5B6C0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2B42918;
    goto L_2B42912;
L_2B42912:
    ST(0) = ST(0) * MF64((uint32_t)(0x2B5B6E0u));
L_2B42918:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4294A;
    goto L_2B42930;
L_2B42930:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2B4294A;
    goto L_2B42942;
L_2B42942:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_2B4294A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4296Du; SPILL(); f_2B49447(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_2B4288B;
}

void f_2B42833(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42833:
    (void)sub32(TL32((uint32_t)(0x2B7E548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4288B;
    goto L_2B4283C;
L_2B4283C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B42866;
    goto L_2B4284C;
L_2B4284C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2B428AB;
    goto L_2B42850;
L_2B42850:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_2B42893;
    goto L_2B42854;
L_2B42854:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B4288B;
    goto L_2B42858;
L_2B42858:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2B42918;
L_2B42866:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2B4288B;
    goto L_2B42873;
L_2B42873:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2B4288B;
    goto L_2B4287C;
L_2B4287C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2B42918;
L_2B4288B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_2B42893:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_2B428BE;
    goto L_2B428A3;
L_2B428A3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2B428EC;
    goto L_2B428A9;
L_2B428A9:
    goto L_2B42866;
L_2B428AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_2B428EC;
    goto L_2B428BC;
L_2B428BC:
    goto L_2B42866;
L_2B428BE:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2B5B6D8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2B5B6C8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2B42918;
    goto L_2B428E4;
L_2B428E4:
    ST(0) = ST(0) * MF64((uint32_t)(0x2B5B6E8u));
    goto L_2B42918;
L_2B428EC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2B5B6D0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2B5B6C0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2B42918;
    goto L_2B42912;
L_2B42912:
    ST(0) = ST(0) * MF64((uint32_t)(0x2B5B6E0u));
L_2B42918:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4294A;
    goto L_2B42930;
L_2B42930:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2B4294A;
    goto L_2B42942;
L_2B42942:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_2B4294A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4296Du; SPILL(); f_2B49447(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_2B4288B;
}

void f_2B4297A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4297A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4298Fu; SPILL(); f_2B429AD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2B429A5u; SPILL(); f_2B41E30(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B429AAu; SPILL(); f_2B4282C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B429AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B429AD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_2B429E3;
    goto L_2B429C5;
L_2B429C5:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_2B429E6;
L_2B429E3:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_2B429E6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B42A09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B42A09:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x2B5EF80u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5EF90u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2B5B6F0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2B5B6F0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2B5BB00u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_2B42D57;
    goto L_2B42A7C;
L_2B42A7C:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_2B42A86:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2B5EFD8u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5EF80u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x2B5C310u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2B5C310u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2B5C720u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5EF90u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5EFD8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2B5EFE0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2B5CF30u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x2B5CF30u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x2B5D740u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[3].q[0] = c->xmm[0].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[5].d[0];
    c->xmm[0].q[0] = c->xmm[6].q[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EFD8u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_2B430C8;
    goto L_2B42BB1;
L_2B42BB1:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_2B434BC;
    goto L_2B42BD8;
L_2B42BD8:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5EFD8u));
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x4060u);
    c->xmm[2].w[3] = (uint16_t)edx;
    c->xmm[5].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[4].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2B5E750u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2B5E760u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B43240;
    goto L_2B42C5F;
L_2B42C5F:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2B5EF70u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2B5EF70u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2B5E770u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFB0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5EFD0u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFC0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B42D57:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EFA0u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_2B42E60;
    goto L_2B42D86;
L_2B42D86:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B431AD;
    goto L_2B42D91;
L_2B42D91:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B42E9F;
    goto L_2B42D9A;
L_2B42D9A:
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7FEFu, &f));
    c->xmm[3].q[0] <<= 52; c->xmm[3].q[1] <<= 52;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x3F3u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].q[0] >>= 20; c->xmm[1].q[1] >>= 20;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) if ((int16_t)s_.w[k_] > (int16_t)c->xmm[1].w[k_]) c->xmm[1].w[k_] = s_.w[k_]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFu), &f));
    (void)sub32(edx, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_2B42F88;
    goto L_2B42DE5;
L_2B42DE5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2B43081;
    goto L_2B42DF5;
L_2B42DF5:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFA0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5F000u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_2B42EA4;
    goto L_2B42E46;
L_2B42E46:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EF80u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5EF90u));
    goto L_2B42A86;
L_2B42E60:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_2B43125;
    goto L_2B42E8B;
L_2B42E8B:
    if ((!f.cf && !f.zf)) goto L_2B4306F;
    goto L_2B42E91;
L_2B42E91:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4306F;
    goto L_2B42E9A;
L_2B42E9A:
    goto L_2B43125;
L_2B42E9F:
    ecx = (uint32_t)((uint32_t)0x0u);
L_2B42EA4:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x2B5EF80u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2B5EF90u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B42F2A;
    goto L_2B42ED8;
L_2B42ED8:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFA0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2B5B6F0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2B5B6F0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2B5BB00u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_2B42A86;
L_2B42F2A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B42ED8;
    goto L_2B42F37;
L_2B42F37:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B42F77;
    goto L_2B42F46;
L_2B42F46:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x2B5EF90u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_2B43210;
L_2B42F77:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B43029;
    goto L_2B42F85;
L_2B42F85:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B42F88:
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EF80u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2B4306F;
    goto L_2B42FB2;
L_2B42FB2:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43053;
    goto L_2B42FC6;
L_2B42FC6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2B43037;
    goto L_2B42FD2;
L_2B42FD2:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFA0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_2B43037;
    goto L_2B43014;
L_2B43014:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43030;
    goto L_2B43029;
L_2B43029:
    fpush(c, MF64((uint32_t)(0x2B5F000u)));
    esp += 4; SPILL(); return;
L_2B43030:
    fpush(c, MF64((uint32_t)(0x2B5EFF8u)));
    esp += 4; SPILL(); return;
L_2B43037:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43197;
    goto L_2B43050;
L_2B43050:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B43053:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43197;
    goto L_2B4306C;
L_2B4306C:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B4306F:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_2B43210;
L_2B43081:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B42F2A;
    goto L_2B430AA;
L_2B430AA:
    c->xmm[1].q[0] = M64((uint32_t)(0x2B5EFE8u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5F020u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_2B43210;
L_2B430C8:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EF80u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2B4319E;
    goto L_2B430FC;
L_2B430FC:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B43125;
    goto L_2B43105;
L_2B43105:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_2B43203;
    goto L_2B4311A;
L_2B4311A:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_2B43125;
    goto L_2B43122;
L_2B43122:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_2B43125:
    c->xmm[3].q[0] = M64((uint32_t)(0x2B5EF80u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2B4319E;
    goto L_2B43149;
L_2B43149:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43203;
    goto L_2B4316A;
L_2B4316A:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43183;
    goto L_2B4316F;
L_2B4316F:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_2B43197;
    goto L_2B43180;
L_2B43180:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B43183:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_2B43197;
    goto L_2B43194;
L_2B43194:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B43197:
    fpush(c, MF64((uint32_t)(0x2B5EFF0u)));
    esp += 4; SPILL(); return;
L_2B4319E:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_2B43210;
L_2B431AD:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5EF90u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43210;
    goto L_2B431D6;
L_2B431D6:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43210;
    goto L_2B431EB;
L_2B431EB:
    if (f.cf) goto L_2B431F2;
    goto L_2B431ED;
L_2B431ED:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43210;
    goto L_2B431F2;
L_2B431F2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B43203:
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5B6F0u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_2B43210:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2B43238u; SPILL(); f_2B438DC(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_2B43240:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4326D;
    goto L_2B43245;
L_2B43245:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_2B4348C;
    goto L_2B43250;
L_2B43250:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_2B43293;
L_2B4326D:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B43469;
    goto L_2B43278;
L_2B43278:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_2B43293:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2B5EF70u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2B5EF70u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2B5E770u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFB0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2B5EFD0u));
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1FF80u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[7].w[3] = (uint16_t)eax;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0x14u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2B5EFC0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[7].u[0] = ecx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].q[0] <<= 45; c->xmm[7].q[1] <<= 45;
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] = n_ >= 64 ? 0 : c->xmm[4].q[k_] << n_; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[2].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[6].w[3] = (uint16_t)edi;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4341F;
    goto L_2B433D1;
L_2B433D1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_2B43210;
    goto L_2B43400;
L_2B43400:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43210;
    goto L_2B4340E;
L_2B4340E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B4341F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_2B43210;
    goto L_2B4344A;
L_2B4344A:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43210;
    goto L_2B43458;
L_2B43458:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B43469:
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5F018u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_2B43210;
L_2B4348C:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B434AB;
    goto L_2B43496;
L_2B43496:
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5F008u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x2B5F010u));
    goto L_2B43210;
L_2B434AB:
    c->xmm[0].q[0] = M64((uint32_t)(0x2B5F010u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_2B43210;
L_2B434BC:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_2B42BD8;
    goto L_2B434E9;
L_2B434E9:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_2B43510;
    goto L_2B434F0;
L_2B434F0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2B43510:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B43469;
    goto L_2B4353C;
L_2B4353C:
    goto L_2B4348C;
}

void f_2B43550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43550;
L_2B41F28:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2B41FD6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B59E60u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B41FF0;
    goto L_2B41FE9;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2B43550:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_2B43596;
    goto L_2B4355B;
L_2B4355B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2B4355D:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_2B4356E;
L_2B4356E:
    esp -= 4; M32(esp) = 0x2B43573u; SPILL(); f_2B4369E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B43584;
    goto L_2B43580;
L_2B43580:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2B43584:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4358B;
    goto L_2B43589;
L_2B43589:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_2B4358B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2B43591;
    goto L_2B4358F;
L_2B4358F:
    ST(0) = -ST(0);
L_2B43591:
    goto L_2B41F28;
L_2B43596:
    esp -= 4; M32(esp) = 0x2B4359Bu; SPILL(); f_2B436E1(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_2B435B3;
    goto L_2B4359F;
L_2B4359F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_2B435A8;
    goto L_2B435A6;
L_2B435A6:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_2B435A8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_2B4355D;
L_2B435B3:
    goto L_2B41FD6;
}

void f_2B43561(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43561;
L_2B41F28:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2B43561:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B43573u; SPILL(); f_2B4369E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B43584;
    goto L_2B43580;
L_2B43580:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2B43584:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4358B;
    goto L_2B43589;
L_2B43589:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_2B4358B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2B43591;
    goto L_2B4358F;
L_2B4358F:
    ST(0) = -ST(0);
L_2B43591:
    goto L_2B41F28;
}

void f_2B435B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B435B8:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B5F030u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_2B435CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B435CA;
L_2B41FD6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B59E60u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B41FF0;
    goto L_2B41FE9;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2B435B3:
    goto L_2B41FD6;
L_2B435CA:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2B435B3;
    goto L_2B435E1;
L_2B435E1:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B435E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B435E4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B5F03Au)));
    esp += 4; SPILL(); return;
}

void f_2B435F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B435F4;
L_2B41FD8:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B59E60u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B41FF0;
    goto L_2B41FE9;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2B435F4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2B4364B;
    goto L_2B435F8;
L_2B435F8:
    esp += 4; SPILL(); return;
L_2B4364B:
    goto L_2B41FD8;
}

void f_2B435F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B435F9;
L_2B41FD6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B59E60u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B41FF0;
    goto L_2B41FE9;
L_2B41FE9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2B41FF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2B435B3:
    goto L_2B41FD6;
L_2B435F9:
    fpush(c, 0.301029995663981195214);
    goto L_2B435FF;
L_2B435FF:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2B435B3;
    goto L_2B43605;
L_2B43605:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2B43608(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43608;
L_2B41F3B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_2B43608:
    goto L_2B41F3B;
}

void f_2B4360D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4360D:
    esp -= 4; M32(esp) = 0x2B43612u; SPILL(); f_2B436E1(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2B43628;
    goto L_2B4361A;
L_2B4361A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B43627;
    goto L_2B43621;
L_2B43621:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2B43627;
    goto L_2B43625;
L_2B43625:
    ST(0) = -ST(0);
L_2B43627:
    esp += 4; SPILL(); return;
L_2B43628:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x2B5F030u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B43627;
    goto L_2B4363A;
L_2B4363A:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2B43627;
    goto L_2B4363E;
L_2B4363E:
    ST(0) = -ST(0);
    goto L_2B43627;
}

void f_2B4367F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4367F:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B5F030u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_2B43691(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43691;
L_2B41F36:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B43644:
    goto L_2B41F36;
L_2B43691:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2B43644;
    goto L_2B43695;
L_2B43695:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B5F030u)));
    esp += 4; SPILL(); return;
}

void f_2B4369E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B4369E;
L_2B41F36:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2B43650:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B43673;
    goto L_2B43664;
L_2B43664:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2B5F030u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2B43672;
    goto L_2B43670;
L_2B43670:
    ST(0) = -ST(0);
L_2B43672:
    esp += 4; SPILL(); return;
L_2B43673:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_2B41F36;
L_2B4369E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x2B5F04Eu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2B43650;
    goto L_2B436BB;
L_2B436BB:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    ST(0) = fabs(ST(0));
    ST(0) = exp2(ST(0)) - 1.0;
    esp += 4; SPILL(); return;
}

void f_2B436E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B436E1:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_2B43707;
    goto L_2B436ED;
L_2B436ED:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x2B5F062u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_2B4370E;
    goto L_2B43701;
L_2B43701:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B43706:
    esp += 4; SPILL(); return;
L_2B43707:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_2B43706;
L_2B4370E:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2B43706;
}

void f_2B43746(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43746:
    esp += 4; SPILL(); return;
}

void f_2B43747(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43747:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B4375Bu; SPILL(); f_2B4959A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_2B437AD;
    goto L_2B43761;
L_2B43761:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B4376Eu; SPILL(); f_2B49586(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2B437AD;
    goto L_2B4377C;
L_2B4377C:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x2B56590u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B43795u; SPILL(); f_2B49586(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2B437A8;
    goto L_2B437A3;
L_2B437A3:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B437A8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B437AD:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B437B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B437B1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x7FF00000u);
    ST(0) = fabs(ST(0));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFF00000u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if (!f.zf) goto L_2B43809;
    goto L_2B437CF;
L_2B437CF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_2B4384E;
    goto L_2B437D4;
L_2B437D4:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2B437EE;
    goto L_2B437DF;
L_2B437DF:
    ST(0) = ST(0); fpop(c);
L_2B437E1:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2B684A0u)));
    goto L_2B438D2;
L_2B437EE:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_2B438D5;
    goto L_2B43800;
L_2B43800:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_2B438D5;
L_2B43809:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_2B4384E;
    goto L_2B4380E;
L_2B4380E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_2B4384E;
    goto L_2B43813;
L_2B43813:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2B43829;
    goto L_2B4381E;
L_2B4381E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_2B438D2;
L_2B43829:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_2B43840;
    goto L_2B43835;
L_2B43835:
    fpush(c, MF64((uint32_t)(0x2B684A0u)));
    goto L_2B438D5;
L_2B43840:
    fpush(c, MF64((uint32_t)(0x2B684A8u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2B438D5;
L_2B4384E:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_2B4387D;
    goto L_2B43855;
L_2B43855:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B438D7;
    goto L_2B4385A;
L_2B4385A:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2B437E1;
    goto L_2B4386A;
L_2B4386A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_2B438D5;
    goto L_2B43877;
L_2B43877:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_2B438D5;
L_2B4387D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2B438D7;
    goto L_2B43882;
L_2B43882:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B438D7;
    goto L_2B43887;
L_2B43887:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B43894u; SPILL(); f_2B43747(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2B438B5;
    goto L_2B438A4;
L_2B438A4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2B684A0u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B438D2;
    goto L_2B438B1;
L_2B438B1:
    ST(0) = -ST(0);
    goto L_2B438D2;
L_2B438B5:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2B438CE;
    goto L_2B438BF;
L_2B438BF:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B438D2;
    goto L_2B438C4;
L_2B438C4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2B684C0u)));
    goto L_2B438D2;
L_2B438CE:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_2B438D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2B438D5:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_2B438D7:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B438DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B438DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x2B7F030u)), eax, &f);
    if (f.zf) goto L_2B43902;
    goto L_2B438F4;
L_2B438F4:
    { uint32_t v_ = TL32((uint32_t)(0x2B80224u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C4u)); esp -= 4; M32(esp) = 0x2B43900u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B43907;
L_2B43902:
    eax = (uint32_t)((uint32_t)0x2B4978Du);
L_2B43907:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)0xA6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B43ABA;
    goto L_2B43918;
L_2B43918:
    if (f.zf) goto L_2B43AA7;
    goto L_2B4391E;
L_2B4391E:
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B43A3F;
    goto L_2B43927;
L_2B43927:
    if (f.zf) goto L_2B43A33;
    goto L_2B4392D;
L_2B4392D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_2B43A24;
    goto L_2B43938;
L_2B43938:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B43A1B;
    goto L_2B4393F;
L_2B4393F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_2B43A0C;
    goto L_2B43948;
L_2B43948:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B439EB;
    goto L_2B4394F;
L_2B4394F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_2B439DB;
    goto L_2B43958;
L_2B43958:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B439A9;
    goto L_2B4395B;
L_2B4395B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_2B43B70;
    goto L_2B43964;
L_2B43964:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
L_2B4396B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F14Cu);
L_2B43972:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B43990u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B43B6B;
    goto L_2B43999;
L_2B43999:
    esp -= 4; M32(esp) = 0x2B4399Eu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2B43B6B;
L_2B439A9:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F148u);
L_2B439B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x4u);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B439D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B43B6B;
L_2B439DB:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F148u);
    goto L_2B43972;
L_2B439EB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F140u);
L_2B439F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2B439F8:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    goto L_2B43B4B;
L_2B43A0C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F140u);
    goto L_2B43972;
L_2B43A1B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F13Cu);
    goto L_2B439F2;
L_2B43A24:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F13Cu);
    goto L_2B43972;
L_2B43A33:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F14Cu);
    goto L_2B439B0;
L_2B43A3F:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Au, &f));
    if (f.zf) goto L_2B43A9B;
    goto L_2B43A44;
L_2B43A44:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B43A8F;
    goto L_2B43A47;
L_2B43A47:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B43A83;
    goto L_2B43A4A;
L_2B43A4A:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2B43A6D;
    goto L_2B43A4D;
L_2B43A4D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Du, &f));
    if (f.zf) goto L_2B43A64;
    goto L_2B43A52;
L_2B43A52:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B43B70;
    goto L_2B43A5B;
L_2B43A5B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F134u);
    goto L_2B439F2;
L_2B43A64:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F12Cu);
    goto L_2B439F2;
L_2B43A6D:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F14Cu);
L_2B43A74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    goto L_2B439F8;
L_2B43A83:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F14Cu);
    goto L_2B439F2;
L_2B43A8F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2B4396B;
L_2B43A9B:
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_2B43B70;
L_2B43AA7:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F124u);
    goto L_2B43972;
L_2B43ABA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFC18u, &f));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_2B43B70;
    goto L_2B43AC9;
L_2B43AC9:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B43B74u)); goto L_dispatch; }
L_2B43AD0:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F13Cu);
    goto L_2B43A74;
L_2B43AD9:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F140u);
    goto L_2B43A74;
L_2B43AE2:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F148u);
    goto L_2B43A74;
L_2B43AEB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F11Cu);
    goto L_2B43A74;
L_2B43AF4:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F114u);
    goto L_2B43A74;
L_2B43B00:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F10Cu);
    goto L_2B43A74;
L_2B43B0C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F104u);
    goto L_2B43A74;
L_2B43B18:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F100u);
    goto L_2B43B31;
L_2B43B21:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F0FCu);
    goto L_2B43B31;
L_2B43B2A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2B5F0F8u);
L_2B43B31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_2B43B4B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B43B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B43B6B;
    goto L_2B43B60;
L_2B43B60:
    esp -= 4; M32(esp) = 0x2B43B65u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_2B43B6B:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_2B43B70:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B438DCu: goto L_2B438DC; case 0x2B438F4u: goto L_2B438F4; case 0x2B43902u: goto L_2B43902; case 0x2B43907u: goto L_2B43907; case 0x2B43918u: goto L_2B43918; case 0x2B4391Eu: goto L_2B4391E; case 0x2B43927u: goto L_2B43927; case 0x2B4392Du: goto L_2B4392D; case 0x2B43938u: goto L_2B43938; case 0x2B4393Fu: goto L_2B4393F; case 0x2B43948u: goto L_2B43948; case 0x2B4394Fu: goto L_2B4394F; case 0x2B43958u: goto L_2B43958; case 0x2B4395Bu: goto L_2B4395B; case 0x2B43964u: goto L_2B43964; case 0x2B4396Bu: goto L_2B4396B; case 0x2B43972u: goto L_2B43972; case 0x2B43999u: goto L_2B43999; case 0x2B439A9u: goto L_2B439A9; case 0x2B439B0u: goto L_2B439B0; case 0x2B439DBu: goto L_2B439DB; case 0x2B439EBu: goto L_2B439EB; case 0x2B439F2u: goto L_2B439F2; case 0x2B439F8u: goto L_2B439F8; case 0x2B43A0Cu: goto L_2B43A0C; case 0x2B43A1Bu: goto L_2B43A1B; case 0x2B43A24u: goto L_2B43A24; case 0x2B43A33u: goto L_2B43A33; case 0x2B43A3Fu: goto L_2B43A3F; case 0x2B43A44u: goto L_2B43A44; case 0x2B43A47u: goto L_2B43A47; case 0x2B43A4Au: goto L_2B43A4A; case 0x2B43A4Du: goto L_2B43A4D; case 0x2B43A52u: goto L_2B43A52; case 0x2B43A5Bu: goto L_2B43A5B; case 0x2B43A64u: goto L_2B43A64; case 0x2B43A6Du: goto L_2B43A6D; case 0x2B43A74u: goto L_2B43A74; case 0x2B43A83u: goto L_2B43A83; case 0x2B43A8Fu: goto L_2B43A8F; case 0x2B43A9Bu: goto L_2B43A9B; case 0x2B43AA7u: goto L_2B43AA7; case 0x2B43ABAu: goto L_2B43ABA; case 0x2B43AC9u: goto L_2B43AC9; case 0x2B43AD0u: goto L_2B43AD0; case 0x2B43AD9u: goto L_2B43AD9; case 0x2B43AE2u: goto L_2B43AE2; case 0x2B43AEBu: goto L_2B43AEB; case 0x2B43AF4u: goto L_2B43AF4; case 0x2B43B00u: goto L_2B43B00; case 0x2B43B0Cu: goto L_2B43B0C; case 0x2B43B18u: goto L_2B43B18; case 0x2B43B21u: goto L_2B43B21; case 0x2B43B2Au: goto L_2B43B2A; case 0x2B43B31u: goto L_2B43B31; case 0x2B43B4Bu: goto L_2B43B4B; case 0x2B43B60u: goto L_2B43B60; case 0x2B43B6Bu: goto L_2B43B6B; case 0x2B43B70u: goto L_2B43B70; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43C80:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B43C95;
    goto L_2B43C8E;
L_2B43C8E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B43CAA;
    goto L_2B43C95;
L_2B43C95:
    esp -= 4; M32(esp) = 0x2B43C9Au; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B43C9F:
    esp -= 4; M32(esp) = 0x2B43CA4u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
L_2B43CA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B43CAA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B43CB6;
    goto L_2B43CB1;
L_2B43CB1:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B43C95;
L_2B43CB6:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_2B43CBA:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2B43CCC;
    goto L_2B43CC9;
L_2B43CC9:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B43CBA;
    goto L_2B43CCC;
L_2B43CCC:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B43CA6;
    goto L_2B43CD2;
L_2B43CD2:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2B43CDAu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2B43C9F;
}

void f_2B43CE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43CE3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B43CF8;
    goto L_2B43CF4;
L_2B43CF4:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B43CF8:
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2B43D13;
    goto L_2B43D03;
L_2B43D03:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B68210u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    goto L_2B43D30;
L_2B43D13:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F060u)); esp -= 4; M32(esp) = 0x2B43D25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B43D2C;
    goto L_2B43D29;
L_2B43D29:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & eax), &f));
L_2B43D2C:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B43D30:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B43D38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43D38:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B43D49;
    goto L_2B43D43;
L_2B43D43:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B43D63;
    goto L_2B43D49;
L_2B43D49:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B43D52u; SPILL(); f_2B49FA9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2B43D63;
    goto L_2B43D5E;
L_2B43D5E:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B43D63:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B43D67(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43D67:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_2B43D88;
    goto L_2B43D7B;
L_2B43D7B:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B43D88;
    goto L_2B43D81;
L_2B43D81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_2B43DCB;
L_2B43D88:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B43DC6;
    goto L_2B43D91;
L_2B43D91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B43DA2u; SPILL(); f_2B43D38(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B43DBB;
    goto L_2B43DAC;
L_2B43DAC:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_2B43DC1;
    goto L_2B43DB1;
L_2B43DB1:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B43DBAu; SPILL(); f_2B43D38(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B43DBB:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B43D91;
    goto L_2B43DC1;
L_2B43DC1:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B43DCB;
    goto L_2B43DC6;
L_2B43DC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B43DCB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B43DCE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B43DCE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B43E35u; SPILL(); f_2B39709(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B43E3Au; SPILL(); f_2B3D58D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), ebx, &f);
    if (!f.zf) goto L_2B43E72;
    goto L_2B43E48;
L_2B43E48:
    esp -= 4; M32(esp) = 0x2B43E4Du; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B43E58u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), ((uint8_t)ebx), &f);
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E72:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B43E48;
    goto L_2B43E76;
L_2B43E76:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B43E9C;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(eax);
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f));
    goto L_2B4490A;
L_2B43F4E:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    goto L_2B4490A;
L_2B43F5A:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f));
    goto L_2B4490A;
L_2B43F66:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f));
    goto L_2B4490A;
L_2B43F75:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFBD0u)), &f));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    goto L_2B4490A;
L_2B43FCD:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2B4490A;
L_2B44067:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f));
    goto L_2B4490A;
L_2B44073:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f));
L_2B44107:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
L_2B4416D:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x6u);
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
L_2B441D6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(edi);
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_2B44214:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    M8((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    goto L_2B442EC;
L_2B442E5:
    M16((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint16_t)(((uint16_t)eax));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2B44731;
L_2B44340:
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2B448EE;
L_2B443FA:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
L_2B44401:
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0xAu);
L_2B4440B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2B44493;
L_2B44442:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_2B44450:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0xA3u);
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x8u);
L_2B4455C:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(edx);
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x27u);
L_2B44588:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    M16((uint32_t)(ebp + 0xFFFFFBCEu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
L_2B44623:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2B44664;
L_2B4464A:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(esi);
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_2B4470B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
L_2B44739:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)((uint32_t)0x1u);
L_2B4477B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43DCEu: goto L_2B43DCE; case 0x2B43E48u: goto L_2B43E48; case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E72u: goto L_2B43E72; case 0x2B43E76u: goto L_2B43E76; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43EF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43EF1;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43F23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43F23;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43F80;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43FCD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43FCD;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B43FD9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B43FD9;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B44020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B44020;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B44107(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B44107;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B44128(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2B44128;
L_2B43E5E:
    if (f.zf) goto L_2B43E6A;
    goto L_2B43E60;
L_2B43E60:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B43E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44966;
L_2B43E9C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_2B4494D;
    goto L_2B43EB4;
L_2B43EB4:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2B43ECC;
    goto L_2B43EBD;
L_2B43EBD:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2B584B0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2B43ECE;
L_2B43ECC:
    eax = (uint32_t)(logic32(0, &f));
L_2B43ECE:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2B584D0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4490A;
    goto L_2B43EEA;
L_2B43EEA:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2B44976u)); goto L_dispatch; }
L_2B43EF1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43F23:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2B43F75;
    goto L_2B43F2B;
L_2B43F2B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B43F66;
    goto L_2B43F30;
L_2B43F30:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2B43F5A;
    goto L_2B43F35;
L_2B43F35:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B43F4E;
    goto L_2B43F39;
L_2B43F39:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B4490A;
    goto L_2B43F42;
L_2B43F42:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f)));
    goto L_2B4490A;
L_2B43F4E:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    goto L_2B4490A;
L_2B43F5A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f)));
    goto L_2B4490A;
L_2B43F66:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f)));
    goto L_2B4490A;
L_2B43F75:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f)));
    goto L_2B4490A;
L_2B43F80:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B43FB2;
    goto L_2B43F86;
L_2B43F86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FA0;
L_2B43FA0:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFBD0u)), &f)));
    goto L_2B4490A;
L_2B43FB2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBD0u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B43FCD:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f)));
    goto L_2B4490A;
L_2B43FD9:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2B44005;
    goto L_2B43FDF;
L_2B43FDF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2B4490A;
    goto L_2B43FF9;
L_2B43FF9:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B4490A;
L_2B44005:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
    goto L_2B4490A;
L_2B44020:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B4407F;
    goto L_2B44028;
L_2B44028:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B44073;
    goto L_2B4402D;
L_2B4402D:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B4404A;
    goto L_2B44032;
L_2B44032:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2B4490A;
    goto L_2B4403B;
L_2B4403B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f)));
    goto L_2B4490A;
L_2B4404A:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B44067;
    goto L_2B44050;
L_2B44050:
    esi = (uint32_t)(add32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B44067:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f)));
    goto L_2B4490A;
L_2B44073:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4490A;
L_2B4407F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B44087;
L_2B44087:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B440A6;
    goto L_2B4408E;
L_2B4408E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440A6:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440AB;
L_2B440AB:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B440CA;
    goto L_2B440B2;
L_2B440B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFBC0u), (uint32_t)(esi));
    goto L_2B4490A;
L_2B440CA:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440D3;
L_2B440D3:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440DC;
L_2B440DC:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440E5;
L_2B440E5:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440EE;
L_2B440EE:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B440F7;
L_2B440F7:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B44100;
L_2B44100:
    TS32((uint32_t)(ebp + 0xFFFFFBA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f)));
L_2B44107:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2B44123u; SPILL(); f_2B43D38(c); RELOAD();
    goto L_2B44909;
L_2B44128:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44363;
    goto L_2B44134;
L_2B44134:
    if (f.zf) goto L_2B443FA;
    goto L_2B4413A;
L_2B4413A:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4425E;
    goto L_2B44143;
L_2B44143:
    if (f.zf) goto L_2B441C3;
    goto L_2B44145;
L_2B44145:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B4414A;
L_2B4414A:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B441A7;
    goto L_2B4414E;
L_2B4414E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B4415A;
    goto L_2B44152;
L_2B44152:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4415A;
L_2B4415A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB98u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(ecx));
L_2B4416D:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_2B4442A;
    goto L_2B44198;
L_2B44198:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x6u));
    goto L_2B44493;
L_2B441A7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B4427F;
    goto L_2B441B7;
L_2B441B7:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
    goto L_2B4427F;
L_2B441C3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2B441D6;
    goto L_2B441CF;
L_2B441CF:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f)));
L_2B441D6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B441E6;
    goto L_2B441E1;
L_2B441E1:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2B441E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(edi));
    if (f.zf) goto L_2B446FC;
    goto L_2B44205;
L_2B44205:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44214;
    goto L_2B44209;
L_2B44209:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B44214:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44739;
    goto L_2B44229;
L_2B44229:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B44739;
    goto L_2B44233;
L_2B44233:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44243u; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4424A;
    goto L_2B44249;
L_2B44249:
    esi = (uint32_t)(inc32(esi, &f));
L_2B4424A:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2B44229;
    goto L_2B44259;
L_2B44259:
    goto L_2B44739;
L_2B4425E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2B4455C;
    goto L_2B44267;
L_2B44267:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44303;
    goto L_2B4426F;
L_2B4426F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2B4416D;
    goto L_2B44277;
L_2B44277:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4427F;
L_2B4427F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFBA4u), (uint32_t)(eax));
    if (f.zf) goto L_2B442E5;
    goto L_2B442A3;
L_2B442A3:
    TS8((uint32_t)(ebp + 0xFFFFFBC8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS8((uint32_t)(ebp + 0xFFFFFBC9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B442D6u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2B442EC;
    goto L_2B442DD;
L_2B442DD:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)(esi));
    goto L_2B442EC;
L_2B442E5:
    TS16((uint32_t)(ebp + 0xFFFFFBFCu), (uint16_t)(((uint16_t)eax)));
L_2B442EC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    goto L_2B44739;
L_2B44303:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44312;
L_2B44312:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4434C;
    goto L_2B44319;
L_2B44319:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ecx));
    if (f.zf) goto L_2B44340;
    goto L_2B4432E;
L_2B4432E:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44731;
L_2B44340:
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f)));
    goto L_2B44733;
L_2B4434C:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68020u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2B44358:
    esp -= 4; M32(esp) = 0x2B4435Du; SPILL(); f_2B3D4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B44733;
L_2B44363:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44564;
    goto L_2B4436C;
L_2B4436C:
    if (f.zf) goto L_2B44552;
    goto L_2B44372;
L_2B44372:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2B44739;
    goto L_2B4437B;
L_2B4437B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4416D;
    goto L_2B44384;
L_2B44384:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B443FA;
    goto L_2B44389;
L_2B44389:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B443B6;
    goto L_2B4438E;
L_2B4438E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B44739;
    goto L_2B44397;
L_2B44397:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x8u));
    if (f.zf) goto L_2B4440B;
    goto L_2B443AA;
L_2B443AA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f)));
    goto L_2B4440B;
L_2B443B6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B443C6u; SPILL(); f_2B49254(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44931;
    goto L_2B443CE;
L_2B443CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B443E3;
    goto L_2B443D7;
L_2B443D7:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B443EB;
L_2B443E3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B443EB:
    TS32((uint32_t)(ebp + 0xFFFFFBB8u), (uint32_t)((uint32_t)0x1u));
    goto L_2B448EE;
L_2B443FA:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f)));
L_2B44401:
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0xAu));
L_2B4440B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B445C4;
    goto L_2B4441D;
L_2B4441D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2B445FD;
L_2B4442A:
    if (!f.zf) goto L_2B44442;
    goto L_2B4442C;
L_2B4442C:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44493;
    goto L_2B44436;
L_2B44436:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44493;
L_2B44442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44450;
    goto L_2B4444A;
L_2B4444A:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44450:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44493;
    goto L_2B4445C;
L_2B4445C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4446Eu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44489;
    goto L_2B44479;
L_2B44479:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_2B44493;
L_2B44489:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0xA3u));
L_2B44493:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFB94u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67708u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B444E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B444E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2B44514;
    goto L_2B444F7;
L_2B444F7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44514;
    goto L_2B44500;
L_2B44500:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67714u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44514:
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B4451E;
L_2B4451E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44536;
    goto L_2B44522;
L_2B44522:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B67710u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B44532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B44534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44536:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2B4454C;
    goto L_2B4453B;
L_2B4453B:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(ebx));
L_2B4454C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2B44358;
L_2B44552:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x8u));
L_2B4455C:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)(edx));
    goto L_2B44588;
L_2B44564:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2B441D6;
    goto L_2B4456D;
L_2B4456D:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B44401;
    goto L_2B44575;
L_2B44575:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B44739;
    goto L_2B4457E;
L_2B4457E:
    TS32((uint32_t)(ebp + 0xFFFFFBBCu), (uint32_t)((uint32_t)0x27u));
L_2B44588:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_2B4440B;
    goto L_2B4459F;
L_2B4459F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    TS16((uint32_t)(ebp + 0xFFFFFBCEu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(ebx));
    goto L_2B4440B;
L_2B445C4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2B4441D;
    goto L_2B445D0;
L_2B445D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B445F0;
    goto L_2B445D8;
L_2B445D8:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445E9;
    goto L_2B445E3;
L_2B445E3:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2B445ED;
L_2B445E9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2B445ED:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B44603;
L_2B445F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B445FB;
    goto L_2B445F8;
L_2B445F8:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2B445FD;
L_2B445FB:
    edx = (uint32_t)(logic32(0, &f));
L_2B445FD:
    TS32((uint32_t)(ebp + 0xFFFFFBE0u), (uint32_t)(edi));
L_2B44603:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B44623;
    goto L_2B44608;
L_2B44608:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44623;
    goto L_2B4460C;
L_2B4460C:
    if ((f.sf != f.of)) goto L_2B44612;
    goto L_2B4460E;
L_2B4460E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2B44623;
    goto L_2B44612;
L_2B44612:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f)));
L_2B44623:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2B44635;
    goto L_2B44633;
L_2B44633:
    edi = (uint32_t)(logic32(0, &f));
L_2B44635:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2B4464A;
    goto L_2B4463E;
L_2B4463E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44664;
L_2B4464A:
    TS32((uint32_t)(ebp + 0xFFFFFBF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44664;
    goto L_2B4465E;
L_2B4465E:
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(eax));
L_2B44664:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2B44670;
    goto L_2B4466A;
L_2B4466A:
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f)));
L_2B44670:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2B44676:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4468C;
    goto L_2B44686;
L_2B44686:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B446B9;
    goto L_2B4468C;
L_2B4468C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4469Cu; SPILL(); f_2B47A00(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B446B4;
    goto L_2B446AE;
L_2B446AE:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2B446B4:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2B44676;
L_2B446B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(esi));
    if (f.zf) goto L_2B44739;
    goto L_2B446DA;
L_2B446DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B446E5;
    goto L_2B446DE;
L_2B446DE:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2B44739;
    goto L_2B446E5;
L_2B446E5:
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2B44739;
L_2B446FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4470B;
    goto L_2B44700;
L_2B44700:
    eax = (uint32_t)(TL32((uint32_t)(0x2B68024u)));
    TS32((uint32_t)(ebp + 0xFFFFFBF0u), (uint32_t)(eax));
L_2B4470B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFBD4u), (uint32_t)((uint32_t)0x1u));
    goto L_2B44727;
L_2B4471D:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B4472B;
    goto L_2B44724;
L_2B44724:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2B44727:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4471D;
    goto L_2B4472B;
L_2B4472B:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2B44731:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2B44733:
    TS32((uint32_t)(ebp + 0xFFFFFBECu), (uint32_t)(eax));
L_2B44739:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B448EE;
    goto L_2B44746;
L_2B44746:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44750;
L_2B44750:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2B4475B;
    goto L_2B44757;
L_2B44757:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B4475B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B44763;
    goto L_2B4475F;
L_2B4475F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2B44769;
L_2B44763:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B4477B;
    goto L_2B44767;
L_2B44767:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2B44769:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS16((uint32_t)(ebp + 0xFFFFFBCCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFBD8u), (uint32_t)((uint32_t)0x1u));
L_2B4477B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2B447BB;
    goto L_2B44797;
L_2B44797:
    goto L_2B447B7;
L_2B44799:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B447ADu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B447BB;
    goto L_2B447B7;
L_2B447B7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44799;
    goto L_2B447BB;
L_2B447BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B447DFu; SPILL(); f_2B43D67(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B447EA;
L_2B447EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44819;
    goto L_2B447F3;
L_2B447F3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B44815;
L_2B447FB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B4480Bu; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B44819;
    goto L_2B44815;
L_2B44815:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B447FB;
    goto L_2B44819;
L_2B44819:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4488D;
    goto L_2B44822;
L_2B44822:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4488D;
    goto L_2B4482C;
L_2B4482C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2B44832:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2B44853u; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFB8Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B44884;
    goto L_2B44860;
L_2B44860:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B44877u; SPILL(); f_2B43D38(c); RELOAD();
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44832;
    goto L_2B44882;
L_2B44882:
    goto L_2B448B2;
L_2B44884:
    TS32((uint32_t)(ebp + 0xFFFFFBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2B448B2;
L_2B4488D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2B448B0u; SPILL(); f_2B43D67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B448B2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B448EE;
    goto L_2B448BB;
L_2B448BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B448EE;
    goto L_2B448C4;
L_2B448C4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2B448EA;
L_2B448CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2B448E0u; SPILL(); f_2B43D38(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B448EE;
    goto L_2B448EA;
L_2B448EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B448CC;
    goto L_2B448EE;
L_2B448EE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4490A;
    goto L_2B448F7;
L_2B448F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44902u; SPILL(); f_2B07650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFBC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f)));
L_2B44909:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4490A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFBE4u), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B4494D;
    goto L_2B4491E;
L_2B4491E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2B43E9C;
L_2B44931:
    esp -= 4; M32(esp) = 0x2B44936u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44941u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2B43E5E;
L_2B4494D:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44960;
    goto L_2B44956;
L_2B44956:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B44960:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2B44966:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44973u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B43E5Eu: goto L_2B43E5E; case 0x2B43E60u: goto L_2B43E60; case 0x2B43E6Au: goto L_2B43E6A; case 0x2B43E9Cu: goto L_2B43E9C; case 0x2B43EB4u: goto L_2B43EB4; case 0x2B43EBDu: goto L_2B43EBD; case 0x2B43ECCu: goto L_2B43ECC; case 0x2B43ECEu: goto L_2B43ECE; case 0x2B43EEAu: goto L_2B43EEA; case 0x2B43EF1u: goto L_2B43EF1; case 0x2B43F23u: goto L_2B43F23; case 0x2B43F2Bu: goto L_2B43F2B; case 0x2B43F30u: goto L_2B43F30; case 0x2B43F35u: goto L_2B43F35; case 0x2B43F39u: goto L_2B43F39; case 0x2B43F42u: goto L_2B43F42; case 0x2B43F4Eu: goto L_2B43F4E; case 0x2B43F5Au: goto L_2B43F5A; case 0x2B43F66u: goto L_2B43F66; case 0x2B43F75u: goto L_2B43F75; case 0x2B43F80u: goto L_2B43F80; case 0x2B43F86u: goto L_2B43F86; case 0x2B43FA0u: goto L_2B43FA0; case 0x2B43FB2u: goto L_2B43FB2; case 0x2B43FCDu: goto L_2B43FCD; case 0x2B43FD9u: goto L_2B43FD9; case 0x2B43FDFu: goto L_2B43FDF; case 0x2B43FF9u: goto L_2B43FF9; case 0x2B44005u: goto L_2B44005; case 0x2B44020u: goto L_2B44020; case 0x2B44028u: goto L_2B44028; case 0x2B4402Du: goto L_2B4402D; case 0x2B44032u: goto L_2B44032; case 0x2B4403Bu: goto L_2B4403B; case 0x2B4404Au: goto L_2B4404A; case 0x2B44050u: goto L_2B44050; case 0x2B44067u: goto L_2B44067; case 0x2B44073u: goto L_2B44073; case 0x2B4407Fu: goto L_2B4407F; case 0x2B44087u: goto L_2B44087; case 0x2B4408Eu: goto L_2B4408E; case 0x2B440A6u: goto L_2B440A6; case 0x2B440ABu: goto L_2B440AB; case 0x2B440B2u: goto L_2B440B2; case 0x2B440CAu: goto L_2B440CA; case 0x2B440D3u: goto L_2B440D3; case 0x2B440DCu: goto L_2B440DC; case 0x2B440E5u: goto L_2B440E5; case 0x2B440EEu: goto L_2B440EE; case 0x2B440F7u: goto L_2B440F7; case 0x2B44100u: goto L_2B44100; case 0x2B44107u: goto L_2B44107; case 0x2B44128u: goto L_2B44128; case 0x2B44134u: goto L_2B44134; case 0x2B4413Au: goto L_2B4413A; case 0x2B44143u: goto L_2B44143; case 0x2B44145u: goto L_2B44145; case 0x2B4414Au: goto L_2B4414A; case 0x2B4414Eu: goto L_2B4414E; case 0x2B44152u: goto L_2B44152; case 0x2B4415Au: goto L_2B4415A; case 0x2B4416Du: goto L_2B4416D; case 0x2B44198u: goto L_2B44198; case 0x2B441A7u: goto L_2B441A7; case 0x2B441B7u: goto L_2B441B7; case 0x2B441C3u: goto L_2B441C3; case 0x2B441CFu: goto L_2B441CF; case 0x2B441D6u: goto L_2B441D6; case 0x2B441E1u: goto L_2B441E1; case 0x2B441E6u: goto L_2B441E6; case 0x2B44205u: goto L_2B44205; case 0x2B44209u: goto L_2B44209; case 0x2B44214u: goto L_2B44214; case 0x2B44229u: goto L_2B44229; case 0x2B44233u: goto L_2B44233; case 0x2B44249u: goto L_2B44249; case 0x2B4424Au: goto L_2B4424A; case 0x2B44259u: goto L_2B44259; case 0x2B4425Eu: goto L_2B4425E; case 0x2B44267u: goto L_2B44267; case 0x2B4426Fu: goto L_2B4426F; case 0x2B44277u: goto L_2B44277; case 0x2B4427Fu: goto L_2B4427F; case 0x2B442A3u: goto L_2B442A3; case 0x2B442DDu: goto L_2B442DD; case 0x2B442E5u: goto L_2B442E5; case 0x2B442ECu: goto L_2B442EC; case 0x2B44303u: goto L_2B44303; case 0x2B44312u: goto L_2B44312; case 0x2B44319u: goto L_2B44319; case 0x2B4432Eu: goto L_2B4432E; case 0x2B44340u: goto L_2B44340; case 0x2B4434Cu: goto L_2B4434C; case 0x2B44358u: goto L_2B44358; case 0x2B44363u: goto L_2B44363; case 0x2B4436Cu: goto L_2B4436C; case 0x2B44372u: goto L_2B44372; case 0x2B4437Bu: goto L_2B4437B; case 0x2B44384u: goto L_2B44384; case 0x2B44389u: goto L_2B44389; case 0x2B4438Eu: goto L_2B4438E; case 0x2B44397u: goto L_2B44397; case 0x2B443AAu: goto L_2B443AA; case 0x2B443B6u: goto L_2B443B6; case 0x2B443CEu: goto L_2B443CE; case 0x2B443D7u: goto L_2B443D7; case 0x2B443E3u: goto L_2B443E3; case 0x2B443EBu: goto L_2B443EB; case 0x2B443FAu: goto L_2B443FA; case 0x2B44401u: goto L_2B44401; case 0x2B4440Bu: goto L_2B4440B; case 0x2B4441Du: goto L_2B4441D; case 0x2B4442Au: goto L_2B4442A; case 0x2B4442Cu: goto L_2B4442C; case 0x2B44436u: goto L_2B44436; case 0x2B44442u: goto L_2B44442; case 0x2B4444Au: goto L_2B4444A; case 0x2B44450u: goto L_2B44450; case 0x2B4445Cu: goto L_2B4445C; case 0x2B44479u: goto L_2B44479; case 0x2B44489u: goto L_2B44489; case 0x2B44493u: goto L_2B44493; case 0x2B444F7u: goto L_2B444F7; case 0x2B44500u: goto L_2B44500; case 0x2B44514u: goto L_2B44514; case 0x2B4451Eu: goto L_2B4451E; case 0x2B44522u: goto L_2B44522; case 0x2B44536u: goto L_2B44536; case 0x2B4453Bu: goto L_2B4453B; case 0x2B4454Cu: goto L_2B4454C; case 0x2B44552u: goto L_2B44552; case 0x2B4455Cu: goto L_2B4455C; case 0x2B44564u: goto L_2B44564; case 0x2B4456Du: goto L_2B4456D; case 0x2B44575u: goto L_2B44575; case 0x2B4457Eu: goto L_2B4457E; case 0x2B44588u: goto L_2B44588; case 0x2B4459Fu: goto L_2B4459F; case 0x2B445C4u: goto L_2B445C4; case 0x2B445D0u: goto L_2B445D0; case 0x2B445D8u: goto L_2B445D8; case 0x2B445E3u: goto L_2B445E3; case 0x2B445E9u: goto L_2B445E9; case 0x2B445EDu: goto L_2B445ED; case 0x2B445F0u: goto L_2B445F0; case 0x2B445F8u: goto L_2B445F8; case 0x2B445FBu: goto L_2B445FB; case 0x2B445FDu: goto L_2B445FD; case 0x2B44603u: goto L_2B44603; case 0x2B44608u: goto L_2B44608; case 0x2B4460Cu: goto L_2B4460C; case 0x2B4460Eu: goto L_2B4460E; case 0x2B44612u: goto L_2B44612; case 0x2B44623u: goto L_2B44623; case 0x2B44633u: goto L_2B44633; case 0x2B44635u: goto L_2B44635; case 0x2B4463Eu: goto L_2B4463E; case 0x2B4464Au: goto L_2B4464A; case 0x2B4465Eu: goto L_2B4465E; case 0x2B44664u: goto L_2B44664; case 0x2B4466Au: goto L_2B4466A; case 0x2B44670u: goto L_2B44670; case 0x2B44676u: goto L_2B44676; case 0x2B44686u: goto L_2B44686; case 0x2B4468Cu: goto L_2B4468C; case 0x2B446AEu: goto L_2B446AE; case 0x2B446B4u: goto L_2B446B4; case 0x2B446B9u: goto L_2B446B9; case 0x2B446DAu: goto L_2B446DA; case 0x2B446DEu: goto L_2B446DE; case 0x2B446E5u: goto L_2B446E5; case 0x2B446FCu: goto L_2B446FC; case 0x2B44700u: goto L_2B44700; case 0x2B4470Bu: goto L_2B4470B; case 0x2B4471Du: goto L_2B4471D; case 0x2B44724u: goto L_2B44724; case 0x2B44727u: goto L_2B44727; case 0x2B4472Bu: goto L_2B4472B; case 0x2B44731u: goto L_2B44731; case 0x2B44733u: goto L_2B44733; case 0x2B44739u: goto L_2B44739; case 0x2B44746u: goto L_2B44746; case 0x2B44750u: goto L_2B44750; case 0x2B44757u: goto L_2B44757; case 0x2B4475Bu: goto L_2B4475B; case 0x2B4475Fu: goto L_2B4475F; case 0x2B44763u: goto L_2B44763; case 0x2B44767u: goto L_2B44767; case 0x2B44769u: goto L_2B44769; case 0x2B4477Bu: goto L_2B4477B; case 0x2B44797u: goto L_2B44797; case 0x2B44799u: goto L_2B44799; case 0x2B447B7u: goto L_2B447B7; case 0x2B447BBu: goto L_2B447BB; case 0x2B447EAu: goto L_2B447EA; case 0x2B447F3u: goto L_2B447F3; case 0x2B447FBu: goto L_2B447FB; case 0x2B44815u: goto L_2B44815; case 0x2B44819u: goto L_2B44819; case 0x2B44822u: goto L_2B44822; case 0x2B4482Cu: goto L_2B4482C; case 0x2B44832u: goto L_2B44832; case 0x2B44860u: goto L_2B44860; case 0x2B44882u: goto L_2B44882; case 0x2B44884u: goto L_2B44884; case 0x2B4488Du: goto L_2B4488D; case 0x2B448B2u: goto L_2B448B2; case 0x2B448BBu: goto L_2B448BB; case 0x2B448C4u: goto L_2B448C4; case 0x2B448CCu: goto L_2B448CC; case 0x2B448EAu: goto L_2B448EA; case 0x2B448EEu: goto L_2B448EE; case 0x2B448F7u: goto L_2B448F7; case 0x2B44909u: goto L_2B44909; case 0x2B4490Au: goto L_2B4490A; case 0x2B4491Eu: goto L_2B4491E; case 0x2B44931u: goto L_2B44931; case 0x2B4494Du: goto L_2B4494D; case 0x2B44956u: goto L_2B44956; case 0x2B44960u: goto L_2B44960; case 0x2B44966u: goto L_2B44966; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B44976(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44976:
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    SPILL(); rt_int3(c, 0x2B4497Au);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(edi))), &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0xB4u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(ecx >> 8)), &f));
    /* bcd aas */
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    M16((uint32_t)(edi)) = c->fpu_cw;
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    TS8((uint32_t)(eax + 0xFFFFFFB4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFB4u)) & ((uint8_t)eax)), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), TL8((uint32_t)(eax)), &f)) << 8);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x2u) << 8);
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x2B7F038u);
L_2B449A1:
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2B6807Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B449C8;
    goto L_2B449AB;
L_2B449AB:
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2B68078u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F08Cu)); esp -= 4; M32(esp) = 0x2B449C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B449D4;
    goto L_2B449C8;
L_2B449C8:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2B449A1;
    goto L_2B449CE;
L_2B449CE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2B449D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B449D4:
    TS32((uint32_t)(esi*8 + 0x2B68078u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0x2B68078u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B449D1;
}

void f_2B44996(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44996:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x2B7F038u);
L_2B449A1:
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2B6807Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B449C8;
    goto L_2B449AB;
L_2B449AB:
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2B68078u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F08Cu)); esp -= 4; M32(esp) = 0x2B449C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B449D4;
    goto L_2B449C8;
L_2B449C8:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2B449A1;
    goto L_2B449CE;
L_2B449CE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2B449D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B449D4:
    TS32((uint32_t)(esi*8 + 0x2B68078u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0x2B68078u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B449D1;
}

void f_2B44A37(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44A37:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax*8 + 0x2B68078u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F05Cu)); esp -= 4; M32(esp) = 0x2B44A4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44A4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44A4E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62DE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44A5Au; SPILL(); f_2B3E960(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2B64920u)), ebx, &f);
    if (!f.zf) goto L_2B44A82;
    goto L_2B44A6A;
L_2B44A6A:
    esp -= 4; M32(esp) = 0x2B44A6Fu; SPILL(); f_2B3D371(c); RELOAD();
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44A76u; SPILL(); f_2B3D1C2(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44A80u; SPILL(); f_2B3E6BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44A82:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0x2B68078u));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_2B44A94;
    goto L_2B44A90;
L_2B44A90:
    eax = (uint32_t)(edi);
    goto L_2B44B01;
L_2B44A94:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44A9Bu; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2B44AB1;
    goto L_2B44AA2;
L_2B44AA2:
    esp -= 4; M32(esp) = 0x2B44AA7u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B44B01;
L_2B44AB1:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44AB8u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_2B44AEB;
    goto L_2B44AC0;
L_2B44AC0:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F08Cu)); esp -= 4; M32(esp) = 0x2B44ACCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44AE7;
    goto L_2B44AD0;
L_2B44AD0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44AD6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B44ADCu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    goto L_2B44AF2;
L_2B44AE7:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2B44AF2;
L_2B44AEB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44AF1u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44AF2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B44AFEu; SPILL(); f_2B44B07(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B44B01:
    esp -= 4; M32(esp) = 0x2B44B06u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B44B07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44B07:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44B0Eu; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44B10:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8 + 0x2B68078u));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44B38;
    goto L_2B44B25;
L_2B44B25:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44B2Bu; SPILL(); f_2B44A4E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44B38;
    goto L_2B44B30;
L_2B44B30:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44B37u; SPILL(); f_2B3E939(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44B38:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F058u)); esp -= 4; M32(esp) = 0x2B44B40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44B43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44B43:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B44B58;
    goto L_2B44B51;
L_2B44B51:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44B6B;
    goto L_2B44B58;
L_2B44B58:
    esp -= 4; M32(esp) = 0x2B44B5Du; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B44B62:
    esp -= 4; M32(esp) = 0x2B44B67u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B44B9E;
L_2B44B6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44B76;
    goto L_2B44B72;
L_2B44B72:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_2B44B58;
L_2B44B76:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_2B44B7A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B44B87;
    goto L_2B44B84;
L_2B44B84:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B44B7A;
    goto L_2B44B87;
L_2B44B87:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44B9C;
    goto L_2B44B8B;
L_2B44B8B:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2B44B93u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2B44B62;
L_2B44B9C:
    eax = (uint32_t)(logic32(0, &f));
L_2B44B9E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44BA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44BA2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44BB6;
    goto L_2B44BB4;
L_2B44BB4:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_2B44BB6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B44BD1;
    goto L_2B44BBA;
L_2B44BBA:
    esp -= 4; M32(esp) = 0x2B44BBFu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44BCAu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B44D61;
L_2B44BD1:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B44BE3;
    goto L_2B44BD7;
L_2B44BD7:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2B44BBA;
    goto L_2B44BDD;
L_2B44BDD:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B44BBA;
    goto L_2B44BE3;
L_2B44BE3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B44BEC:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x2B44BF9u; SPILL(); f_2B43CE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44BEC;
    goto L_2B44BFF;
L_2B44BFF:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_2B44C0B;
    goto L_2B44C05;
L_2B44C05:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x2u), &f));
    goto L_2B44C11;
L_2B44C0B:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_2B44C17;
    goto L_2B44C11;
L_2B44C11:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2B44C17:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44C4A;
    goto L_2B44C1D;
L_2B44C1D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44C23u; SPILL(); f_2B4A187(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44C31;
    goto L_2B44C28;
L_2B44C28:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    goto L_2B44C6F;
L_2B44C31:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B44C43;
    goto L_2B44C39;
L_2B44C39:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2B44C43;
    goto L_2B44C3E;
L_2B44C3E:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_2B44C6F;
L_2B44C43:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
L_2B44C4A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_2B44C6F;
    goto L_2B44C50;
L_2B44C50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44C56u; SPILL(); f_2B4A187(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44C6F;
    goto L_2B44C5B;
L_2B44C5B:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B44C68;
    goto L_2B44C63;
L_2B44C63:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_2B44C6F;
    goto L_2B44C68;
L_2B44C68:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_2B44C6F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
L_2B44C7C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44C82u; SPILL(); f_2B4A187(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B44CB1;
    goto L_2B44C88;
L_2B44C88:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B44C96;
    goto L_2B44C90;
L_2B44C90:
    (void)sub16(((uint16_t)esi), (uint16_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_2B44C9F;
    goto L_2B44C96;
L_2B44C96:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2B44CD0;
    goto L_2B44C9F;
L_2B44C9F:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_2B44CAE;
    goto L_2B44CAB;
L_2B44CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_2B44CAE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
L_2B44CB1:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2B44CD0;
    goto L_2B44CB6;
L_2B44CB6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_2B44CE9;
    goto L_2B44CBF;
L_2B44CBF:
    if (!f.zf) goto L_2B44CC6;
    goto L_2B44CC1;
L_2B44CC1:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_2B44CE9;
    goto L_2B44CC6;
L_2B44CC6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B44CF5;
    goto L_2B44CD0;
L_2B44CD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2B44D00;
    goto L_2B44CDA;
L_2B44CDA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B44CE3;
    goto L_2B44CE0;
L_2B44CE0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B44CE3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_2B44D4A;
L_2B44CE9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_2B44CF5:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2B44C7C;
L_2B44D00:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2B44D24;
    goto L_2B44D09;
L_2B44D09:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B44D4A;
    goto L_2B44D0D;
L_2B44D0D:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_2B44D1B;
    goto L_2B44D12;
L_2B44D12:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_2B44D24;
    goto L_2B44D1B;
L_2B44D1B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44D4A;
    goto L_2B44D1F;
L_2B44D1F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_2B44D4A;
    goto L_2B44D24;
L_2B44D24:
    esp -= 4; M32(esp) = 0x2B44D29u; SPILL(); f_2B3D58D(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_2B44D3B;
    goto L_2B44D35;
L_2B44D35:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B44D4A;
L_2B44D3B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2B44D4A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44D55;
    goto L_2B44D53;
L_2B44D53:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_2B44D55:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B44D5E;
    goto L_2B44D5B;
L_2B44D5B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_2B44D5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B44D61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B44D64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44D64:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44D79u; SPILL(); f_2B44BA2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44D7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44D7E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B44D86:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2B44D86;
    goto L_2B44D91;
L_2B44D91:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44D99(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44D99:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2B44DEE;
    goto L_2B44DA5;
L_2B44DA5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2B44DDD;
    goto L_2B44DAF;
L_2B44DAF:
    esp -= 4; M32(esp) = 0x2B44DB4u; SPILL(); f_2B07690(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44DC0;
    goto L_2B44DBC;
L_2B44DBC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B44DC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44DD8u; SPILL(); f_2B39E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B44DEC;
L_2B44DDD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44DE3u; SPILL(); f_2B076E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44DBC;
    goto L_2B44DEA;
L_2B44DEA:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B44DEC:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_2B44DEE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44DF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44DF3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFF00u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B44E1C;
    goto L_2B44E02;
L_2B44E02:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44E13u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44E1C;
    goto L_2B44E18;
L_2B44E18:
    eax = (uint32_t)(esi);
    goto L_2B44E26;
L_2B44E1C:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_2B44E26:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44E29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44E29:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_2B44E3F;
    goto L_2B44E39;
L_2B44E39:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2B4A4D2;
L_2B44E3F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4A4D2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(edi);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B4A663;
    goto L_2B4A4FD;
L_2B4A4FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B4A514;
    goto L_2B4A504;
L_2B4A504:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2B4A663;
    goto L_2B4A50C;
L_2B4A50C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2B4A663;
    goto L_2B4A514;
L_2B4A514:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4A521;
    goto L_2B4A51A;
L_2B4A51A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A520u; SPILL(); f_2B49000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A521:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4A636;
    goto L_2B4A52B;
L_2B4A52B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A531u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)0x2B68028u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A56F;
    goto L_2B4A53C;
L_2B4A53C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A542u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A56F;
    goto L_2B4A548;
L_2B4A548:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A54Eu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A55Eu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4A571;
L_2B4A56F:
    eax = (uint32_t)(ebx);
L_2B4A571:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B4A633;
    goto L_2B4A57B;
L_2B4A57B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A581u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A5BA;
    goto L_2B4A587;
L_2B4A587:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A58Du; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A5BA;
    goto L_2B4A593;
L_2B4A593:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A599u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A5A9u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4A5BC;
L_2B4A5BA:
    eax = (uint32_t)(ebx);
L_2B4A5BC:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (f.zf) goto L_2B4A5D3;
    goto L_2B4A5C2;
L_2B4A5C2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)(edx >> 8)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_2B4A5F2;
L_2B4A5D3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A5E5u; SPILL(); f_2B493BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4A663;
    goto L_2B4A5EC;
L_2B4A5EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B4A5F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (!f.cf) goto L_2B4A608;
    goto L_2B4A5FB;
L_2B4A5FB:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4A663;
    goto L_2B4A601;
L_2B4A601:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4A663;
    goto L_2B4A606;
L_2B4A606:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_2B4A608:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B4A61F;
    goto L_2B4A60F;
L_2B4A60F:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFF5u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    if (!f.sf) goto L_2B4A60F;
    goto L_2B4A61C;
L_2B4A61C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2B4A61F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    goto L_2B4A665;
L_2B4A633:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B4A636:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (!f.cf) goto L_2B4A64E;
    goto L_2B4A640;
L_2B4A640:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4A663;
    goto L_2B4A646;
L_2B4A646:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_2B4A663;
    goto L_2B4A64C;
L_2B4A64C:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B4A64E:
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFEu, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2B4A674;
    goto L_2B4A659;
L_2B4A659:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B4A677;
    goto L_2B4A65E;
L_2B4A65E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B4A663:
    eax = (uint32_t)(edi);
L_2B4A665:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4A672u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B4A674:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
L_2B4A677:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    goto L_2B4A665;
}

void f_2B44E41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44E41:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B44E47:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x2B44E51u; SPILL(); f_2B4A327(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B44E6D;
    goto L_2B44E5F;
L_2B44E5F:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44E67u; SPILL(); f_2B43CE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44E47;
    goto L_2B44E6D;
L_2B44E6D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B44E73(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B44E73:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x338u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD20u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFCF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2B44EF1;
    goto L_2B44ED9;
L_2B44ED9:
    esp -= 4; M32(esp) = 0x2B44EDEu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B44EE9u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B45F3A;
L_2B44EF1:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B44ED9;
    goto L_2B44EF5;
L_2B44EF5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    esp -= 4; M32(esp) = 0x2B44F03u; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.zf) goto L_2B45F21;
    goto L_2B44F22;
L_2B44F22:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B44F29:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2B44F33u; SPILL(); f_2B43CE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B44F7B;
    goto L_2B44F39;
L_2B44F39:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x2B44F56u; SPILL(); f_2B44E41(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44F60u; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B44F62:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B44F70u; SPILL(); f_2B43CE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B44F62;
    goto L_2B44F76;
L_2B44F76:
    goto L_2B45E8A;
L_2B44F7B:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B45E3B;
    goto L_2B44F8A;
L_2B44F8A:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_2B45E2D;
    goto L_2B44F94;
L_2B44F94:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
L_2B44FEB:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2B45025;
    goto L_2B44FF9;
L_2B44FF9:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45002u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45025;
    goto L_2B45007;
L_2B45007:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(eax);
    goto L_2B450EF;
L_2B45025:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B450B2;
    goto L_2B4502E;
L_2B4502E:
    if (f.zf) goto L_2B450EF;
    goto L_2B45034;
L_2B45034:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_2B450AA;
    goto L_2B45039;
L_2B45039:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_2B450EF;
    goto L_2B45042;
L_2B45042:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2B45057;
    goto L_2B45047;
L_2B45047:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_2B450C1;
    goto L_2B4504C;
L_2B4504C:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    goto L_2B450EF;
L_2B45057:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    (void)sub32(ecx, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2B4507E;
    goto L_2B45060;
L_2B45060:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2B4507E;
    goto L_2B45067;
L_2B45067:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_2B4506A:
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(esi);
    goto L_2B450EF;
L_2B4507E:
    (void)sub32(ecx, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2B4508F;
    goto L_2B45083;
L_2B45083:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2B4508F;
    goto L_2B4508A;
L_2B4508A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    goto L_2B450EF;
L_2B4508F:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2B450EF;
    goto L_2B45094;
L_2B45094:
    (void)sub32(ecx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B450EF;
    goto L_2B45099;
L_2B45099:
    (void)sub32(ecx, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2B450EF;
    goto L_2B4509E;
L_2B4509E:
    (void)sub32(ecx, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B450EF;
    goto L_2B450A3;
L_2B450A3:
    (void)sub32(ecx, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_2B450C1;
    goto L_2B450A8;
L_2B450A8:
    goto L_2B450EF;
L_2B450AA:
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), &f));
    goto L_2B450EF;
L_2B450B2:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2B450E3;
    goto L_2B450B7;
L_2B450B7:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2B450C9;
    goto L_2B450BC;
L_2B450BC:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_2B450DB;
    goto L_2B450C1;
L_2B450C1:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
    goto L_2B450EF;
L_2B450C9:
    (void)sub16(TL16((uint32_t)(edi + 0x2u)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2B450D5;
    goto L_2B450D0;
L_2B450D0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2B4506A;
L_2B450D5:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
L_2B450DB:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
    goto L_2B450EF;
L_2B450E3:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
L_2B450EF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B44FEB;
    goto L_2B450FC;
L_2B450FC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_2B45122;
    goto L_2B4510B;
L_2B4510B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
L_2B45122:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_2B45153;
    goto L_2B45138;
L_2B45138:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if (f.zf) goto L_2B4514C;
    goto L_2B45140;
L_2B45140:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.zf) goto L_2B45153;
    goto L_2B4514C;
L_2B4514C:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0xFFu);
L_2B45153:
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2B451B6;
    goto L_2B45164;
L_2B45164:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B45181;
    goto L_2B45169;
L_2B45169:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_2B45181;
    goto L_2B4516E;
L_2B4516E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x2B4517Fu; SPILL(); f_2B44E41(c); RELOAD();
    goto L_2B45192;
L_2B45181:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45192u; SPILL(); f_2B4A327(c); RELOAD();
L_2B45192:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B451AA;
L_2B451AA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
L_2B451B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD0Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B451CD;
    goto L_2B451C0;
L_2B451C0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B45EAB;
    goto L_2B451CD;
L_2B451CD:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B457BC;
    goto L_2B451D6;
L_2B451D6:
    if (f.zf) goto L_2B45B1C;
    goto L_2B451DC;
L_2B451DC:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B456BB;
    goto L_2B451E5;
L_2B451E5:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2B45B1C;
    goto L_2B451F0;
L_2B451F0:
    if ((f.zf || f.sf != f.of)) goto L_2B457E6;
    goto L_2B451F6;
L_2B451F6:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B45245;
    goto L_2B451FB;
L_2B451FB:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2B45221;
    goto L_2B45200;
L_2B45200:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_2B457E6;
    goto L_2B45209;
L_2B45209:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD38u)));
    if (f.zf) goto L_2B45DEA;
    goto L_2B4521C;
L_2B4521C:
    goto L_2B45E16;
L_2B45221:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(eax);
L_2B45227:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B4595D;
    goto L_2B45239;
L_2B45239:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B45965;
L_2B45245:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B4525F;
    goto L_2B45253;
L_2B45253:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2B4526B;
L_2B4525F:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B4528C;
    goto L_2B4526B;
L_2B4526B:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45282u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_2B4528C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4529C;
    goto L_2B45295;
L_2B45295:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) | (uint32_t)0xFFFFFFFFu), &f));
L_2B4529C:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2B45338;
    goto L_2B452AC;
L_2B452AC:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B452B9u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45338;
    goto L_2B452BE;
L_2B452BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45338;
    goto L_2B452CE;
L_2B452CE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2B45307u; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45312;
L_2B45312:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45323u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2B452AC;
    goto L_2B45338;
L_2B45338:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    eax = (uint32_t)(esi);
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B4545A;
    goto L_2B4535B;
L_2B4535B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4545A;
    goto L_2B4536F;
L_2B4536F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45380u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2B453B4u; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B453BF;
L_2B453BF:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2B4545A;
    goto L_2B453CF;
L_2B453CF:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B453DCu; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4545A;
    goto L_2B453E1;
L_2B453E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4545A;
    goto L_2B453F1;
L_2B453F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2B45429u; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45434;
L_2B45434:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45445u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2B453CF;
    goto L_2B4545A;
L_2B4545A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B455FB;
    goto L_2B45467;
L_2B45467:
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (f.zf) goto L_2B45483;
    goto L_2B45473;
L_2B45473:
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B455FB;
    goto L_2B45483;
L_2B45483:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B455FB;
    goto L_2B45497;
L_2B45497:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2B454C5u; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B454D0;
L_2B454D0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B454E1u; SPILL(); f_2B4A327(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B45521;
    goto L_2B454F3;
L_2B454F3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45514u; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B4551F;
L_2B4551F:
    goto L_2B4552D;
L_2B45521:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B45560;
    goto L_2B4552D;
L_2B4552D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B45545;
    goto L_2B4553D;
L_2B4553D:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) & eax), &f));
    goto L_2B45560;
L_2B45545:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45556u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_2B45560:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2B455FB;
    goto L_2B45570;
L_2B45570:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4557Du; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B455FB;
    goto L_2B45582;
L_2B45582:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B455FB;
    goto L_2B45592;
L_2B45592:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2B455CAu; SPILL(); f_2B44D99(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B455D5;
L_2B455D5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B455E6u; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2B45570;
    goto L_2B455FB;
L_2B455FB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45612u; SPILL(); f_2B44E29(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B45EBE;
    goto L_2B45621;
L_2B45621:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45E16;
    goto L_2B4562E;
L_2B4562E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(esi + esi + 0x2u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2B45650u; SPILL(); f_2B07670(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B4565B;
L_2B4565B:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4566Fu; SPILL(); f_2B4A9A5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B45688;
    goto L_2B45676;
L_2B45676:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2B45E98;
    goto L_2B4567F;
L_2B4567F:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (f.zf) goto L_2B45E98;
    goto L_2B45688;
L_2B45688:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD2Eu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2B6770Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C4u)); esp -= 4; M32(esp) = 0x2B456ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B456ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B456B3u; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_2B45E16;
L_2B456BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B456CF;
    goto L_2B456BF;
L_2B456BF:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)((uint32_t)0x1u);
L_2B456CF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B456DF;
    goto L_2B456D8;
L_2B456D8:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_2B456DF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B456F8u; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B456FA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B45717;
    goto L_2B45703;
L_2B45703:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45ACA;
    goto L_2B45717;
L_2B45717:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45728u; SPILL(); f_2B4A327(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B45AB6;
    goto L_2B45740;
L_2B45740:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B45797;
    goto L_2B45745;
L_2B45745:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_2B4575D;
    goto L_2B4574A;
L_2B4574A:
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if (f.cf) goto L_2B45758;
    goto L_2B4574F;
L_2B4574F:
    (void)sub32(edx, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_2B45AB6;
    goto L_2B45758;
L_2B45758:
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2B45797;
    goto L_2B4575D;
L_2B4575D:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_2B45AB6;
    goto L_2B45766;
L_2B45766:
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD17u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    (void)logic32((uint32_t)(eax & ebx), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    if (f.zf) goto L_2B45AB6;
    goto L_2B45797;
L_2B45797:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45AAE;
    goto L_2B457A4;
L_2B457A4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45A65;
    goto L_2B457B1;
L_2B457B1:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2B45AA3;
L_2B457BC:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_2B45B15;
    goto L_2B457C7;
L_2B457C7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B456CF;
    goto L_2B457D0;
L_2B457D0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B45B1C;
    goto L_2B457D8;
L_2B457D8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B45227;
    goto L_2B457E1;
L_2B457E1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2B45819;
    goto L_2B457E6;
L_2B457E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    (void)sub16(TL16((uint32_t)(edi)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B45EA2;
    goto L_2B457F5;
L_2B457F5:
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45E16;
    goto L_2B45808;
L_2B45808:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCDCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
    goto L_2B45E16;
L_2B45819:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B45829;
    goto L_2B45822;
L_2B45822:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_2B45829:
    { uint32_t v_ = 0x5Eu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_2B4583E;
    goto L_2B45834;
L_2B45834:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0xFFu);
L_2B4583E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B4586D;
    goto L_2B45848;
L_2B45848:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45852u; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45861;
L_2B45861:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
L_2B4586D:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4587Au; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_2B45893;
    goto L_2B45885;
L_2B45885:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x20u));
    goto L_2B4592D;
L_2B45893:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD8u)));
    goto L_2B4592D;
L_2B4589E:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B4591C;
    goto L_2B458AC;
L_2B458AC:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_2B4591C;
    goto L_2B458B1;
L_2B458B1:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B4591C;
    goto L_2B458BC;
L_2B458BC:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2B458C8;
    goto L_2B458C6;
L_2B458C6:
    goto L_2B458CD;
L_2B458C8:
    ecx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(eax);
L_2B458CD:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_2B45902;
    goto L_2B458D8;
L_2B458D8:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(eax);
L_2B458E8:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    if (!f.zf) goto L_2B458E8;
    goto L_2B45902;
L_2B45902:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFD10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    edx = (uint32_t)(logic32(0, &f));
    goto L_2B4592D;
L_2B4591C:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)ebx)), &f)));
L_2B4592D:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B4589E;
    goto L_2B4593C;
L_2B4593C:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45946;
L_2B45946:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_2B456DF;
L_2B4595D:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B45995;
    goto L_2B45965;
L_2B45965:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2B4597A;
    goto L_2B4596D;
L_2B4596D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4597A;
    goto L_2B45971;
L_2B45971:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B45995;
L_2B4597A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B4598Bu; SPILL(); f_2B4A327(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2B45995:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B45B6B;
    goto L_2B459A1;
L_2B459A1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B459B2u; SPILL(); f_2B4A327(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B45A20;
    goto L_2B459C4;
L_2B459C4:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B45A20;
    goto L_2B459CC;
L_2B459CC:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), esi, &f);
    if (f.zf) goto L_2B45A04;
    goto L_2B459DE;
L_2B459DE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B459F5;
    goto L_2B459E7;
L_2B459E7:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2B459F5;
    goto L_2B459EF;
L_2B459EF:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_2B459F5:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_2B45B6B;
L_2B45A04:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45A16u; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2B45B65;
L_2B45A20:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45A31u; SPILL(); f_2B4A327(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2B45A5A;
    goto L_2B45A44;
L_2B45A44:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_2B45A5A;
    goto L_2B45A54;
L_2B45A54:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_2B45A5A:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(esi);
    goto L_2B45B6B;
L_2B45A65:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45A7Cu; SPILL(); f_2B493BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45A9D;
    goto L_2B45A83;
L_2B45A83:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2B45A91;
    goto L_2B45A88;
L_2B45A88:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_2B456FA;
    goto L_2B45A91;
L_2B45A91:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2B45E9D;
L_2B45A9D:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFD10u)), &f));
L_2B45AA3:
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    goto L_2B456FA;
L_2B45AAE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2B456FA;
L_2B45AB6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45AC8u; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45ACA:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45AD2;
L_2B45AD2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45E16;
    goto L_2B45ADF;
L_2B45ADF:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2B45E16;
    goto L_2B45AEE;
L_2B45AEE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45B07;
    goto L_2B45AF7;
L_2B45AF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_2B45E16;
L_2B45B07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_2B45E16;
L_2B45B15:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
L_2B45B1C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B45B33;
    goto L_2B45B2A;
L_2B45B2A:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B45B3B;
L_2B45B33:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B45B6B;
    goto L_2B45B3B;
L_2B45B3B:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2B45B50;
    goto L_2B45B43;
L_2B45B43:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B45B50;
    goto L_2B45B47;
L_2B45B47:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_2B45B6B;
L_2B45B50:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45B61u; SPILL(); f_2B4A327(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
L_2B45B65:
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2B45B6B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B45CDB;
    goto L_2B45B78;
L_2B45B78:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45CA4;
    goto L_2B45B85;
L_2B45B85:
    edi = (uint32_t)((uint32_t)0xFF00u);
L_2B45B8A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B45C05;
    goto L_2B45B93;
L_2B45B93:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2B45C05;
    goto L_2B45B9C;
L_2B45B9C:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_2B45C90;
    goto L_2B45BA4;
L_2B45BA4:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45BADu; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45C90;
    goto L_2B45BB6;
L_2B45BB6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B45BE6;
    goto L_2B45BBF;
L_2B45BBF:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_2B45C90;
    goto L_2B45BCB;
L_2B45BCB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    goto L_2B45C44;
L_2B45BE6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD04u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45BFBu; SPILL(); f_2B3AA80(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(edx);
    goto L_2B45C44;
L_2B45C05:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_2B45C90;
    goto L_2B45C0D;
L_2B45C0D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45C16u; SPILL(); f_2B39A25(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45C90;
    goto L_2B45C1B;
L_2B45C1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B45C3Au; SPILL(); f_2B44DF3(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2B45C44:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFD08u)), edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    if (f.zf) goto L_2B45C70;
    goto L_2B45C68;
L_2B45C68:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_2B45CA4;
    goto L_2B45C70;
L_2B45C70:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45C81u; SPILL(); f_2B4A327(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_2B45B8A;
L_2B45C90:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45CA2u; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45CA4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (f.zf) goto L_2B45DB8;
    goto L_2B45CB7;
L_2B45CB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(ecx);
    goto L_2B45DB8;
L_2B45CDB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (!f.zf) goto L_2B45DAD;
    goto L_2B45CEE;
L_2B45CEE:
    esi = (uint32_t)((uint32_t)0xFF00u);
L_2B45CF3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2B45D36;
    goto L_2B45CFC;
L_2B45CFC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2B45D36;
    goto L_2B45D05;
L_2B45D05:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_2B45D99;
    goto L_2B45D0D;
L_2B45D0D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45D16u; SPILL(); f_2B399A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45D99;
    goto L_2B45D1B;
L_2B45D1B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2B45D31;
    goto L_2B45D24;
L_2B45D24:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_2B45D99;
    goto L_2B45D2C;
L_2B45D2C:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_2B45D5B;
L_2B45D31:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B45D5B;
L_2B45D36:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_2B45D99;
    goto L_2B45D3A;
L_2B45D3A:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45D43u; SPILL(); f_2B39A25(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B45D99;
    goto L_2B45D48;
L_2B45D48:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2B45D51u; SPILL(); f_2B44DF3(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2B45D5B:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)((uint32_t)(edi + eax + 0xFFFFFFD0u));
    if (f.zf) goto L_2B45D79;
    goto L_2B45D71;
L_2B45D71:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_2B45DAD;
    goto L_2B45D79;
L_2B45D79:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45D8Au; SPILL(); f_2B4A327(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_2B45CF3;
L_2B45D99:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45DABu; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45DAD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45DB8;
    goto L_2B45DB6;
L_2B45DB6:
    edi = (uint32_t)(neg32(edi, &f));
L_2B45DB8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_2B45DC8;
    goto L_2B45DC1;
L_2B45DC1:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD1Cu)) & (uint32_t)0x0u), &f));
L_2B45DC8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B45EBE;
    goto L_2B45DD5;
L_2B45DD5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B45E16;
    goto L_2B45DDE;
L_2B45DDE:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
L_2B45DEA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B45E06;
    goto L_2B45DF3;
L_2B45DF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_2B45E16;
L_2B45E06:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45E13;
    goto L_2B45E0F;
L_2B45E0F:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2B45E16;
L_2B45E13:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_2B45E16:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_2B45E67;
L_2B45E2D:
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B45E3B;
    goto L_2B45E32;
L_2B45E32:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (!f.zf) goto L_2B45E3B;
    goto L_2B45E38;
L_2B45E38:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2B45E3B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2B45E4Cu; SPILL(); f_2B4A327(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B45EAB;
    goto L_2B45E67;
L_2B45E67:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B45E8A;
    goto L_2B45E75;
L_2B45E75:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_2B45EBE;
    goto L_2B45E7B;
L_2B45E7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), (uint16_t)0x6Eu, &f);
    if (!f.zf) goto L_2B45EBE;
    goto L_2B45E88;
L_2B45E88:
    edi = (uint32_t)(eax);
L_2B45E8A:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2B44F29;
    goto L_2B45E96;
L_2B45E96:
    goto L_2B45EBE;
L_2B45E98:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B45E9D:
    esp -= 4; M32(esp) = 0x2B45EA2u; SPILL(); f_2B39E02(c); RELOAD();
L_2B45EA2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2B45EB7;
L_2B45EAB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
L_2B45EB7:
    esp -= 4; M32(esp) = 0x2B45EBCu; SPILL(); f_2B44E29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45EBE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCE0u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B45ED4;
    goto L_2B45EC8;
L_2B45EC8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45ED3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45ED4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCF0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B45EE9;
    goto L_2B45EDD;
L_2B45EDD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45EE8u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B45EE9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2B45F21;
    goto L_2B45EF7;
L_2B45EF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B45F0C;
    goto L_2B45F01;
L_2B45F01:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD26u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2B45F0C;
    goto L_2B45F09;
L_2B45F09:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B45F0C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45F3A;
    goto L_2B45F15;
L_2B45F15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B45F3A;
L_2B45F21:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B45F34;
    goto L_2B45F2A;
L_2B45F2A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B45F34:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
L_2B45F3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B45F46u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B0AC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0AC00u: goto L_2B0AC00; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0AC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0AC10u: goto L_2B0AC10; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0AC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0AC20u: goto L_2B0AC20; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0AC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0AC30u: goto L_2B0AC30; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0AC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0AC40u: goto L_2B0AC40; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0AC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AC50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2B0AC8A;
    goto L_2B0AC60;
L_2B0AC60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AC7C;
    goto L_2B0AC66;
L_2B0AC66:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0AC76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0AC7C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0AC8A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0ACA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0ACA0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B693E4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0AD0D;
    goto L_2B0ACAA;
L_2B0ACAA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_2B0ACB0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B69370u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2B6940Cu)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_2B0AD0B;
    goto L_2B0ACC0;
L_2B0ACC0:
    eax = (uint32_t)(TL32((uint32_t)(0x2B693D8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0ACE3;
    goto L_2B0ACCF;
L_2B0ACCF:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0ACE0u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0ACE3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6494Cu)));
    TS32((uint32_t)(0x2B693E4u), (uint32_t)(dec32(TL32((uint32_t)(0x2B693E4u)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0ACF6u; SPILL(); f_2B07AF0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AD01;
    goto L_2B0ACFA;
L_2B0ACFA:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0AD01u; SPILL(); f_2B0AA20(c); RELOAD();
L_2B0AD01:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B693E4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0ACB0;
    goto L_2B0AD0B;
L_2B0AD0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0AD0D:
    esp += 4; SPILL(); return;
}

void f_2B0AD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AD10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x10Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0AD21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    goto L_2B0AD30;
L_2B0AD30:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B693D8u);
    esp -= 4; M32(esp) = 0x2B0AD3Bu; SPILL(); f_2B0AB80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0AD30;
    goto L_2B0AD3F;
L_2B0AD3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_2B0AD4D;
    goto L_2B0AD4A;
L_2B0AD4A:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B0AD58;
    goto L_2B0AD4D;
L_2B0AD4D:
    TS32((uint32_t)(0x2B69370u), (uint32_t)(dec32(TL32((uint32_t)(0x2B69370u)), &f)));
    esp -= 4; M32(esp) = 0x2B0AD58u; SPILL(); f_2B0ACA0(c); RELOAD();
L_2B0AD58:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(edi));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B0AD6F;
    goto L_2B0AD6A;
L_2B0AD6A:
    esp -= 4; M32(esp) = 0x2B0AD6Fu; SPILL(); f_2B310B0(c); RELOAD();
L_2B0AD6F:
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0AD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52344u));
    if (f.zf) goto L_2B0AD9C;
    goto L_2B0AD92;
L_2B0AD92:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0AD99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AD9C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0ADAB;
    goto L_2B0ADA2;
L_2B0ADA2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0ADA8u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0ADAB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0ADC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52344u));
    if (f.zf) goto L_2B0ADDC;
    goto L_2B0ADD2;
L_2B0ADD2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0ADD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0ADDC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0ADEB;
    goto L_2B0ADE2;
L_2B0ADE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0ADE8u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0ADEB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0AE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B523D0u));
    if (f.zf) goto L_2B0AE1C;
    goto L_2B0AE12;
L_2B0AE12:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0AE19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AE1C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0AE2B;
    goto L_2B0AE22;
L_2B0AE22:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0AE28u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AE2B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0AE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52358u));
    if (f.zf) goto L_2B0AE5C;
    goto L_2B0AE52;
L_2B0AE52:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0AE59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AE5C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0AE6B;
    goto L_2B0AE62;
L_2B0AE62:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0AE68u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AE6B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0AE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52054u));
    if (f.zf) goto L_2B0AE9C;
    goto L_2B0AE92;
L_2B0AE92:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0AE99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AE9C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0AEAB;
    goto L_2B0AEA2;
L_2B0AEA2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0AEA8u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0AEAB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0AF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0AF4F;
    goto L_2B0AF44;
L_2B0AF44:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0AF4Fu; SPILL(); f_2B0A980(c); RELOAD();
L_2B0AF4F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0AF7B;
    goto L_2B0AF64;
L_2B0AF64:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0AF78u; SPILL(); f_2B2F450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0AF7B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0AF91;
    goto L_2B0AF84;
L_2B0AF84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2B0AF91:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B0AFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AFA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0AFA8u; SPILL(); f_2B0AD10(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0AFB7;
    goto L_2B0AFAC;
L_2B0AFAC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0AFB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B0AFB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0AFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0AFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFEu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52530u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    M32((uint32_t)(esi + 0x3Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2B0B00Du; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B0B024;
    goto L_2B0B014;
L_2B0B014:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52520u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0B022u; SPILL(); f_2B30830(c); RELOAD();
    goto L_2B0B026;
L_2B0B024:
    eax = (uint32_t)(logic32(0, &f));
L_2B0B026:
    TS32((uint32_t)(esi + 0xC40u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC44u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xC4Cu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xC50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC48u), (uint32_t)((uint32_t)0x2B524D4u));
    TS8((uint32_t)(esi + 0xC60u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xC64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC68u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC5Cu), (uint32_t)((uint32_t)0x2B524E8u));
    edi = (uint32_t)((uint32_t)(esi + 0xC5Cu));
    TS8((uint32_t)(esi + 0xC74u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xC78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC80u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC70u), (uint32_t)((uint32_t)0x2B524FCu));
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xC88u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xC8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC90u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC94u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC84u), (uint32_t)((uint32_t)0x2B52510u));
    esp -= 4; M32(esp) = 0x2B0B0CCu; SPILL(); f_2B39B60(c); RELOAD();
    { uint32_t v_ = 0xBB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B0DEu; SPILL(); f_2B39B60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0xC3Cu), (uint16_t)(((uint16_t)ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS8((uint32_t)(esi + 0xC3Eu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_2B0B104;
    goto L_2B0B0F8;
L_2B0B0F8:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2B0B104;
    goto L_2B0B0FD;
L_2B0B0FD:
    TS32((uint32_t)(eax*4 + 0x2B69360u), (uint32_t)(ebx));
L_2B0B104:
    edx = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B118u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0x2B64AF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (f.zf) goto L_2B0B177;
    goto L_2B0B149;
L_2B0B149:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B0B177;
    goto L_2B0B150;
L_2B0B150:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B0B177;
    goto L_2B0B168;
L_2B0B168:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B174u; SPILL(); f_2B2F910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0B177:
    ecx = (uint32_t)((uint32_t)0x2B0A4D0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0B1A9;
    goto L_2B0B180;
L_2B0B180:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0B190;
    goto L_2B0B186;
L_2B0B186:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0B18Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B190:
    { uint32_t v_ = 0x130u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B0A4D0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B0B1A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B0B1A9:
    edx = (uint32_t)((uint32_t)0x2B099F0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0B1E1;
    goto L_2B0B1B2;
L_2B0B1B2:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xC74u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)((uint32_t)(esi + 0xC70u));
    if (f.zf) goto L_2B0B1CB;
    goto L_2B0B1C1;
L_2B0B1C1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0B1C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B1CB:
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B099F0u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B0B1DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B0B1E1:
    eax = (uint32_t)((uint32_t)0x2B09A30u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B219;
    goto L_2B0B1EA;
L_2B0B1EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xC88u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)((uint32_t)(esi + 0xC84u));
    if (f.zf) goto L_2B0B203;
    goto L_2B0B1F9;
L_2B0B1F9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0B200u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B203:
    { uint32_t v_ = 0x67u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x2B09A30u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B0B216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B0B219:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B693ACu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), ebx, &f);
    if (f.zf) goto L_2B0B237;
    goto L_2B0B224;
L_2B0B224:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = 0x2B52494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B234u; SPILL(); f_2B2F910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0B237:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0B250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B250:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0xC84u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2B4F10Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B52054u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B0B274;
    goto L_2B0B26E;
L_2B0B26E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0B271u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B274:
    eax = (uint32_t)((uint32_t)(esi + 0xC70u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B52358u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B0B28B;
    goto L_2B0B285;
L_2B0B285:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0B288u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B28B:
    eax = (uint32_t)((uint32_t)(esi + 0xC5Cu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B523D0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B0B2A2;
    goto L_2B0B29C;
L_2B0B29C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0B29Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B2A2:
    eax = (uint32_t)((uint32_t)(esi + 0xC48u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B52344u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B0B2B9;
    goto L_2B0B2B3;
L_2B0B2B3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0B2B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B2B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0B2C8;
    goto L_2B0B2C3;
L_2B0B2C3:
    esp -= 4; M32(esp) = 0x2B0B2C8u; SPILL(); f_2B310B0(c); RELOAD();
L_2B0B2C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B5239Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0B2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0B2EBu; SPILL(); f_2B0B250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0B2FA;
    goto L_2B0B2F1;
L_2B0B2F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B2F7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B2FA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0B310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2B0B37C;
    goto L_2B0B327;
L_2B0B327:
    (void)sub32(TL32((uint32_t)(ecx + 0x108u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0B37C;
    goto L_2B0B330;
L_2B0B330:
    TS32((uint32_t)(ecx + 0x108u), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(0x2B693E4u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0B367;
    goto L_2B0B347;
L_2B0B347:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B693D8u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2B0B350:
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), esi, &f);
    if (!f.zf) goto L_2B0B35B;
    goto L_2B0B355;
L_2B0B355:
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), edi, &f);
    if (f.zf) goto L_2B0B362;
    goto L_2B0B35B;
L_2B0B35B:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2B0B350;
    goto L_2B0B360;
L_2B0B360:
    goto L_2B0B367;
L_2B0B362:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0B376;
    goto L_2B0B367;
L_2B0B367:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B693D8u);
    esp -= 4; M32(esp) = 0x2B0B376u; SPILL(); f_2B0AF30(c); RELOAD();
L_2B0B376:
    esp -= 4; M32(esp) = 0x2B0B37Bu; SPILL(); f_2B0ACA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0B37C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0B390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B390:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0xCu))), &f));
    if (f.zf) goto L_2B0B437;
    goto L_2B0B39F;
L_2B0B39F:
    (void)sub32(TL32((uint32_t)(esi + 0x108u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2B0B437;
    goto L_2B0B3AC;
L_2B0B3AC:
    TS32((uint32_t)(0x2B69370u), (uint32_t)(dec32(TL32((uint32_t)(0x2B69370u)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B0B3C0u; SPILL(); f_2B0ACA0(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xBEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B3D5u; SPILL(); f_2B2F460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B3E3;
    goto L_2B0B3DC;
L_2B0B3DC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0B3E3u; SPILL(); f_2B0B310(c); RELOAD();
L_2B0B3E3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B3EAu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B0B409;
    goto L_2B0B3F1;
L_2B0B3F1:
    { uint32_t v_ = 0x2B52560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51ABCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0B407u; SPILL(); f_2B31B40(c); RELOAD();
    edi = (uint32_t)(eax);
L_2B0B409:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0B411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F42Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0B41Fu; SPILL(); f_2B30DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0B42Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B0B437:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0B440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B0B5DD;
    goto L_2B0B452;
L_2B0B452:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B467;
    goto L_2B0B458;
L_2B0B458:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B464u; SPILL(); f_2B2F910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0B467:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B47D;
    goto L_2B0B46E;
L_2B0B46E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Eu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B47Au; SPILL(); f_2B2F940(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0B47D:
    edx = (uint32_t)(TL32((uint32_t)(0x2B693ACu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B0B49C;
    goto L_2B0B489;
L_2B0B489:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = 0x2B52494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B499u; SPILL(); f_2B2F910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0B49C:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B0B543;
    goto L_2B0B4A6;
L_2B0B4A6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0B4ADu; SPILL(); f_2B0AD10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0B4BC;
    goto L_2B0B4B7;
L_2B0B4B7:
    esp -= 4; M32(esp) = 0x2B0B4BCu; SPILL(); f_2B310B0(c); RELOAD();
L_2B0B4BC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esp -= 4; M32(esp) = 0x2B0B4C4u; SPILL(); f_2B30E80(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B521F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B0B4DAu; SPILL(); f_2B30B10(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xBEu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC2u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2B0B4EDu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B50E;
    goto L_2B0B4F4;
L_2B0B4F4:
    { uint32_t v_ = 0x2B52560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B50150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51ABCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0B50Au; SPILL(); f_2B31B40(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2B0B510;
L_2B0B50E:
    edi = (uint32_t)(logic32(0, &f));
L_2B0B510:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B518u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F42Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0B526u; SPILL(); f_2B30DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B533u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B53Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0B543:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(edi + 0x14u))), &f));
    if (f.zf) goto L_2B0B5BB;
    goto L_2B0B54B;
L_2B0B54B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B7E508u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B558u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B560u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), eax, &f);
    if (!f.zf) goto L_2B0B56A;
    goto L_2B0B565;
L_2B0B565:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), edx, &f);
    if (f.zf) goto L_2B0B5BB;
    goto L_2B0B56A;
L_2B0B56A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0B579;
    goto L_2B0B574;
L_2B0B574:
    esp -= 4; M32(esp) = 0x2B0B579u; SPILL(); f_2B310B0(c); RELOAD();
L_2B0B579:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B580u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0B599;
    goto L_2B0B587;
L_2B0B587:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52570u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0B597u; SPILL(); f_2B30830(c); RELOAD();
    goto L_2B0B59B;
L_2B0B599:
    eax = (uint32_t)(logic32(0, &f));
L_2B0B59B:
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52568u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0B5B5u; SPILL(); f_2B30DE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0B5BB:
    (void)sub32(TL32((uint32_t)(esi + 0x108u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0xBEu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xC2u), (uint32_t)(ecx));
    if (!f.zf) goto L_2B0B5DD;
    goto L_2B0B5D6;
L_2B0B5D6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0B5DDu; SPILL(); f_2B0B310(c); RELOAD();
L_2B0B5DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0B5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFEu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52584u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ebx));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x3Eu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x110u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)((uint32_t)0x2B524C0u));
    esp -= 4; M32(esp) = 0x2B0B663u; SPILL(); f_2B39B60(c); RELOAD();
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xBEu), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xC2u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B0B680u; SPILL(); f_2B39B60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x2B0B6A1u; SPILL(); f_2B0B440(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0B6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x110u)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)(esi + 0x10Cu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2B52344u));
    if (f.zf) goto L_2B0B6D5;
    goto L_2B0B6CB;
L_2B0B6CB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0B6D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B6D5:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B5236Cu));
    if (f.zf) goto L_2B0B6EA;
    goto L_2B0B6E1;
L_2B0B6E1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B6E7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B6EA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0B700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B700:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { SPILL(); f_2B36CC0(c); return; }
}

void f_2B0B720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B525ECu));
    if (f.zf) goto L_2B0B73B;
    goto L_2B0B732;
L_2B0B732:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0B738u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0B73B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0B750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B750:
    esp += 4; SPILL(); return;
}

void f_2B0B760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0B760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2B0B77E;
    goto L_2B0B774;
L_2B0B774:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0B77E:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), ebx, &f);
    if (f.zf) goto L_2B0B774;
    goto L_2B0B783;
L_2B0B783:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (f.zf) goto L_2B0B774;
    goto L_2B0B788;
L_2B0B788:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2B0B7E7;
    goto L_2B0B791;
L_2B0B791:
    edx = (uint32_t)(TL32((uint32_t)(0x2B57330u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x2Cu))), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B0B7AC;
    goto L_2B0B7A4;
L_2B0B7A4:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    goto L_2B0B84E;
L_2B0B7AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x20u));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B0B7CF;
    goto L_2B0B7BD;
L_2B0B7BD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    goto L_2B0B84E;
L_2B0B7CF:
    if ((f.cf || f.zf)) goto L_2B0B7DA;
    goto L_2B0B7D1;
L_2B0B7D1:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    goto L_2B0B84E;
L_2B0B7DA:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    goto L_2B0B84E;
L_2B0B7E7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x20u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0B80B;
    goto L_2B0B7FB;
L_2B0B7FB:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    goto L_2B0B81B;
L_2B0B80B:
    if ((f.cf || f.zf)) goto L_2B0B816;
    goto L_2B0B80D;
L_2B0B80D:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    goto L_2B0B821;
L_2B0B816:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0B81B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
L_2B0B821:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2B0B856;
    goto L_2B0B826;
L_2B0B826:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B572B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x20u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(edi);
L_2B0B84E:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2B0BC67;
    goto L_2B0B856;
L_2B0B856:
    edx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2B0B8D0;
    goto L_2B0B86A;
L_2B0B86A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(0x2B57330u))), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B0B889;
    goto L_2B0B87F;
L_2B0B87F:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    edi = (uint32_t)(eax);
    goto L_2B0B943;
L_2B0B889:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x20u));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0B8B1;
    goto L_2B0B89A;
L_2B0B89A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0B943;
L_2B0B8B1:
    if ((f.cf || f.zf)) goto L_2B0B8C1;
    goto L_2B0B8B3;
L_2B0B8B3:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(eax);
    goto L_2B0B943;
L_2B0B8C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0B943;
L_2B0B8D0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x20u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0B8F8;
    goto L_2B0B8E4;
L_2B0B8E4:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    goto L_2B0B90C;
L_2B0B8F8:
    if ((f.cf || f.zf)) goto L_2B0B907;
    goto L_2B0B8FA;
L_2B0B8FA:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    goto L_2B0B912;
L_2B0B907:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0B90C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
L_2B0B912:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B0B91C;
    goto L_2B0B918;
L_2B0B918:
    edi = (uint32_t)(logic32(0, &f));
    goto L_2B0B943;
L_2B0B91C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B572B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x20u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0B943:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0B94Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_2B0BC67;
    goto L_2B0B954;
L_2B0B954:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2B0B9C2;
    goto L_2B0B95C;
L_2B0B95C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(0x2B57330u))), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B0B97B;
    goto L_2B0B971;
L_2B0B971:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    edi = (uint32_t)(eax);
    goto L_2B0BA34;
L_2B0B97B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x20u));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0B9A3;
    goto L_2B0B98C;
L_2B0B98C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0BA34;
L_2B0B9A3:
    if ((f.cf || f.zf)) goto L_2B0B9B3;
    goto L_2B0B9A5;
L_2B0B9A5:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    edi = (uint32_t)(eax);
    goto L_2B0BA34;
L_2B0B9B3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0BA34;
L_2B0B9C2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x20u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0B9EA;
    goto L_2B0B9D6;
L_2B0B9D6:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    goto L_2B0B9FE;
L_2B0B9EA:
    if ((f.cf || f.zf)) goto L_2B0B9F9;
    goto L_2B0B9EC;
L_2B0B9EC:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    goto L_2B0BA04;
L_2B0B9F9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0B9FE:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
L_2B0BA04:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B0BC67;
    goto L_2B0BA0E;
L_2B0BA0E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B572B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x20u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0BA34:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0BC67;
    goto L_2B0BA3C;
L_2B0BA3C:
    (void)sub32(edi, (uint32_t)0x400u, &f);
    if ((f.sf == f.of)) goto L_2B0BC67;
    goto L_2B0BA48;
L_2B0BA48:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BA58u; SPILL(); f_2B0B700(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BA60u; SPILL(); f_2B36D60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2B0BA6Cu; SPILL(); f_2B38120(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0BC67;
    goto L_2B0BA74;
L_2B0BA74:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BA7Eu; SPILL(); f_2B37180(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BA87u; SPILL(); f_2B36AB0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BA8Eu; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0BAAC;
    goto L_2B0BA95;
L_2B0BA95:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B4F4E9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0BAA5u; SPILL(); f_2B30830(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2B0BAB6;
L_2B0BAAC:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2B0BAB6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0BABEu; SPILL(); f_2B33110(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0BC60;
    goto L_2B0BAC6;
L_2B0BAC6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525FCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BAD5u; SPILL(); f_2B308C0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B0BB23;
    goto L_2B0BADB;
L_2B0BADB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B525F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0BAE9u; SPILL(); f_2B30A90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0BAF5u; SPILL(); f_2B30270(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0BAFCu; SPILL(); f_2B310B0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
L_2B0BAFE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_2B0BB71;
    goto L_2B0BB06;
L_2B0BB06:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(0x2B57330u))), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2B0BB2A;
    goto L_2B0BB19;
L_2B0BB19:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    edi = (uint32_t)(eax);
    goto L_2B0BBE4;
L_2B0BB23:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_2B0BAFE;
L_2B0BB2A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x20u));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0BB52;
    goto L_2B0BB3B;
L_2B0BB3B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0BBE4;
L_2B0BB52:
    if ((f.cf || f.zf)) goto L_2B0BB62;
    goto L_2B0BB54;
L_2B0BB54:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(eax);
    goto L_2B0BBE4;
L_2B0BB62:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    edi = (uint32_t)(eax);
    goto L_2B0BBE4;
L_2B0BB71:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x20u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B0BB99;
    goto L_2B0BB85;
L_2B0BB85:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    goto L_2B0BBAD;
L_2B0BB99:
    if ((f.cf || f.zf)) goto L_2B0BBA8;
    goto L_2B0BB9B;
L_2B0BB9B:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    goto L_2B0BBB3;
L_2B0BBA8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0BBAD:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
L_2B0BBB3:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B0BBBD;
    goto L_2B0BBB9;
L_2B0BBB9:
    edi = (uint32_t)(logic32(0, &f));
    goto L_2B0BBE4;
L_2B0BBBD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B572B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x20u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
L_2B0BBE4:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_2B0BC4D;
    goto L_2B0BBE9;
L_2B0BBE9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B0BC4D;
    goto L_2B0BBED;
L_2B0BBED:
    (void)sub32(edi, (uint32_t)0x400u, &f);
    if ((f.sf == f.of)) goto L_2B0BC4D;
    goto L_2B0BBF5;
L_2B0BBF5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0BC41;
    goto L_2B0BBF9;
L_2B0BBF9:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BC00u; SPILL(); f_2B0B700(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BC08u; SPILL(); f_2B36D60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2B0BC14u; SPILL(); f_2B38120(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0BC4D;
    goto L_2B0BC18;
L_2B0BC18:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BC22u; SPILL(); f_2B37180(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51BB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BC34u; SPILL(); f_2B30E60(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51BACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BC41u; SPILL(); f_2B30DC0(c); RELOAD();
L_2B0BC41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0BC4D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2B0BC55u; SPILL(); f_2B310B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0BC60:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0BC67u; SPILL(); f_2B310B0(c); RELOAD();
L_2B0BC67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0BC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0BC80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BC8Eu; SPILL(); f_2B0B760(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B0BC9C;
    goto L_2B0BC94;
L_2B0BC94:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0BC9C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BCA4u; SPILL(); f_2B30420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0BCBF;
    goto L_2B0BCAB;
L_2B0BCAB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51BF8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0BCBBu; SPILL(); f_2B30830(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2B0BCC1;
L_2B0BCBF:
    esi = (uint32_t)(logic32(0, &f));
L_2B0BCC1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0BCCAu; SPILL(); f_2B363E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B52604u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BCD7u; SPILL(); f_2B30CC0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BCDFu; SPILL(); f_2B30A60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B65490u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0BCEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0BD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0BD00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B0BD2C;
    goto L_2B0BD09;
L_2B0BD09:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0BD25;
    goto L_2B0BD0F;
L_2B0BD0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0BD1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2B0BD25:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0BD2C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0BD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0BD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x508u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BD65u; SPILL(); f_2B38450(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BD72u; SPILL(); f_2B38530(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BD7Fu; SPILL(); f_2B38530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0BD8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BD9Bu; SPILL(); f_2B38530(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF8u));
    esp -= 4; M32(esp) = 0x2B0BDACu; SPILL(); f_2B37360(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF8u));
    esp -= 4; M32(esp) = 0x2B0BDB9u; SPILL(); f_2B36AB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BDC7u; SPILL(); f_2B32EA0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BDD9u; SPILL(); f_2B38530(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BDF2u; SPILL(); f_2B38430(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51BB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0BE00u; SPILL(); f_2B308C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B51BACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0BE10u; SPILL(); f_2B308C0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B0BE77;
    goto L_2B0BE16;
L_2B0BE16:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0BE77;
    goto L_2B0BE1A;
L_2B0BE1A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2B0BE25u; SPILL(); f_2B30BC0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B0BE32u; SPILL(); f_2B30A90(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B0BE77;
    goto L_2B0BE38;
L_2B0BE38:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0BE77;
    goto L_2B0BE3C;
L_2B0BE3C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BE48u; SPILL(); f_2B38530(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BE55u; SPILL(); f_2B38430(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0BE84;
    goto L_2B0BE59;
L_2B0BE59:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF8u));
    esp -= 4; M32(esp) = 0x2B0BE64u; SPILL(); f_2B0BD00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B0BE71u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2B0BE77:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB28u));
    esp -= 4; M32(esp) = 0x2B0BE84u; SPILL(); f_2B38530(c); RELOAD();
L_2B0BE84:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BE91u; SPILL(); f_2B36510(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BE9Eu; SPILL(); f_2B36540(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BEABu; SPILL(); f_2B364D0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B0BEE6;
    goto L_2B0BEAF;
L_2B0BEAF:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_2B0BED6;
    goto L_2B0BEB4;
L_2B0BEB4:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_2B0BED6;
    goto L_2B0BEBA;
L_2B0BEBA:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BEC7u; SPILL(); f_2B364D0(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BED0u; SPILL(); f_2B39512(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2B0BEF5;
L_2B0BED6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BEE4u; SPILL(); f_2B36560(c); RELOAD();
    goto L_2B0BF00;
L_2B0BEE6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BEF3u; SPILL(); f_2B364D0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2B0BEF5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BF00u; SPILL(); f_2B36540(c); RELOAD();
L_2B0BF00:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    esp -= 4; M32(esp) = 0x2B0BF0Bu; SPILL(); f_2B364E0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B0BF1C;
    goto L_2B0BF10;
L_2B0BF10:
    edx = (uint32_t)(TL32((uint32_t)(0x2B69474u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B0BF51;
    goto L_2B0BF1C;
L_2B0BF1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB34u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B649C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0BF51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B0BF51:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFB00u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B0BF74;
    goto L_2B0BF5A;
L_2B0BF5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0BF74;
    goto L_2B0BF64;
L_2B0BF64:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0BF74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B0BF74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B0BF81u; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0BF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0BF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52610u));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B0BFC7;
    goto L_2B0BFA2;
L_2B0BFA2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0BFC0;
    goto L_2B0BFA9;
L_2B0BFA9:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0BFB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2B0BFC0:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_2B0BFC7:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B525ECu));
    if (f.zf) goto L_2B0BFDC;
    goto L_2B0BFD3;
L_2B0BFD3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0BFD9u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0BFDC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0BFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0BFF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2B0C000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C000:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_2B0C010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C010:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_2B0C020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C020:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    esp += 4; SPILL(); return;
}

void f_2B0C030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x78u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0C044;
    goto L_2B0C039;
L_2B0C039:
    esp -= 4; M32(esp) = 0x2B0C03Eu; SPILL(); f_2B1CC90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0C044:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0C030u: goto L_2B0C030; case 0x2B0C039u: goto L_2B0C039; case 0x2B0C044u: goto L_2B0C044; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0C050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C050:
    (void)sub32(TL32((uint32_t)(ecx + 0x78u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0C060;
    goto L_2B0C056;
L_2B0C056:
    esp -= 4; M32(esp) = 0x2B0C05Bu; SPILL(); f_2B1CC90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
L_2B0C060:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0C067u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_2B0C070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    if (f.zf) goto L_2B0C0A3;
    goto L_2B0C085;
L_2B0C085:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C098u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0C0A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C0B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0C0BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B526C4u));
    if (f.zf) goto L_2B0C0F4;
    goto L_2B0C0E2;
L_2B0C0E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C0F4;
    goto L_2B0C0E9;
L_2B0C0E9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B0C0F4u; SPILL(); f_2B1F440(c); RELOAD();
L_2B0C0F4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C103;
    goto L_2B0C0FA;
L_2B0C0FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C100u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C103:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0C123;
    goto L_2B0C11C;
L_2B0C11C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2B0C123:
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F190u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C142u; SPILL(); f_2B3AA80(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF4240u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C150u; SPILL(); f_2B3AA10(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)(adc32(edx, edi, &f));
    { uint32_t v_ = 0xC350u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2B0C164u; SPILL(); f_2B1F730(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esi = (uint32_t)((uint32_t)(ebx + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C175u; SPILL(); f_2B14DF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x2B0C182u; SPILL(); f_2B14030(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ebx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B0C190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0C19Bu; SPILL(); f_2B1D030(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C1AA;
    goto L_2B0C1A1;
L_2B0C1A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C1A7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C1AA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C1CEu; SPILL(); f_2B07760(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0C1FB;
    goto L_2B0C1D7;
L_2B0C1D7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C1E6u; SPILL(); f_2B1CF50(c); RELOAD();
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B526A4u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2B0C1FD;
L_2B0C1FB:
    eax = (uint32_t)(logic32(0, &f));
L_2B0C1FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)((uint32_t)0x2B52670u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0C20F;
    goto L_2B0C20C;
L_2B0C20C:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
L_2B0C20F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0C220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0C22Bu; SPILL(); f_2B1D030(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C23A;
    goto L_2B0C231;
L_2B0C231:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C237u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C23A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C25Eu; SPILL(); f_2B07760(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0C28B;
    goto L_2B0C267;
L_2B0C267:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C276u; SPILL(); f_2B1CF50(c); RELOAD();
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B526CCu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2B0C28D;
L_2B0C28B:
    eax = (uint32_t)(logic32(0, &f));
L_2B0C28D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)((uint32_t)0x2B52680u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0C29F;
    goto L_2B0C29C;
L_2B0C29C:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
L_2B0C29F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0C2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0C2BBu; SPILL(); f_2B1D030(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C2CA;
    goto L_2B0C2C1;
L_2B0C2C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C2C7u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C2CA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C2EEu; SPILL(); f_2B07760(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0C31B;
    goto L_2B0C2F7;
L_2B0C2F7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C306u; SPILL(); f_2B1CF50(c); RELOAD();
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B526ECu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2B0C31D;
L_2B0C31B:
    eax = (uint32_t)(logic32(0, &f));
L_2B0C31D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)((uint32_t)0x2B52690u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0C32F;
    goto L_2B0C32C;
L_2B0C32C:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
L_2B0C32F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0C340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B526C4u));
    if (f.zf) goto L_2B0C364;
    goto L_2B0C352;
L_2B0C352:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C364;
    goto L_2B0C359;
L_2B0C359:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B0C364u; SPILL(); f_2B1F440(c); RELOAD();
L_2B0C364:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C373;
    goto L_2B0C36A;
L_2B0C36A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C370u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C373:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B0C380u: goto L_2B0C380; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0C390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B0C4AD;
    goto L_2B0C3A3;
L_2B0C3A3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0C3A5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C3B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0C4AB;
    goto L_2B0C3BB;
L_2B0C3BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), eax, &f);
    if ((f.sf == f.of)) goto L_2B0C3F6;
    goto L_2B0C3C9;
L_2B0C3C9:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2B0C3F6;
    goto L_2B0C3CF;
L_2B0C3CF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0C3EC;
    goto L_2B0C3E2;
L_2B0C3E2:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0C3EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B0C3F3;
L_2B0C3EC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C3F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B0C3F3:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2B0C3F6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0C413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0C4A1;
    goto L_2B0C41B;
L_2B0C41B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B6B7F8u), (uint32_t)(inc32(TL32((uint32_t)(0x2B6B7F8u)), &f)));
    ecx = (uint32_t)((uint32_t)0x2B6B7FCu);
    esp -= 4; M32(esp) = 0x2B0C43Au; SPILL(); f_2B386F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B0C447;
    goto L_2B0C440;
L_2B0C440:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0C447u; SPILL(); f_2B1D100(c); RELOAD();
L_2B0C447:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0C455u; SPILL(); f_2B1D150(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Au)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xEu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x2B0C488u; SPILL(); f_2B14E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B894u);
    esp -= 4; M32(esp) = 0x2B0C49Au; SPILL(); f_2B1F780(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0C4A1u; SPILL(); f_2B1D1A0(c); RELOAD();
L_2B0C4A1:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0C3A5;
    goto L_2B0C4AB;
L_2B0C4AB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B0C4AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x2B0C390u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B0C4FE;
    goto L_2B0C4D5;
L_2B0C4D5:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C4E5;
    goto L_2B0C4DB;
L_2B0C4DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0C4E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C4E5:
    { uint32_t v_ = 0x6A5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x2B0C390u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B0C4FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B0C4FE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C507u; SPILL(); f_2B0C390(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B5270Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x168u, &f));
    esp -= 4; M32(esp) = 0x2B0C55Eu; SPILL(); f_2B168F0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B526C4u);
    if (f.zf) goto L_2B0C57D;
    goto L_2B0C56B;
L_2B0C56B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C57D;
    goto L_2B0C572;
L_2B0C572:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B0C57Du; SPILL(); f_2B1F440(c); RELOAD();
L_2B0C57D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B5270Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x168u, &f));
    esp -= 4; M32(esp) = 0x2B0C5DEu; SPILL(); f_2B16910(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B526C4u);
    if (f.zf) goto L_2B0C5FD;
    goto L_2B0C5EB;
L_2B0C5EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C5FD;
    goto L_2B0C5F2;
L_2B0C5F2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B0C5FDu; SPILL(); f_2B1F440(c); RELOAD();
L_2B0C5FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Eu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B5270Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x168u, &f));
    esp -= 4; M32(esp) = 0x2B0C65Eu; SPILL(); f_2B169B0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x2B526C4u);
    if (f.zf) goto L_2B0C67D;
    goto L_2B0C66B;
L_2B0C66B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0C67D;
    goto L_2B0C672;
L_2B0C672:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B6B830u);
    esp -= 4; M32(esp) = 0x2B0C67Du; SPILL(); f_2B1F440(c); RELOAD();
L_2B0C67D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52054u));
    if (f.zf) goto L_2B0C6AC;
    goto L_2B0C6A2;
L_2B0C6A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0C6A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C6AC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C6BB;
    goto L_2B0C6B2;
L_2B0C6B2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C6B8u; SPILL(); f_2B07780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C6BB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2B52714u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x400u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2B0C71Cu; SPILL(); f_2B13E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x168u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B0C731u; SPILL(); f_2B16710(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B0C775;
    goto L_2B0C738;
L_2B0C738:
    edx = (uint32_t)((uint32_t)0x2B0C390u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0C76D;
    goto L_2B0C744;
L_2B0C744:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B0C754;
    goto L_2B0C74A;
L_2B0C74A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F10Cu)); esp -= 4; M32(esp) = 0x2B0C751u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C754:
    { uint32_t v_ = 0x6A5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x2B0C390u));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F108u)); esp -= 4; M32(esp) = 0x2B0C76Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2B0C76D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0C775u; SPILL(); f_2B0C390(c); RELOAD();
L_2B0C775:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C780:
    eax = (uint32_t)((uint32_t)0x400u);
    esp += 4; SPILL(); return;
}

void f_2B0C790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0C81A;
    goto L_2B0C79E;
L_2B0C79E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0C7B6;
    goto L_2B0C7AA;
L_2B0C7AA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0C7C9;
L_2B0C7B6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0C7BF;
    goto L_2B0C7BA;
L_2B0C7BA:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B0C7BF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0C7EB;
    goto L_2B0C7C3;
L_2B0C7C3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0C7C3;
    goto L_2B0C7C9;
L_2B0C7C9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0C7EB;
    goto L_2B0C7CD;
L_2B0C7CD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0C7E0;
    goto L_2B0C7D1;
L_2B0C7D1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0C7E0;
    goto L_2B0C7D6;
L_2B0C7D6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0C7EB;
L_2B0C7E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0C7E0;
    goto L_2B0C7EB;
L_2B0C7EB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0C811;
    goto L_2B0C801;
L_2B0C801:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0C809u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0C811:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0C818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0C81A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0C920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0C920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69504u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2B4F188u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B0C951;
    goto L_2B0C936;
L_2B0C936:
    TS32((uint32_t)(0x2B69504u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69504u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)((uint32_t)0x2B69500u);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B0C944u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B4E880u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C94Eu; SPILL(); f_2B396F2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C951:
    eax = (uint32_t)((uint32_t)0x2u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69504u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0C987;
    goto L_2B0C95E;
L_2B0C95E:
    TS32((uint32_t)(0x2B69504u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69504u)) | eax), &f)));
    esi = (uint32_t)((uint32_t)0x2B694ECu);
    edi = (uint32_t)((uint32_t)(eax + 0x2u));
    esp = (uint32_t)((uint32_t)(esp));
L_2B0C970:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B0C974u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_2B0C970;
    goto L_2B0C97A;
L_2B0C97A:
    { uint32_t v_ = 0x2B4E850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0C984u; SPILL(); f_2B396F2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0C987:
    edi = (uint32_t)(TL32((uint32_t)(0x2B4F184u)));
    ecx = (uint32_t)((uint32_t)0x2B69500u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0C994u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x5u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(TL32((uint32_t)(0x2B4F180u)));
    ecx = (uint32_t)((uint32_t)0x2B69500u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B0C9ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x2B69500u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0C9B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)((uint32_t)(eax*4 + 0x2B694ECu));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0C9BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CA62;
    goto L_2B0C9C5;
L_2B0C9C5:
    ecx = (uint32_t)((uint32_t)0x2B69508u);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F17Cu)); esp -= 4; M32(esp) = 0x2B0C9D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0C9E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B0C9E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0C9EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B6952Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2B69534u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0CA17;
    goto L_2B0CA04;
L_2B0CA04:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2B69528u);
    esp -= 4; M32(esp) = 0x2B0CA12u; SPILL(); f_2B0C790(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B69534u)));
L_2B0CA17:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B69528u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x2B69534u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x2B69538u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B0CA4B;
    goto L_2B0CA30;
L_2B0CA30:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B0CA42u; SPILL(); f_2B2F450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2B69528u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B0CA4B:
    ebx = (uint32_t)((uint32_t)(ecx + ebx*4));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B0CA57;
    goto L_2B0CA52;
L_2B0CA52:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_2B0CA57:
    ecx = (uint32_t)((uint32_t)0x2B69508u);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F178u)); esp -= 4; M32(esp) = 0x2B0CA62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B0CA62:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B0CA66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CA70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2B0CA78u; SPILL(); f_2B1F8B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B0CA8B;
    goto L_2B0CA7C;
L_2B0CA7C:
    esp -= 4; M32(esp) = 0x2B0CA81u; SPILL(); f_2B1F8B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2B0CA8B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B0CA70u: goto L_2B0CA70; case 0x2B0CA7Cu: goto L_2B0CA7C; case 0x2B0CA8Bu: goto L_2B0CA8B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B0CAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CAB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0ACu)); esp -= 4; M32(esp) = 0x2B0CAB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0xF0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B0CAC8;
    goto L_2B0CAC2;
L_2B0CAC2:
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
L_2B0CAC8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_2B0CAF6;
    goto L_2B0CAE8;
L_2B0CAE8:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0CAF6:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B0CB20;
    goto L_2B0CB11;
L_2B0CB11:
    if (f.cf) goto L_2B0CB19;
    goto L_2B0CB13;
L_2B0CB13:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_2B0CB20;
    goto L_2B0CB19;
L_2B0CB19:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0CB20:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xCu)), &f);
    if (f.cf) goto L_2B0CB72;
    goto L_2B0CB61;
L_2B0CB61:
    if ((!f.cf && !f.zf)) goto L_2B0CB6B;
    goto L_2B0CB63;
L_2B0CB63:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_2B0CB72;
    goto L_2B0CB6B;
L_2B0CB6B:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0CB72:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B0CB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x2Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B0CB95;
    goto L_2B0CB8F;
L_2B0CB8F:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x40u), &f)));
    goto L_2B0CB9C;
L_2B0CB95:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x80u), &f)));
L_2B0CB9C:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0xC0u)), eax, &f)));
    TS8((uint32_t)(esi + 0xACu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(adc32(TL32((uint32_t)(esi + 0xC4u)), (uint32_t)0x0u, &f)));
    esp -= 4; M32(esp) = 0x2B0CBB9u; SPILL(); f_2B1CDB0(c); RELOAD();
    TS8((uint32_t)(esi + 0xACu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0CC5F;
    goto L_2B0CBE2;
L_2B0CBE2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0CBFA;
    goto L_2B0CBEE;
L_2B0CBEE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0CC0D;
L_2B0CBFA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CC03;
    goto L_2B0CBFE;
L_2B0CBFE:
    eax = (uint32_t)((uint32_t)0x2u);
L_2B0CC03:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CC2B;
    goto L_2B0CC07;
L_2B0CC07:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CC07;
    goto L_2B0CC0D;
L_2B0CC0D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CC2B;
    goto L_2B0CC11;
L_2B0CC11:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CC20;
    goto L_2B0CC15;
L_2B0CC15:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0CC20;
    goto L_2B0CC1A;
L_2B0CC1A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0CC2B;
L_2B0CC20:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CC20;
    goto L_2B0CC2B;
L_2B0CC2B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0CC56;
    goto L_2B0CC46;
L_2B0CC46:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0CC4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CC56:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0CC5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0CC5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CC70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0CCFF;
    goto L_2B0CC82;
L_2B0CC82:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0CC9A;
    goto L_2B0CC8E;
L_2B0CC8E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0CCAD;
L_2B0CC9A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CCA3;
    goto L_2B0CC9E;
L_2B0CC9E:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B0CCA3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CCCB;
    goto L_2B0CCA7;
L_2B0CCA7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CCA7;
    goto L_2B0CCAD;
L_2B0CCAD:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CCCB;
    goto L_2B0CCB1;
L_2B0CCB1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CCC0;
    goto L_2B0CCB5;
L_2B0CCB5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0CCC0;
    goto L_2B0CCBA;
L_2B0CCBA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0CCCB;
L_2B0CCC0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CCC0;
    goto L_2B0CCCB;
L_2B0CCCB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0CCF6;
    goto L_2B0CCE6;
L_2B0CCE6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0CCEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CCF6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0CCFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0CCFF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0CD40;
    goto L_2B0CD23;
L_2B0CD23:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0CD40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0CD54;
    goto L_2B0CD47;
L_2B0CD47:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CD54:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0CD90;
    goto L_2B0CD73;
L_2B0CD73:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0CD90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0CDA4;
    goto L_2B0CD97;
L_2B0CD97:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CDA4:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0CE39;
    goto L_2B0CDBE;
L_2B0CDBE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0CDD6;
    goto L_2B0CDCA;
L_2B0CDCA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0CDE9;
L_2B0CDD6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CDDF;
    goto L_2B0CDDA;
L_2B0CDDA:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B0CDDF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CE0B;
    goto L_2B0CDE3;
L_2B0CDE3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CDE3;
    goto L_2B0CDE9;
L_2B0CDE9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CE0B;
    goto L_2B0CDED;
L_2B0CDED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CE00;
    goto L_2B0CDF1;
L_2B0CDF1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0CE00;
    goto L_2B0CDF6;
L_2B0CDF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0CE0B;
L_2B0CE00:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CE00;
    goto L_2B0CE0B;
L_2B0CE0B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0CE30;
    goto L_2B0CE20;
L_2B0CE20:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0CE28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CE30:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0CE37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0CE39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0CE73;
    goto L_2B0CE50;
L_2B0CE50:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0CE73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0CE95;
    goto L_2B0CE81;
L_2B0CE81:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CE95:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0CEE3;
    goto L_2B0CEC0;
L_2B0CEC0:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0CEE3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0CF05;
    goto L_2B0CEF1;
L_2B0CEF1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CF05:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CF20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0CFC2;
    goto L_2B0CF32;
L_2B0CF32:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0CF4A;
    goto L_2B0CF3E;
L_2B0CF3E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0CF5D;
L_2B0CF4A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CF53;
    goto L_2B0CF4E;
L_2B0CF4E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2B0CF53:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CF5D;
    goto L_2B0CF57;
L_2B0CF57:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CF57;
    goto L_2B0CF5D;
L_2B0CF5D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0CF8E;
    goto L_2B0CF64;
L_2B0CF64:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2B0CF74;
    goto L_2B0CF69;
L_2B0CF69:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0CF74;
    goto L_2B0CF71;
L_2B0CF71:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B0CF8E;
L_2B0CF74:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2B0CFC2;
    goto L_2B0CF7B;
L_2B0CF7B:
    goto L_2B0CF80;
L_2B0CF80:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0CF80;
    goto L_2B0CF8E;
L_2B0CF8E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0CFB9;
    goto L_2B0CFA9;
L_2B0CFA9:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0CFB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0CFB9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0CFC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0CFC2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0CFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0CFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0D05C;
    goto L_2B0CFDE;
L_2B0CFDE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0CFF6;
    goto L_2B0CFEA;
L_2B0CFEA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0D009;
L_2B0CFF6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0CFFF;
    goto L_2B0CFFA;
L_2B0CFFA:
    eax = (uint32_t)((uint32_t)0x1u);
L_2B0CFFF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D02B;
    goto L_2B0D003;
L_2B0D003:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D003;
    goto L_2B0D009;
L_2B0D009:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D02B;
    goto L_2B0D00D;
L_2B0D00D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D020;
    goto L_2B0D011;
L_2B0D011:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0D020;
    goto L_2B0D016;
L_2B0D016:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0D02B;
L_2B0D020:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D020;
    goto L_2B0D02B;
L_2B0D02B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0D053;
    goto L_2B0D043;
L_2B0D043:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D04Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D053:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0D05Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0D05C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0D10C;
    goto L_2B0D082;
L_2B0D082:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0D09A;
    goto L_2B0D08E;
L_2B0D08E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0D0AD;
L_2B0D09A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D0A3;
    goto L_2B0D09E;
L_2B0D09E:
    eax = (uint32_t)((uint32_t)0x2u);
L_2B0D0A3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D0AD;
    goto L_2B0D0A7;
L_2B0D0A7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D0A7;
    goto L_2B0D0AD;
L_2B0D0AD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D0DE;
    goto L_2B0D0B4;
L_2B0D0B4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2B0D0C4;
    goto L_2B0D0B9;
L_2B0D0B9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0D0C4;
    goto L_2B0D0C1;
L_2B0D0C1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B0D0DE;
L_2B0D0C4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2B0D10C;
    goto L_2B0D0CB;
L_2B0D0CB:
    goto L_2B0D0D0;
L_2B0D0D0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D0D0;
    goto L_2B0D0DE;
L_2B0D0DE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0D103;
    goto L_2B0D0F3;
L_2B0D0F3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D0FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D103:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0D10Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0D10C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0D1C0;
    goto L_2B0D132;
L_2B0D132:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0D14A;
    goto L_2B0D13E;
L_2B0D13E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0D15D;
L_2B0D14A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D153;
    goto L_2B0D14E;
L_2B0D14E:
    eax = (uint32_t)((uint32_t)0x3u);
L_2B0D153:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D15D;
    goto L_2B0D157;
L_2B0D157:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D157;
    goto L_2B0D15D;
L_2B0D15D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D18E;
    goto L_2B0D164;
L_2B0D164:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2B0D174;
    goto L_2B0D169;
L_2B0D169:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0D174;
    goto L_2B0D171;
L_2B0D171:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B0D18E;
L_2B0D174:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2B0D1C0;
    goto L_2B0D17B;
L_2B0D17B:
    goto L_2B0D180;
L_2B0D180:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D180;
    goto L_2B0D18E;
L_2B0D18E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0D1B7;
    goto L_2B0D1A7;
L_2B0D1A7:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D1AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D1B7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0D1BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0D1C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0D25F;
    goto L_2B0D1E2;
L_2B0D1E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0D1FA;
    goto L_2B0D1EE;
L_2B0D1EE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0D20D;
L_2B0D1FA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D203;
    goto L_2B0D1FE;
L_2B0D1FE:
    eax = (uint32_t)((uint32_t)0x2u);
L_2B0D203:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D22B;
    goto L_2B0D207;
L_2B0D207:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D207;
    goto L_2B0D20D;
L_2B0D20D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D22B;
    goto L_2B0D211;
L_2B0D211:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D220;
    goto L_2B0D215;
L_2B0D215:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0D220;
    goto L_2B0D21A;
L_2B0D21A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0D22B;
L_2B0D220:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D220;
    goto L_2B0D22B;
L_2B0D22B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0D256;
    goto L_2B0D246;
L_2B0D246:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D24Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D256:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0D25Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0D25F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2B0D2A5;
    goto L_2B0D280;
L_2B0D280:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | edx), &f)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2B69554u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    TS16((uint32_t)(0x2B69556u), (uint16_t)(((uint16_t)eax)));
L_2B0D2A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2B0D2CE;
    goto L_2B0D2B5;
L_2B0D2B5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x6u)), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D2CE:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x6u)), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D310;
    goto L_2B0D2F3;
L_2B0D2F3:
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(eax));
L_2B0D310:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0D327;
    goto L_2B0D317;
L_2B0D317:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D327:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D373;
    goto L_2B0D350;
L_2B0D350:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69570u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69572u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D373:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D392;
    goto L_2B0D381;
L_2B0D381:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D392:
    eax = (uint32_t)((uint32_t)0x2B69570u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D3A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D3D3;
    goto L_2B0D3B0;
L_2B0D3B0:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6957Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6957Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D3D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D3F5;
    goto L_2B0D3E1;
L_2B0D3E1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D3F5:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2B0D49A;
    goto L_2B0D41E;
L_2B0D41E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B0D436;
    goto L_2B0D42A;
L_2B0D42A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2B0D449;
L_2B0D436:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D43F;
    goto L_2B0D43A;
L_2B0D43A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2B0D43F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D46B;
    goto L_2B0D443;
L_2B0D443:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D443;
    goto L_2B0D449;
L_2B0D449:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0D46B;
    goto L_2B0D44D;
L_2B0D44D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B0D460;
    goto L_2B0D451;
L_2B0D451:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B0D460;
    goto L_2B0D456;
L_2B0D456:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0D46B;
L_2B0D460:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0D460;
    goto L_2B0D46B;
L_2B0D46B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B4F130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B0D491;
    goto L_2B0D481;
L_2B0D481:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D491:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B0D498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2B0D49A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D4D0;
    goto L_2B0D4B3;
L_2B0D4B3:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0D4D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0D4E3;
    goto L_2B0D4D7;
L_2B0D4D7:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D4E3:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D520;
    goto L_2B0D503;
L_2B0D503:
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0D520:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0D534;
    goto L_2B0D527;
L_2B0D527:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D534:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0D624;
    goto L_2B0D562;
L_2B0D562:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0D563:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0D5D0;
    goto L_2B0D584;
L_2B0D584:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D5B8;
    goto L_2B0D593;
L_2B0D593:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(eax));
L_2B0D5B8:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0D5C7;
    goto L_2B0D5BD;
L_2B0D5BD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D61A;
L_2B0D5C7:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2B0D61A;
L_2B0D5D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6954Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D604;
    goto L_2B0D5DF;
L_2B0D5DF:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6954Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6954Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6953Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69540u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69544u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69548u), (uint32_t)(ecx));
    goto L_2B0D607;
L_2B0D604:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0D607:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0D612;
    goto L_2B0D60B;
L_2B0D60B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D617;
L_2B0D612:
    eax = (uint32_t)((uint32_t)0x2B6953Cu);
L_2B0D617:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B0D61A:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0D563;
    goto L_2B0D623;
L_2B0D623:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0D624:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0D630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D663;
    goto L_2B0D640;
L_2B0D640:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D663:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D684;
    goto L_2B0D671;
L_2B0D671:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D684:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D6C3;
    goto L_2B0D6A0;
L_2B0D6A0:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69550u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69552u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D6C3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D6E5;
    goto L_2B0D6D1;
L_2B0D6D1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D6E5:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0D7E8;
    goto L_2B0D725;
L_2B0D725:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0D726:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B0D748u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0D798;
    goto L_2B0D752;
L_2B0D752:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D779;
    goto L_2B0D75E;
L_2B0D75E:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D779:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0D78E;
    goto L_2B0D783;
L_2B0D783:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D7D9;
L_2B0D78E:
    eax = (uint32_t)((uint32_t)0x2B69550u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0D7D9;
L_2B0D798:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69558u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D7BF;
    goto L_2B0D7A4;
L_2B0D7A4:
    TS32((uint32_t)(0x2B69558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69558u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69550u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69554u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D7BF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0D7D0;
    goto L_2B0D7C9;
L_2B0D7C9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D7D5;
L_2B0D7D0:
    eax = (uint32_t)((uint32_t)0x2B69550u);
L_2B0D7D5:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0D7D9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0D726;
    goto L_2B0D7E7;
L_2B0D7E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0D7E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0D7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D820;
    goto L_2B0D803;
L_2B0D803:
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | eax), &f)));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(edx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(eax));
L_2B0D820:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B0D837;
    goto L_2B0D827;
L_2B0D827:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D837:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0D937;
    goto L_2B0D872;
L_2B0D872:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0D873:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xF0u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2B0D890u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0D8E3;
    goto L_2B0D897;
L_2B0D897:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D8CB;
    goto L_2B0D8A6;
L_2B0D8A6:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(eax));
L_2B0D8CB:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B0D8DA;
    goto L_2B0D8D0;
L_2B0D8D0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D92D;
L_2B0D8DA:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2B0D92D;
L_2B0D8E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B6956Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0D917;
    goto L_2B0D8F2;
L_2B0D8F2:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2B6956Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B6956Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2B6955Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69560u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69564u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B69568u), (uint32_t)(ecx));
    goto L_2B0D91A;
L_2B0D917:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B0D91A:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2B0D925;
    goto L_2B0D91E;
L_2B0D91E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0D92A;
L_2B0D925:
    eax = (uint32_t)((uint32_t)0x2B6955Cu);
L_2B0D92A:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B0D92D:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0D873;
    goto L_2B0D936;
L_2B0D936:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0D937:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0D940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D973;
    goto L_2B0D950;
L_2B0D950:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69570u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69572u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D973:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D991;
    goto L_2B0D981;
L_2B0D981:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D991:
    eax = (uint32_t)((uint32_t)0x2B69570u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0D9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0D9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0D9D3;
    goto L_2B0D9B0;
L_2B0D9B0:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B69570u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B69572u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0D9D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0D9F2;
    goto L_2B0D9E1;
L_2B0D9E1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0D9F2:
    eax = (uint32_t)((uint32_t)0x2B69570u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0DA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0DAE2;
    goto L_2B0DA25;
L_2B0DA25:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0DA26:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B0DA42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0DA92;
    goto L_2B0DA4C;
L_2B0DA4C:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0DA73;
    goto L_2B0DA58;
L_2B0DA58:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69570u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DA73:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0DA88;
    goto L_2B0DA7D;
L_2B0DA7D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0DAD3;
L_2B0DA88:
    eax = (uint32_t)((uint32_t)0x2B69570u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0DAD3;
L_2B0DA92:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69578u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0DAB9;
    goto L_2B0DA9E;
L_2B0DA9E:
    TS32((uint32_t)(0x2B69578u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69578u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B69570u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69574u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DAB9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0DACA;
    goto L_2B0DAC3;
L_2B0DAC3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0DACF;
L_2B0DACA:
    eax = (uint32_t)((uint32_t)0x2B69570u);
L_2B0DACF:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0DAD3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0DA26;
    goto L_2B0DAE1;
L_2B0DAE1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0DAE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0DB23;
    goto L_2B0DB00;
L_2B0DB00:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6957Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6957Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DB23:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0DB44;
    goto L_2B0DB31;
L_2B0DB31:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DB44:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0DB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B0DB83;
    goto L_2B0DB60;
L_2B0DB60:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2B6957Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2B6957Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DB83:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B0DBA5;
    goto L_2B0DB91;
L_2B0DB91:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DBA5:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0DBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B0DCA6;
    goto L_2B0DBE5;
L_2B0DBE5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B0DBE6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B0DC06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B0DC56;
    goto L_2B0DC10;
L_2B0DC10:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0DC37;
    goto L_2B0DC1C;
L_2B0DC1C:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6957Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DC37:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0DC4C;
    goto L_2B0DC41;
L_2B0DC41:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0DC97;
L_2B0DC4C:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2B0DC97;
L_2B0DC56:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2B69584u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B0DC7D;
    goto L_2B0DC62;
L_2B0DC62:
    TS32((uint32_t)(0x2B69584u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B69584u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2B6957Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2B69580u), (uint32_t)((uint32_t)0x1FFFFu));
L_2B0DC7D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2B0DC8E;
    goto L_2B0DC87;
L_2B0DC87:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2B0DC93;
L_2B0DC8E:
    eax = (uint32_t)((uint32_t)0x2B6957Cu);
L_2B0DC93:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2B0DC97:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B0DBE6;
    goto L_2B0DCA5;
L_2B0DCA5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B0DCA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2B0DCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0DD96;
    goto L_2B0DCC3;
L_2B0DCC3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DCDD;
    goto L_2B0DCCA;
L_2B0DCCA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0DCDD;
    goto L_2B0DCD1;
L_2B0DCD1:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0DCD8;
    goto L_2B0DCD4;
L_2B0DCD4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DCE8;
    goto L_2B0DCD8;
L_2B0DCD8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DCE8;
L_2B0DCDD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2B0DCE8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DCF8;
    goto L_2B0DCF4;
L_2B0DCF4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DD62;
    goto L_2B0DCF8;
L_2B0DCF8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0DD01u; SPILL(); f_2B0CBD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DD20;
    goto L_2B0DD0D;
L_2B0DD0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0DD20;
    goto L_2B0DD14;
L_2B0DD14:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0DD1B;
    goto L_2B0DD17;
L_2B0DD17:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DD2B;
    goto L_2B0DD1B;
L_2B0DD1B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DD2B;
L_2B0DD20:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2B0DD2B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DD3B;
    goto L_2B0DD37;
L_2B0DD37:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DD62;
    goto L_2B0DD3B;
L_2B0DD3B:
    (void)sub32(TL32((uint32_t)(0x2B6958Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2B0DD58;
    goto L_2B0DD44;
L_2B0DD44:
    TS32((uint32_t)(0x2B6958Cu), (uint32_t)(inc32(TL32((uint32_t)(0x2B6958Cu)), &f)));
    { uint32_t v_ = 0x2B52758u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B0DD55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0DD58:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DD62:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0DD8E;
    goto L_2B0DD67;
L_2B0DD67:
    (void)sub32(TL32((uint32_t)(0x2B69588u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2B0DD58;
    goto L_2B0DD70;
L_2B0DD70:
    TS32((uint32_t)(0x2B69588u), (uint32_t)(inc32(TL32((uint32_t)(0x2B69588u)), &f)));
    { uint32_t v_ = 0x2B52724u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B0DD81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DD8E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    goto L_2B0DDA2;
L_2B0DD96:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_2B0DDA2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B0DDC4;
    goto L_2B0DDB3;
L_2B0DDB3:
    TS32((uint32_t)(ecx + edx + 0x14u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DDC4:
    TS32((uint32_t)(ecx + edx + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0DDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0DEC6;
    goto L_2B0DDF3;
L_2B0DDF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DE0D;
    goto L_2B0DDFA;
L_2B0DDFA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0DE0D;
    goto L_2B0DE01;
L_2B0DE01:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0DE08;
    goto L_2B0DE04;
L_2B0DE04:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DE18;
    goto L_2B0DE08;
L_2B0DE08:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DE18;
L_2B0DE0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2B0DE18:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DE28;
    goto L_2B0DE24;
L_2B0DE24:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DE92;
    goto L_2B0DE28;
L_2B0DE28:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2B0DE31u; SPILL(); f_2B0CC70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DE50;
    goto L_2B0DE3D;
L_2B0DE3D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B0DE50;
    goto L_2B0DE44;
L_2B0DE44:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2B0DE4B;
    goto L_2B0DE47;
L_2B0DE47:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DE5B;
    goto L_2B0DE4B;
L_2B0DE4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DE5B;
L_2B0DE50:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2B0DE5B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B0DE6B;
    goto L_2B0DE67;
L_2B0DE67:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2B0DE92;
    goto L_2B0DE6B;
L_2B0DE6B:
    (void)sub32(TL32((uint32_t)(0x2B69594u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2B0DE88;
    goto L_2B0DE74;
L_2B0DE74:
    TS32((uint32_t)(0x2B69594u), (uint32_t)(inc32(TL32((uint32_t)(0x2B69594u)), &f)));
    { uint32_t v_ = 0x2B52758u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B0DE85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0DE88:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DE92:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0DEBE;
    goto L_2B0DE97;
L_2B0DE97:
    (void)sub32(TL32((uint32_t)(0x2B69590u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2B0DE88;
    goto L_2B0DEA0;
L_2B0DEA0:
    TS32((uint32_t)(0x2B69590u), (uint32_t)(inc32(TL32((uint32_t)(0x2B69590u)), &f)));
    { uint32_t v_ = 0x2B52724u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F1B0u)); esp -= 4; M32(esp) = 0x2B0DEB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DEBE:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    goto L_2B0DED2;
L_2B0DEC6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x24u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_2B0DED2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2B0DEF4;
    goto L_2B0DEE3;
L_2B0DEE3:
    TS32((uint32_t)(ecx + edx + 0x24u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x20u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2B0DEF4:
    TS32((uint32_t)(ecx + edx + 0x24u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B0DF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B0DF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B0DFB7;
    goto L_2B0DF23;
L_2B0DF23:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0DF3D;
    goto L_2B0DF2A;
L_2B0DF2A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0DF3D;
    goto L_2B0DF31;
L_2B0DF31:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2B0DF38;
    goto L_2B0DF34;
L_2B0DF34:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0DF48;
    goto L_2B0DF38;
L_2B0DF38:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DF48;
L_2B0DF3D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2B0DF48:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B0DF59;
    goto L_2B0DF55;
L_2B0DF55:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2B0DFA6;
    goto L_2B0DF59;
L_2B0DF59:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2B0DF63u; SPILL(); f_2B0CDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B0DF7D;
    goto L_2B0DF6A;
L_2B0DF6A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B0DF7D;
    goto L_2B0DF71;
L_2B0DF71:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2B0DF78;
    goto L_2B0DF74;
L_2B0DF74:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2B0DF88;
    goto L_2B0DF78;
L_2B0DF78:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B0DF88;
L_2B0DF7D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2B0DF88:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B0DF98;
    goto L_2B0DF94;
L_2B0DF94:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2B0DFA6;
    goto L_2B0DF98;
L_2B0DF98:
    { uint32_t v_ = 0x2B52790u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F160u)); esp -= 4; M32(esp) = 0x2B0DFA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2B0DFA6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B0DFB7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E845A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E845A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE845B7u; SPILL(); f_E83FC0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE845C0u; SPILL(); f_E89480(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E845DA;
    goto L_E845C7;
L_E845C7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE845D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0xE845DAu; SPILL(); f_E894D0(c); RELOAD();
L_E845DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E845F4;
    goto L_E845E1;
L_E845E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE845EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0xE845F4u; SPILL(); f_E894D0(c); RELOAD();
L_E845F4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8460E;
    goto L_E845FB;
L_E845FB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84604u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0xE8460Eu; SPILL(); f_E894D0(c); RELOAD();
L_E8460E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E84623;
    goto L_E84615;
L_E84615:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE95188u)); esp -= 4; M32(esp) = 0xE8461Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_E84623:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE8462Fu; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E846DF;
    goto L_E84652;
L_E84652:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8466A;
    goto L_E8465E;
L_E8465E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_E8467D;
L_E8466A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E84673;
    goto L_E8466E;
L_E8466E:
    eax = (uint32_t)((uint32_t)0x4u);
L_E84673:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E8467D;
    goto L_E84677;
L_E84677:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E84677;
    goto L_E8467D;
L_E8467D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E846AE;
    goto L_E84684;
L_E84684:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_E84694;
    goto L_E84689;
L_E84689:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E84694;
    goto L_E84691;
L_E84691:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_E846AE;
L_E84694:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_E846DF;
    goto L_E8469B;
L_E8469B:
    goto L_E846A0;
L_E846A0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E846A0;
    goto L_E846AE;
L_E846AE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E846D6;
    goto L_E846C6;
L_E846C6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE846CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E846D6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE846DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E846DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E846F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E846F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE846FEu; SPILL(); f_E89690(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0xE84706u; SPILL(); f_E894C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0xE8470Eu; SPILL(); f_E894C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0xE84716u; SPILL(); f_E894C0(c); RELOAD();
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)((uint32_t)0xE957C4u));
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)((uint32_t)0xE957D0u));
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0xE957DCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xE84748u; SPILL(); f_E84FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + 0xA0u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E84777;
    goto L_E84771;
L_E84771:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E84777:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0xE84787u; SPILL(); f_E839F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E847A7;
    goto L_E847A1;
L_E847A1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E847A7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE9516Cu)); esp -= 4; M32(esp) = 0xE847BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E847D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E847D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E847F0;
    goto L_E847E1;
L_E847E1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E847F0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (f.zf) goto L_E8482B;
    goto L_E84814;
L_E84814:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84827u; SPILL(); f_E83A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E8482B:
    c->xmm[0].u[0] = M32((uint32_t)(0xE95570u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E84850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E84884;
    goto L_E84861;
L_E84861:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E84884:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E848A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E848A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E848B8;
    goto L_E848B1;
L_E848B1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E848B8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E848D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E848D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E848E8;
    goto L_E848E1;
L_E848E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E848E8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E84926;
    goto L_E84911;
L_E84911:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    esp -= 4; M32(esp) = 0xE84926u; SPILL(); f_E83E20(c); RELOAD();
L_E84926:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E84930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E84A6D;
    goto L_E8494A;
L_E8494A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E8497B;
    goto L_E84957;
L_E84957:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E8497B;
    goto L_E8495E;
L_E8495E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E84974;
    goto L_E8496C;
L_E8496C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E84974;
    goto L_E84970;
L_E84970:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E8498B;
L_E84974:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E8498B;
L_E8497B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E8498B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E849A4;
    goto L_E8499C;
L_E8499C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E84A2C;
    goto L_E849A4;
L_E849A4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE849ACu; SPILL(); f_E84640(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E849DD;
    goto L_E849B9;
L_E849B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E849DD;
    goto L_E849C0;
L_E849C0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E849D6;
    goto L_E849CE;
L_E849CE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E849D6;
    goto L_E849D2;
L_E849D2:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_E849ED;
L_E849D6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_E849ED;
L_E849DD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_E849ED:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E84A02;
    goto L_E849FE;
L_E849FE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E84A2C;
    goto L_E84A02;
L_E84A02:
    (void)sub32(TL32((uint32_t)(0xE9BD2Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E84A1F;
    goto L_E84A0B;
L_E84A0B:
    TS32((uint32_t)(0xE9BD2Cu), (uint32_t)(add32(TL32((uint32_t)(0xE9BD2Cu)), edi, &f)));
    { uint32_t v_ = 0xE95668u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE84A1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E84A1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E84A2C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E84A60;
    goto L_E84A36;
L_E84A36:
    (void)sub32(TL32((uint32_t)(0xE9BD28u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_E84A1F;
    goto L_E84A3F;
L_E84A3F:
    TS32((uint32_t)(0xE9BD28u), (uint32_t)(add32(TL32((uint32_t)(0xE9BD28u)), edi, &f)));
    { uint32_t v_ = 0xE95634u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE84A50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E84A60:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_E84A7C;
L_E84A6D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x6u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_E84A7C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E84AA1;
    goto L_E84A8D;
L_E84A8D:
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E84AA1:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84AC0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_E84B27;
    goto L_E84ACB;
L_E84ACB:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E84B08;
    goto L_E84AD4;
L_E84AD4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E84AD5:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E84AF5;
    goto L_E84AEF;
L_E84AEF:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_E84AF7;
L_E84AF5:
    edx = (uint32_t)(eax);
L_E84AF7:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E84AD5;
    goto L_E84B07;
L_E84B07:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E84B08:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E84B1A;
    goto L_E84B16;
L_E84B16:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_E84B1A:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_E84B27:
    esp += 4; SPILL(); return;
}

void f_E84B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_E84BB6;
    goto L_E84B43;
L_E84B43:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_E84BB6;
    goto L_E84B48;
L_E84B48:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_E84BB6;
    goto L_E84B4E;
L_E84B4E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(eax + edx*8 + 0x4u)), ((uint16_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E84BB6;
    goto L_E84B5C;
L_E84B5C:
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x6u));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    if (f.zf) goto L_E84B85;
    goto L_E84B78;
L_E84B78:
    ebx = (uint32_t)(edi);
    TS16((uint32_t)(eax + ebx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_E84B89;
L_E84B85:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
L_E84B89:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_E84B9F;
    goto L_E84B93;
L_E84B93:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + ecx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
    goto L_E84BA3;
L_E84B9F:
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
L_E84BA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E84BB6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE84BD1u; SPILL(); f_E84B30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_E84BFB;
    goto L_E84BEB;
L_E84BEB:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_E84C0D;
L_E84BFB:
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_E84C0D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_E84C26;
    goto L_E84C17;
L_E84C17:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E84C26:
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E84C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E84CB8;
    goto L_E84C50;
L_E84C50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    esp -= 4; M32(esp) = 0xE84C6Au; SPILL(); f_E845A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E84C9B;
    goto L_E84C73;
L_E84C73:
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0xE84C7Bu; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0xE84C83u; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0xE84C8Bu; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE84C92u; SPILL(); f_E89510(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84C98u; SPILL(); f_E84EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E84C9B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE84CA6u; SPILL(); f_E84B30(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(edx + esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E84CB8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E84CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE84CD2u; SPILL(); f_E84930(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E84CE3;
    goto L_E84CDF;
L_E84CDF:
    ebx = (uint32_t)(eax);
    goto L_E84CF2;
L_E84CE3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE84CF0u; SPILL(); f_E84BC0(c); RELOAD();
    ebx = (uint32_t)(edi);
L_E84CF2:
    { uint32_t v_ = 0xD4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84CFCu; SPILL(); f_E84EA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E84D0C;
    goto L_E84D03;
L_E84D03:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE84D0Au; SPILL(); f_E846F0(c); RELOAD();
    goto L_E84D0E;
L_E84D0C:
    eax = (uint32_t)(logic32(0, &f));
L_E84D0E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(edi + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi)));
    esp -= 4; M32(esp) = 0xE84D36u; SPILL(); f_E841E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E84D9B;
    goto L_E84D3A;
L_E84D3A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + edx)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E84D78;
    goto L_E84D46;
L_E84D46:
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0xE84D4Eu; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0xE84D59u; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xE84D64u; SPILL(); f_E89590(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0xE84D6Cu; SPILL(); f_E89510(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84D75u; SPILL(); f_E84EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E84D78:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE84D80u; SPILL(); f_E84B30(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(edi + ecx + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_E84D9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_E84DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84DC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84DE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84E05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE84E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84E36u; SPILL(); f_E89EB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84E59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84E75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84E80:
    ecx = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_E84E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84E90:
    esp += 4; SPILL(); return;
}

void f_E84EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84EB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE84ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951B4u)); esp -= 4; M32(esp) = 0xE84EEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E84EF8;
    goto L_E84EF5;
L_E84EF5:
    SPILL(); rt_int3(c, 0xE84EF5u);
    { SPILL(); f_E84EF6(c); return; }
L_E84EF8:
    { uint32_t t_ = TL32((uint32_t)(0xE951B0u)); esp -= 4; M32(esp) = 0xE84EFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951ACu)); esp -= 4; M32(esp) = 0xE84F06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84EF6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84EF6:
    goto L_E84F09;
L_E84F09:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84F1Au; SPILL(); f_E84EE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE84F2Au; SPILL(); f_E84EE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F30:
    { SPILL(); rt_call(c, M32(0xE95034u)); return; }
}

void f_E84F36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F36:
    { SPILL(); rt_call(c, M32(0xE95038u)); return; }
}

void f_E84F3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F3C:
    { SPILL(); rt_call(c, M32(0xE95000u)); return; }
}

void f_E84F42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F42:
    { SPILL(); rt_call(c, M32(0xE9503Cu)); return; }
}

void f_E84F48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F48:
    { SPILL(); rt_call(c, M32(0xE95040u)); return; }
}

void f_E84F4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F4E:
    { SPILL(); rt_call(c, M32(0xE95030u)); return; }
}

void f_E84F54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F54:
    { SPILL(); rt_call(c, M32(0xE9502Cu)); return; }
}

void f_E84F5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F5A:
    { SPILL(); rt_call(c, M32(0xE95028u)); return; }
}

void f_E84F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F60:
    { SPILL(); rt_call(c, M32(0xE95024u)); return; }
}

void f_E84F66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F66:
    { SPILL(); rt_call(c, M32(0xE95020u)); return; }
}

void f_E84F6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F6C:
    { SPILL(); rt_call(c, M32(0xE9501Cu)); return; }
}

void f_E84F72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F72:
    { SPILL(); rt_call(c, M32(0xE95018u)); return; }
}

void f_E84F78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F78:
    { SPILL(); rt_call(c, M32(0xE95014u)); return; }
}

void f_E84F7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F7E:
    { SPILL(); rt_call(c, M32(0xE95010u)); return; }
}

void f_E84F84(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F84:
    { SPILL(); rt_call(c, M32(0xE9500Cu)); return; }
}

void f_E84F8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F8A:
    { SPILL(); rt_call(c, M32(0xE95008u)); return; }
}

void f_E84F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84F90:
    { SPILL(); rt_call(c, M32(0xE95004u)); return; }
}

void f_E84FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E89EB0(c); return; }
}

void f_E84FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E8A070(c); return; }
}

void f_E84FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_E8AA40(c); return; }
}

void f_E84FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E84FE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E84FE0;
    goto L_E84FE7;
L_E84FE7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E84FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E84FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    goto L_E85000;
L_E85000:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E85000;
    goto L_E8500A;
L_E8500A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E85010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E85010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_E85020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_E85040;
    goto L_E85026;
L_E85026:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8503C;
    goto L_E8502A;
L_E8502A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_E85040;
    goto L_E85032;
L_E85032:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E85020;
    goto L_E8503C;
L_E8503C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E85040:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E85050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E85050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_E85060;
L_E85060:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E85072;
    goto L_E8506A;
L_E8506A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E85090;
    goto L_E8506E;
L_E8506E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E85072:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E850CA;
    goto L_E85076;
L_E85076:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E85081;
    goto L_E8507E;
L_E8507E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_E85081:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E8508C;
    goto L_E85089;
L_E85089:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_E8508C:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E850C8;
    goto L_E85090;
L_E85090:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E850AA;
    goto L_E850A2;
L_E850A2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E85060;
    goto L_E850A6;
L_E850A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E850AA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E850CA;
    goto L_E850AE;
L_E850AE:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E850B9;
    goto L_E850B6;
L_E850B6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_E850B9:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E850C4;
    goto L_E850C1;
L_E850C1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_E850C4:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E85060;
    goto L_E850C8;
L_E850C8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_E850CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E850D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E850D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E850F2;
    goto L_E850DB;
L_E850DB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E850E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_E850F7;
    goto L_E850E8;
L_E850E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E850F2;
    goto L_E850EC;
L_E850EC:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E850E1;
    goto L_E850F2;
L_E850F2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E850F7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E85110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E85110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_E8512D;
    goto L_E85122;
L_E85122:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_E8513F;
L_E8512D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_E85140;
    goto L_E8513F;
L_E8513F:
    edi = (uint32_t)(inc32(edi, &f));
L_E85140:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_E85204;
    goto L_E8514E;
L_E8514E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_E8515F;
    goto L_E85156;
L_E85156:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_E85204;
    goto L_E8515F;
L_E8515F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_E85162:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFD0u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E85195;
    goto L_E85178;
L_E85178:
    if (f.cf) goto L_E8517F;
    goto L_E8517A;
L_E8517A:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E85195;
    goto L_E8517F;
L_E8517F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    goto L_E85162;
L_E85195:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF9Fu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E851C0;
    goto L_E851A3;
L_E851A3:
    if (f.cf) goto L_E851AA;
    goto L_E851A5;
L_E851A5:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E851C0;
    goto L_E851AA;
L_E851AA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x57u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_E85162;
L_E851C0:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFBFu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_E851EE;
    goto L_E851CE;
L_E851CE:
    if (f.cf) goto L_E851D5;
    goto L_E851D0;
L_E851D0:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E851EE;
    goto L_E851D5;
L_E851D5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x37u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_E85162;
L_E851EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE851FDu; SPILL(); f_E8AF90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E85204:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_E85223;
    goto L_E85208;
L_E85208:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8521Cu; SPILL(); f_E8AF90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E85223:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_E85276;
    goto L_E8522F;
L_E8522F:
    if ((!f.zf && f.sf == f.of)) goto L_E85276;
    goto L_E85231;
L_E85231:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_E85276;
    goto L_E85236;
L_E85236:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E85276;
    goto L_E8523A;
L_E8523A:
    if ((f.sf != f.of)) goto L_E85241;
    goto L_E8523C;
L_E8523C:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_E85276;
    goto L_E85241;
L_E85241:
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(adc32(esi, ebx, &f));
    esi = (uint32_t)(shld32(esi, eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E85276;
    goto L_E8526F;
L_E8526F:
    if ((f.sf != f.of)) goto L_E85276;
    goto L_E85271;
L_E85271:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (!f.cf) goto L_E85236;
    goto L_E85276;
L_E85276:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE85285u; SPILL(); f_E8AF90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


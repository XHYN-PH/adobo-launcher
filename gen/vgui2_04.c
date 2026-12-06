#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_280C4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280C4D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_280C519;
    goto L_280C4E5;
L_280C4E5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_280C4E6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C4FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C504u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280C50Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_280C4E6;
    goto L_280C518;
L_280C518:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280C519:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280C520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280C556;
    goto L_280C532;
L_280C532:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_280C535:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280C549u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280C562;
    goto L_280C550;
L_280C550:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280C535;
    goto L_280C556;
L_280C556:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C562:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x28433CCu)); esp -= 4; M32(esp) = 0x280C6CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280C6DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_280C6FC;
    goto L_280C6E6;
L_280C6E6:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp = (uint32_t)((uint32_t)(esp));
L_280C6F0:
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (f.zf) goto L_280C706;
    goto L_280C6F4;
L_280C6F4:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_280C6F0;
    goto L_280C6FC;
L_280C6FC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C706:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_280C72F;
    goto L_280C72A;
L_280C72A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x40u)), &f);
    if ((f.sf != f.of)) goto L_280C735;
    goto L_280C72F;
L_280C72F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C735:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.sf) goto L_280C786;
    goto L_280C75E;
L_280C75E:
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
L_280C763:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x280C76Du; SPILL(); f_28238B0(c); RELOAD();
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280C779u; SPILL(); f_281F1B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280C78F;
    goto L_280C780;
L_280C780:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x6u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_280C763;
    goto L_280C786;
L_280C786:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C78F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.sf) goto L_280C7E3;
    goto L_280C7BB;
L_280C7BB:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*2 + 0x4u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_280C7D0:
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7FFFu), &f));
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280C7EE;
    goto L_280C7DD;
L_280C7DD:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x6u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_280C7D0;
    goto L_280C7E3;
L_280C7E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2846FB4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C7EE:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(esi + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    esp -= 4; M32(esp) = 0x280C7FCu; SPILL(); f_28238B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x280C81Eu; SPILL(); f_2824110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280C82Eu; SPILL(); f_280B750(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280C836u; SPILL(); f_280C750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_280C840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_280C84F;
    goto L_280C84A;
L_280C84A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_280C855;
    goto L_280C84F;
L_280C84F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C855:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2 + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_280C8A0;
    goto L_280C883;
L_280C883:
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | eax), &f)));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(eax));
L_280C8A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280C8B6;
    goto L_280C8A7;
L_280C8A7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C8B6:
    eax = (uint32_t)((uint32_t)0x2858830u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_280C900;
    goto L_280C8E3;
L_280C8E3:
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | eax), &f)));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(eax));
L_280C900:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280C917;
    goto L_280C907;
L_280C907:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280C917:
    eax = (uint32_t)((uint32_t)0x2858830u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280C930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280C930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280CA16;
    goto L_280C952;
L_280C952:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_280C953:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280C96Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280C9C2;
    goto L_280C976;
L_280C976:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280C9AA;
    goto L_280C985;
L_280C985:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ecx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(eax));
L_280C9AA:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280C9B9;
    goto L_280C9AF;
L_280C9AF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_280CA0C;
L_280C9B9:
    eax = (uint32_t)((uint32_t)0x2858830u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_280CA0C;
L_280C9C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280C9F6;
    goto L_280C9D1;
L_280C9D1:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858834u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858838u), (uint32_t)(eax));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(ecx));
    goto L_280C9F9;
L_280C9F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_280C9F9:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_280CA04;
    goto L_280C9FD;
L_280C9FD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_280CA09;
L_280CA04:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280CA09:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_280CA0C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280C953;
    goto L_280CA15;
L_280CA15:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_280CA16:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_280CA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_280CA50;
    goto L_280CA33;
L_280CA33:
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | eax), &f)));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(eax));
L_280CA50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280CA67;
    goto L_280CA57;
L_280CA57:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280CA67:
    eax = (uint32_t)((uint32_t)0x2858830u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280CA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CAB8;
    goto L_280CA93;
L_280CA93:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(esi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CAB8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_280CACC;
    goto L_280CABF;
L_280CABF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_280CAD1;
L_280CACC:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280CAD1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CAFE;
    goto L_280CAD9;
L_280CAD9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(esi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CAFE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_280CB18;
    goto L_280CB02;
L_280CB02:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280CB18:
    eax = (uint32_t)((uint32_t)0x2858830u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280CB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280CBD7;
    goto L_280CB43;
L_280CB43:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_280CB5D;
    goto L_280CB4A;
L_280CB4A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_280CB5D;
    goto L_280CB51;
L_280CB51:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_280CB58;
    goto L_280CB54;
L_280CB54:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_280CB68;
    goto L_280CB58;
L_280CB58:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280CB68;
L_280CB5D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_280CB68:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_280CB79;
    goto L_280CB75;
L_280CB75:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_280CBC6;
    goto L_280CB79;
L_280CB79:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x280CB83u; SPILL(); f_280BCF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_280CB9D;
    goto L_280CB8A;
L_280CB8A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_280CB9D;
    goto L_280CB91;
L_280CB91:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_280CB98;
    goto L_280CB94;
L_280CB94:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_280CBA8;
    goto L_280CB98;
L_280CB98:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280CBA8;
L_280CB9D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_280CBA8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_280CBB8;
    goto L_280CBB4;
L_280CBB4:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_280CBC6;
    goto L_280CBB8;
L_280CBB8:
    { uint32_t v_ = 0x2845A94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843380u)); esp -= 4; M32(esp) = 0x280CBC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_280CBC6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_280CBD7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280CBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CC29;
    goto L_280CC00;
L_280CC00:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280CC2C;
L_280CC29:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280CC2C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_280CC3F;
    goto L_280CC34;
L_280CC34:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_280CC44;
L_280CC3F:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280CC44:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CC6F;
    goto L_280CC4B;
L_280CC4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CC6F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280CC7E;
    goto L_280CC73;
L_280CC73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280CC83;
L_280CC7E:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280CC83:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CCC6;
    goto L_280CC9F;
L_280CC9F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ecx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CCC6:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280CCD6;
    goto L_280CCCB;
L_280CCCB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280CCDB;
L_280CCD6:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280CCDB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_280CD2A;
    goto L_280CCE2;
L_280CCE2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CD0A;
    goto L_280CCE6;
L_280CCE6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CD0A:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280CD19;
    goto L_280CD0E;
L_280CD0E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_280CD1E;
L_280CD19:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280CD1E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_280CD2A:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280CD40;
    goto L_280CD2E;
L_280CD2E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280CD36u; SPILL(); f_280CA20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_280CD40:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_280CD75;
    goto L_280CD45;
L_280CD45:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280CD4Du; SPILL(); f_280CA80(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280CD64;
    goto L_280CD54;
L_280CD54:
    esp -= 4; M32(esp) = 0x280CD59u; SPILL(); f_280CA20(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    goto L_280CD78;
L_280CD64:
    esp -= 4; M32(esp) = 0x280CD69u; SPILL(); f_280CA20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(edi));
    goto L_280CD78;
L_280CD75:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_280CD78:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_280CD91;
    goto L_280CD87;
L_280CD87:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_280CD91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280CDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CDA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CDD8;
    goto L_280CDB3;
L_280CDB3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(esi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CDD8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_280CDEC;
    goto L_280CDDF;
L_280CDDF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_280CDF1;
L_280CDEC:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280CDF1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280CE1E;
    goto L_280CDF9;
L_280CDF9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(esi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280CE1E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_280CE39;
    goto L_280CE22;
L_280CE22:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280CE39:
    eax = (uint32_t)((uint32_t)0x2858830u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280CE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_280CE50;
L_280C570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280C6B7;
    goto L_280C58E;
L_280C58E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_280C590:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C59Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C5A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2846FA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843388u)); esp -= 4; M32(esp) = 0x280C5B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebx + 0x5Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_280C6A9;
    goto L_280C5C6;
L_280C5C6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    esp = (uint32_t)((uint32_t)(esp));
L_280C5D0:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1FCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7FFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C5F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x200u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C605u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x280C610u; SPILL(); f_28238B0(c); RELOAD();
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x280C61Au; SPILL(); f_28238B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_280C626;
    goto L_280C621;
L_280C621:
    ecx = (uint32_t)((uint32_t)0x2843584u);
L_280C626:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_280C637;
    goto L_280C630;
L_280C630:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x2846F9Cu));
L_280C637:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280C645;
    goto L_280C63E;
L_280C63E:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x2846F9Cu));
L_280C645:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_280C651;
    goto L_280C64C;
L_280C64C:
    edi = (uint32_t)((uint32_t)0x2846F9Cu);
L_280C651:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280C675u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2846F64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843388u)); esp -= 4; M32(esp) = 0x280C68Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x6u, &f)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_280C5D0;
    goto L_280C6A3;
L_280C6A3:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
L_280C6A9:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280C590;
    goto L_280C6B6;
L_280C6B6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280C6B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_280CE50:
    ecx = (uint32_t)((uint32_t)0x28587B0u);
    goto L_280C570;
}

void f_280CE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CE60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280CE81;
    goto L_280CE6E;
L_280CE6E:
    edi = (uint32_t)(edi);
L_280CE70:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    esp -= 4; M32(esp) = 0x280CE7Bu; SPILL(); f_280BE00(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280CE70;
    goto L_280CE81;
L_280CE81:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280CE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CE90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_280CEC3;
    goto L_280CEA0;
L_280CEA0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CEBC;
    goto L_280CEA6;
L_280CEA6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CEB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CEBC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CEC3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_280CEEF;
    goto L_280CECE;
L_280CECE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CEE8;
    goto L_280CED2;
L_280CED2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CEE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CEE8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CEEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280CF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CF00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_280CF33;
    goto L_280CF10;
L_280CF10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CF2C;
    goto L_280CF16;
L_280CF16:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CF26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CF2C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CF33:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_280CF5F;
    goto L_280CF3E;
L_280CF3E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CF58;
    goto L_280CF42;
L_280CF42:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CF52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CF58:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CF5F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280CF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CF70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_280CFA3;
    goto L_280CF80;
L_280CF80:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CF9C;
    goto L_280CF86;
L_280CF86:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CF96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CF9C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CFA3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_280CFCF;
    goto L_280CFAE;
L_280CFAE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280CFC8;
    goto L_280CFB2;
L_280CFB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280CFC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280CFC8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280CFCF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280CFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280CFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D0C5;
    goto L_280CFF3;
L_280CFF3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_280CFF4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280D00Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D058;
    goto L_280D012;
L_280D012:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D040;
    goto L_280D01B;
L_280D01B:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ecx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(eax));
L_280D040:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D04F;
    goto L_280D045;
L_280D045:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_280D0B3;
L_280D04F:
    eax = (uint32_t)((uint32_t)0x2858830u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_280D0B3;
L_280D058:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280D068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D0BC;
    goto L_280D06F;
L_280D06F:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D09D;
    goto L_280D078;
L_280D078:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858834u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858838u), (uint32_t)(eax));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(ecx));
    goto L_280D0A0;
L_280D09D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_280D0A0:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_280D0AB;
    goto L_280D0A4;
L_280D0A4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_280D0B0;
L_280D0AB:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D0B0:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_280D0B3:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280CFF4;
    goto L_280D0BC;
L_280D0BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280D0C5:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280D0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D0D0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_280D189;
    goto L_280D0DF;
L_280D0DF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_280D17F;
    goto L_280D0F0;
L_280D0F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_280D0F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_280D164;
    goto L_280D0F9;
L_280D0F9:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_280D164;
    goto L_280D0FE;
L_280D0FE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_280D164;
    goto L_280D102;
L_280D102:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_280D128;
    goto L_280D10A;
L_280D10A:
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | ebx), &f)));
    TS32((uint32_t)(0x2858830u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(esi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(ebx));
L_280D128:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_280D137;
    goto L_280D12C;
L_280D12C:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    goto L_280D13C;
L_280D137:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280D13C:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_280D164;
    goto L_280D145;
L_280D145:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_280D164:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280D17D;
    goto L_280D16B;
L_280D16B:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_280D173;
    goto L_280D16E;
L_280D16E:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_280D175;
    goto L_280D173;
L_280D173:
    eax = (uint32_t)(esi);
L_280D175:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_280D0F5;
    goto L_280D17D;
L_280D17D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280D17F:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_280D189:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280D190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D1C9;
    goto L_280D1A0;
L_280D1A0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D1CC;
L_280D1C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280D1CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_280D1DF;
    goto L_280D1D4;
L_280D1D4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_280D1E4;
L_280D1DF:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D1E4:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D20E;
    goto L_280D1EA;
L_280D1EA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D20E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280D21D;
    goto L_280D212;
L_280D212:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280D222;
L_280D21D:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D222:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_280D260;
    goto L_280D242;
L_280D242:
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858834u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858838u), (uint32_t)(eax));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(ecx));
L_280D260:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D270;
    goto L_280D265;
L_280D265:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280D275;
L_280D270:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D275:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D28D;
    goto L_280D27B;
L_280D27B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280D283u; SPILL(); f_280C8D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_280D28D:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D2A4;
    goto L_280D292;
L_280D292:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280D29Au; SPILL(); f_280CA20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_280D2A4:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_280D2D9;
    goto L_280D2A9;
L_280D2A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280D2B1u; SPILL(); f_280CDA0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D2C9;
    goto L_280D2B8;
L_280D2B8:
    esp -= 4; M32(esp) = 0x280D2BDu; SPILL(); f_280CA20(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0x4u), (uint32_t)(edi));
    goto L_280D2DC;
L_280D2C9:
    esp -= 4; M32(esp) = 0x280D2CEu; SPILL(); f_280CA20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    goto L_280D2DC;
L_280D2D9:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_280D2DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_280D2F6;
    goto L_280D2EC;
L_280D2EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_280D2F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280D300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_280D73E;
    goto L_280D312;
L_280D312:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_280D319;
L_280D316:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_280D319:
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D34B;
    goto L_280D322;
L_280D322:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D34E;
L_280D34B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_280D34E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_280D35D;
    goto L_280D352;
L_280D352:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_280D362;
L_280D35D:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D362:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D38D;
    goto L_280D369;
L_280D369:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D38D:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_280D39C;
    goto L_280D391;
L_280D391:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_280D3A1;
L_280D39C:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D3A1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280D73C;
    goto L_280D3AB;
L_280D3AB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D3D3;
    goto L_280D3AF;
L_280D3AF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D3D3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_280D3E2;
    goto L_280D3D7;
L_280D3D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_280D3E7;
L_280D3E2:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D3E7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D412;
    goto L_280D3EE;
L_280D3EE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edi));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D412:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_280D421;
    goto L_280D416;
L_280D416:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280D426;
L_280D421:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D426:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280D431u; SPILL(); f_280CA80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D5A5;
    goto L_280D43F;
L_280D43F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D46E;
    goto L_280D444;
L_280D444:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D471;
L_280D46E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280D471:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280D483;
    goto L_280D475;
L_280D475:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280D488;
L_280D483:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D488:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D4B5;
    goto L_280D490;
L_280D490:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D4B5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280D4C4;
    goto L_280D4B9;
L_280D4B9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280D4C9;
L_280D4C4:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D4C9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_280D634;
    goto L_280D4D3;
L_280D4D3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280D4DEu; SPILL(); f_280CDA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D57C;
    goto L_280D4E6;
L_280D4E6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280D4F1u; SPILL(); f_280CBF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D523;
    goto L_280D4FA;
L_280D4FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D526;
L_280D523:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280D526:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_280D535;
    goto L_280D52A;
L_280D52A:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_280D53A;
L_280D535:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D53A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D565;
    goto L_280D541;
L_280D541:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D565:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_280D574;
    goto L_280D569;
L_280D569:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280D579;
L_280D574:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D579:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_280D57C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280D5A0u; SPILL(); f_280D190(c); RELOAD();
    goto L_280D730;
L_280D5A5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D5D4;
    goto L_280D5AA;
L_280D5AA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D5D7;
L_280D5D4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280D5D7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_280D5E9;
    goto L_280D5DB;
L_280D5DB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280D5EE;
L_280D5E9:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D5EE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D61A;
    goto L_280D5F5;
L_280D5F5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D61A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280D629;
    goto L_280D61E;
L_280D61E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280D62E;
L_280D629:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D62E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280D663;
    goto L_280D634;
L_280D634:
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*4 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_280D730;
L_280D663:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280D66Eu; SPILL(); f_280CA80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280D70C;
    goto L_280D676;
L_280D676:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280D681u; SPILL(); f_280D190(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D6B3;
    goto L_280D68A;
L_280D68A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
    goto L_280D6B6;
L_280D6B3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_280D6B6:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_280D6C5;
    goto L_280D6BA;
L_280D6BA:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_280D6CA;
L_280D6C5:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D6CA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D6F5;
    goto L_280D6D1;
L_280D6D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(edx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D6F5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_280D704;
    goto L_280D6F9;
L_280D6F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_280D709;
L_280D704:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280D709:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_280D70C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280D730u; SPILL(); f_280CBF0(c); RELOAD();
L_280D730:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_280D316;
    goto L_280D73C;
L_280D73C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_280D73E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280D760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_280D7FF;
    goto L_280D77D;
L_280D77D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_280D780:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_280D7BB;
    goto L_280D793;
L_280D793:
    ebx = (uint32_t)(logic32(0, &f));
L_280D795:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub8(TL8((uint32_t)(eax + ebx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_280D7B0;
    goto L_280D79F;
L_280D79F:
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280D7B0;
    goto L_280D7A6;
L_280D7A6:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280D7B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280D7B0:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x40u)), &f);
    if ((f.sf != f.of)) goto L_280D795;
    goto L_280D7BB;
L_280D7BB:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_280D7DD;
    goto L_280D7D1;
L_280D7D1:
    esp -= 4; M32(esp) = 0x280D7D6u; SPILL(); f_2820C10(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_280D7DD:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_280D7ED;
    goto L_280D7E3;
L_280D7E3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280D7EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280D7ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280D780;
    goto L_280D7FC;
L_280D7FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280D7FF:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_280D80C;
    goto L_280D805;
L_280D805:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_280D80C:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280D820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280D878;
    goto L_280D84F;
L_280D84F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_280D869;
    goto L_280D85B;
L_280D85B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*4), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x280D864u; SPILL(); f_280D300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_280D869:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x280D873u; SPILL(); f_280D300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_280D878:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x280D881u; SPILL(); f_280D300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_280D8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280D8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_280E29E;
    goto L_280D8B2;
L_280D8B2:
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)((uint32_t)(esp));
L_280D8C0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D8E8;
    goto L_280D8C4;
L_280D8C4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D8E8:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280D8F7;
    goto L_280D8EC;
L_280D8EC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_280D8FC;
L_280D8F7:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D8FC:
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), edi, &f);
    if (!f.zf) goto L_280E29C;
    goto L_280D90A;
L_280D90A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D92D;
    goto L_280D90E;
L_280D90E:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(edi));
L_280D92D:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280D93C;
    goto L_280D931;
L_280D931:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_280D941;
L_280D93C:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D941:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D96C;
    goto L_280D948;
L_280D948:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D96C:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280D97E;
    goto L_280D970;
L_280D970:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_280D983;
L_280D97E:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D983:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_280DDFE;
    goto L_280D98B;
L_280D98B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D9B3;
    goto L_280D98F;
L_280D98F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D9B3:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280D9C2;
    goto L_280D9B7;
L_280D9B7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_280D9C7;
L_280D9C2:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280D9C7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280D9F2;
    goto L_280D9CE;
L_280D9CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280D9F2:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DA04;
    goto L_280D9F6;
L_280D9F6:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DA09;
L_280DA04:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DA09:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280DABD;
    goto L_280DA13;
L_280DA13:
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x280DA37u; SPILL(); f_280CBF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DA64;
    goto L_280DA40;
L_280DA40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DA64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DA76;
    goto L_280DA6B;
L_280DA6B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DA7B;
L_280DA76:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DA7B:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DAA6;
    goto L_280DA82;
L_280DA82:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DAA6:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280DAB5;
    goto L_280DAAA;
L_280DAAA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DABA;
L_280DAB5:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DABA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_280DABD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DAE5;
    goto L_280DAC1;
L_280DAC1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DAE5:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DAF7;
    goto L_280DAE9;
L_280DAE9:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DAFC;
L_280DAF7:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DAFC:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DB26;
    goto L_280DB02;
L_280DB02:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DB26:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280DB38;
    goto L_280DB2A;
L_280DB2A:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DB3D;
L_280DB38:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DB3D:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_280DBD2;
    goto L_280DB47;
L_280DB47:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DB6F;
    goto L_280DB4B;
L_280DB4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DB6F:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DB81;
    goto L_280DB73;
L_280DB73:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DB86;
L_280DB81:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DB86:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DBB1;
    goto L_280DB8D;
L_280DB8D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DBB1:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280DBC3;
    goto L_280DBB5;
L_280DBB5:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DBC8;
L_280DBC3:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DBC8:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_280E03F;
    goto L_280DBD2;
L_280DBD2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DBFA;
    goto L_280DBD6;
L_280DBD6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DBFA:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DC0C;
    goto L_280DBFE;
L_280DBFE:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DC11;
L_280DC0C:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DC11:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DC3C;
    goto L_280DC18;
L_280DC18:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DC3C:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280DC4E;
    goto L_280DC40;
L_280DC40:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DC53;
L_280DC4E:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DC53:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_280DD41;
    goto L_280DC5D;
L_280DC5D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DC85;
    goto L_280DC61;
L_280DC61:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DC85:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DC94;
    goto L_280DC89;
L_280DC89:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_280DC99;
L_280DC94:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280DC99:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x280DCC0u; SPILL(); f_280D190(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DCE8;
    goto L_280DCC9;
L_280DCC9:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(edi));
L_280DCE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DCFA;
    goto L_280DCEF;
L_280DCEF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DCFF;
L_280DCFA:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DCFF:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DD2A;
    goto L_280DD06;
L_280DD06:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DD2A:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280DD39;
    goto L_280DD2E;
L_280DD2E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DD3E;
L_280DD39:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DD3E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_280DD41:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DD69;
    goto L_280DD45;
L_280DD45:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DD69:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280DD78;
    goto L_280DD6D;
L_280DD6D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_280DD7D;
L_280DD78:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DD7D:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebx + eax + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ebx + edx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DDCD;
    goto L_280DDA5;
L_280DDA5:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(edx));
    goto L_280DDD0;
L_280DDCD:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_280DDD0:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DDDB;
    goto L_280DDD4;
L_280DDD4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_280DDE0;
L_280DDDB:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280DDF9u; SPILL(); f_280CBF0(c); RELOAD();
    goto L_280E283;
L_280DDFE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DE26;
    goto L_280DE02;
L_280DE02:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DE26:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280DE35;
    goto L_280DE2A;
L_280DE2A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DE3A;
L_280DE35:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DE3A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DE64;
    goto L_280DE40;
L_280DE40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DE64:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DE76;
    goto L_280DE68;
L_280DE68:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DE7B;
L_280DE76:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DE7B:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_280DF2E;
    goto L_280DE85;
L_280DE85:
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x280DEA9u; SPILL(); f_280D190(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DED6;
    goto L_280DEB2;
L_280DEB2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DED6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DEE8;
    goto L_280DEDD;
L_280DEDD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DEED;
L_280DEE8:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DEED:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DF18;
    goto L_280DEF4;
L_280DEF4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DF18:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280DF27;
    goto L_280DF1C;
L_280DF1C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280DF2C;
L_280DF27:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280DF2C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_280DF2E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DF56;
    goto L_280DF32;
L_280DF32:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DF56:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DF68;
    goto L_280DF5A;
L_280DF5A:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DF6D;
L_280DF68:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DF6D:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DF98;
    goto L_280DF74;
L_280DF74:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DF98:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280DFAA;
    goto L_280DF9C;
L_280DF9C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DFAF;
L_280DFAA:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DFAF:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_280E05E;
    goto L_280DFB9;
L_280DFB9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280DFE1;
    goto L_280DFBD;
L_280DFBD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280DFE1:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280DFF3;
    goto L_280DFE5;
L_280DFE5:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280DFF8;
L_280DFF3:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280DFF8:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E022;
    goto L_280DFFE;
L_280DFFE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E022:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280E034;
    goto L_280E026;
L_280E026:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280E039;
L_280E034:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280E039:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_280E05E;
    goto L_280E03F;
L_280E03F:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280E056;
    goto L_280E043;
L_280E043:
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
L_280E056:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_280E28E;
L_280E05E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E086;
    goto L_280E062;
L_280E062:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E086:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280E098;
    goto L_280E08A;
L_280E08A:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280E09D;
L_280E098:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280E09D:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E0C7;
    goto L_280E0A3;
L_280E0A3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E0C7:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_280E0D9;
    goto L_280E0CB;
L_280E0CB:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_280E0DE;
L_280E0D9:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280E0DE:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_280E1CC;
    goto L_280E0E8;
L_280E0E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E110;
    goto L_280E0EC;
L_280E0EC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E110:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280E11F;
    goto L_280E114;
L_280E114:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_280E124;
L_280E11F:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280E124:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x280E14Cu; SPILL(); f_280CBF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E174;
    goto L_280E155;
L_280E155:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(edi));
L_280E174:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280E186;
    goto L_280E17B;
L_280E17B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280E18B;
L_280E186:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280E18B:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E1B6;
    goto L_280E192;
L_280E192:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E1B6:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280E1C5;
    goto L_280E1BA;
L_280E1BA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280E1CA;
L_280E1C5:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280E1CA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_280E1CC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E1F4;
    goto L_280E1D0;
L_280E1D0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858840u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)((uint32_t)0x1u));
L_280E1F4:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_280E203;
    goto L_280E1F8;
L_280E1F8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    goto L_280E208;
L_280E203:
    edx = (uint32_t)((uint32_t)0x2858830u);
L_280E208:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + ebx + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ebx + edx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E258;
    goto L_280E230;
L_280E230:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858834u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858838u), (uint32_t)(ebx));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(edx));
    goto L_280E25B;
L_280E258:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_280E25B:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_280E266;
    goto L_280E25F;
L_280E25F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_280E26B;
L_280E266:
    ecx = (uint32_t)((uint32_t)0x2858830u);
L_280E26B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E283u; SPILL(); f_280D190(c); RELOAD();
L_280E283:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2858840u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_280E28E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_280D8C0;
    goto L_280E29C;
L_280E29C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_280E29E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    TS32((uint32_t)(eax + edx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280E2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2846FCCu));
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E2EF;
    goto L_280E2D7;
L_280E2D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_280E2E9;
    goto L_280E2E1;
L_280E2E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E2E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280E2E9:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280E2D7;
    goto L_280E2EF;
L_280E2EF:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E379;
    goto L_280E2FD;
L_280E2FD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_280E300:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_280E373;
    goto L_280E304;
L_280E304:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x20u)), &f);
    if ((f.sf == f.of)) goto L_280E373;
    goto L_280E309;
L_280E309:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x34u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_280E373;
    goto L_280E30E;
L_280E30E:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858840u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_280E33C;
    goto L_280E317;
L_280E317:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858840u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858840u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858830u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858834u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858838u), (uint32_t)(eax));
    TS32((uint32_t)(0x285883Cu), (uint32_t)(ecx));
    goto L_280E33F;
L_280E33C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_280E33F:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_280E34E;
    goto L_280E343;
L_280E343:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_280E353;
L_280E34E:
    eax = (uint32_t)((uint32_t)0x2858830u);
L_280E353:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280E373;
    goto L_280E35C;
L_280E35C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_280E373;
    goto L_280E36A;
L_280E36A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E373u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280E373:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_280E300;
    goto L_280E379;
L_280E379:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x280E382u; SPILL(); f_280D0D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E40A;
    goto L_280E38F;
L_280E38F:
L_280E390:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E3DC;
    goto L_280E3A3;
L_280E3A3:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_280E3B0;
L_280E3B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_280E3CD;
    goto L_280E3BA;
L_280E3BA:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_280E3CD;
    goto L_280E3C1;
L_280E3C1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E3CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
L_280E3CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x40u)), &f);
    if ((f.sf != f.of)) goto L_280E3B0;
    goto L_280E3DC;
L_280E3DC:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_280E3FE;
    goto L_280E3F2;
L_280E3F2:
    esp -= 4; M32(esp) = 0x280E3F7u; SPILL(); f_2820C10(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_280E3FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_280E390;
    goto L_280E40A;
L_280E40A:
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x280E412u; SPILL(); f_280D0D0(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_280E443;
    goto L_280E41E;
L_280E41E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E43C;
    goto L_280E425;
L_280E425:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E435u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_280E43C:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_280E443:
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_280E472;
    goto L_280E44D;
L_280E44D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E46B;
    goto L_280E454;
L_280E454:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_280E46B:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_280E472:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_280E4A4;
    goto L_280E47F;
L_280E47F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E49D;
    goto L_280E486;
L_280E486:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280E49D:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_280E4A4:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_280E4D2;
    goto L_280E4B0;
L_280E4B0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E4CB;
    goto L_280E4B4;
L_280E4B4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E4C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280E4CB:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_280E4D2:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2844E40u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E4E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2847010u));
    esp -= 4; M32(esp) = 0x280E4F1u; SPILL(); f_2824300(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x280E4F9u; SPILL(); f_2824300(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280E550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E550:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    { SPILL(); f_2824110(c); return; }
}

void f_280E560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E560:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { SPILL(); f_2824110(c); return; }
}

void f_280E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E570:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp += 4; SPILL(); return;
}

void f_280E580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E580:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x280E58Cu; SPILL(); f_280CF70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    esp -= 4; M32(esp) = 0x280E594u; SPILL(); f_280CF00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x34u));
    esp -= 4; M32(esp) = 0x280E59Cu; SPILL(); f_280CE90(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_280E5C0;
    goto L_280E5A3;
L_280E5A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_280E5BD;
    goto L_280E5AA;
L_280E5AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E5BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_280E5BD:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_280E5C0:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.sf != f.of)) goto L_280E5E2;
    goto L_280E5C5;
L_280E5C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_280E5DF;
    goto L_280E5CC;
L_280E5CC:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E5DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_280E5DF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
L_280E5E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2844E40u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_280E5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x280E5FBu; SPILL(); f_280E580(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_280E60A;
    goto L_280E601;
L_280E601:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E607u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_280E60A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_280E620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E659;
    goto L_280E62F;
L_280E62F:
    ebx = (uint32_t)(logic32(0, &f));
L_280E631:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E63Fu; SPILL(); f_28238B0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E645u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E6ED;
    goto L_280E650;
L_280E650:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x7Cu)), &f);
    if ((f.sf != f.of)) goto L_280E631;
    goto L_280E659;
L_280E659:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E674;
    goto L_280E666;
L_280E666:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x280E674u; SPILL(); f_280BBC0(c); RELOAD();
L_280E674:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x7Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_280E6A5;
    goto L_280E68A;
L_280E68A:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E6A2u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_280E6A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_280E6BB;
    goto L_280E6B3;
L_280E6B3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_280E6BB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xAu));
    esp -= 4; M32(esp) = 0x280E6C7u; SPILL(); f_2823860(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xAu)));
    TS16((uint32_t)(edi + eax), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + edx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + ecx + 0x8u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_280E6ED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_280E710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_280E710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x280E735u; SPILL(); f_282AC30(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x284337Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x280E740u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x2845C20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E750u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E772;
    goto L_280E754;
L_280E754:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x280E756u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845C2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0x2845C20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E76Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_280E799;
L_280E772:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853BB0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845BF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280E78Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_280E7A1;
    goto L_280E78E;
L_280E78E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845C2Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_280E799:
    esp -= 4; M32(esp) = 0x280E79Eu; SPILL(); f_281F410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_280E7A1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847070u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E7B0u; SPILL(); f_28205F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280E7B7u; SPILL(); f_281FCE0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_280E91F;
    goto L_280E7C4;
L_280E7C4:
    goto L_280E7C9;
L_280E7C6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_280E7C9:
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E7D7u; SPILL(); f_2821290(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_280E7FC;
    goto L_280E7E2;
L_280E7E2:
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_280E7FC;
    goto L_280E7E6;
L_280E7E6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E7F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_280E90A;
L_280E7FC:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x280E80Eu; SPILL(); f_281FCE0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_280E8D5;
    goto L_280E818;
L_280E818:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E81Fu; SPILL(); f_281FA50(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2847068u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E82Cu; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280E845;
    goto L_280E833;
L_280E833:
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E840u; SPILL(); f_2821290(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    goto L_280E8C1;
L_280E845:
    { uint32_t v_ = 0x2846E94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E850u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280E869;
    goto L_280E857;
L_280E857:
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E864u; SPILL(); f_2821290(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    goto L_280E8C1;
L_280E869:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E873u; SPILL(); f_281F090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280E8C1;
    goto L_280E87A;
L_280E87A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847060u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E887u; SPILL(); f_28205F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280E8C1;
    goto L_280E88B;
L_280E88B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847058u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x280E8A8u; SPILL(); f_2821290(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E8AEu; SPILL(); f_282A032(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_280E8C1;
    goto L_280E8BB;
L_280E8BB:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
L_280E8C1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E8C8u; SPILL(); f_281FCF0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_280E818;
    goto L_280E8D2;
L_280E8D2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_280E8D5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_280E907;
    goto L_280E8D9;
L_280E8D9:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_280E907;
    goto L_280E8DE;
L_280E8DE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E8EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_280E907;
    goto L_280E8F3;
L_280E8F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E907u; SPILL(); f_280E620(c); RELOAD();
L_280E907:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_280E90A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280E911u; SPILL(); f_281FCF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280E7C6;
    goto L_280E91C;
L_280E91C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_280E91F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2847048u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E92Eu; SPILL(); f_28205F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280E935u; SPILL(); f_281FCE0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_280E99D;
    goto L_280E93B;
L_280E93B:
    goto L_280E940;
L_280E940:
    { uint32_t v_ = 0x2843584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280E94Eu; SPILL(); f_2821290(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_280E98D;
    goto L_280E954;
L_280E954:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_280E98D;
    goto L_280E959;
L_280E959:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1DCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280E96Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280E98D;
    goto L_280E96E;
L_280E96E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280E97Eu; SPILL(); f_281FA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280E98Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280E98D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x280E994u; SPILL(); f_281FCF0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_280E940;
    goto L_280E99A;
L_280E99A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_280E99D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2846F3Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280E9ACu; SPILL(); f_28205F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280E9B3u; SPILL(); f_281FCE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280EB2B;
    goto L_280E9BE;
L_280E9BE:
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(edi + 0x50u));
L_280E9C7:
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_280E9D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M8((uint32_t)(ebp + 0xFFFFFFBBu)) = (uint8_t)(!f.zf);
    esp -= 4; M32(esp) = 0x280E9DEu; SPILL(); f_2824110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280E9E8u; SPILL(); f_281FA50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2846E2Cu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_280EA15;
    goto L_280E9F1;
L_280E9F1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_280E9FC;
    goto L_280E9F7;
L_280E9F7:
    ecx = (uint32_t)((uint32_t)0x2846E28u);
L_280E9FC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2846E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28587F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280EA10u; SPILL(); f_281F440(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_280EA36;
L_280EA15:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_280EA20;
    goto L_280EA1B;
L_280EA1B:
    ecx = (uint32_t)((uint32_t)0x2846E28u);
L_280EA20:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2846E18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28587F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280EA33u; SPILL(); f_281F440(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_280EA36:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280EA46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_280EA63;
    goto L_280EA56;
L_280EA56:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280EA63u; SPILL(); f_280BB20(c); RELOAD();
L_280EA63:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_280EA8E;
    goto L_280EA75;
L_280EA75:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280EA8Bu; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_280EA8E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_280EA9F;
    goto L_280EA99;
L_280EA99:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_280EA9F:
    { uint32_t v_ = 0x28587F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFAEu));
    esp -= 4; M32(esp) = 0x280EAACu; SPILL(); f_2823860(c); RELOAD();
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFAEu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(edi + eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x280EABEu; SPILL(); f_281FA50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB2u));
    esp -= 4; M32(esp) = 0x280EAC7u; SPILL(); f_2823860(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFB2u)));
    TS16((uint32_t)(edi + edx + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL16((uint32_t)(edi + ecx + 0x4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) ^ M16((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    eax = (uint32_t)((uint32_t)(edi + ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) ^ ((uint16_t)edx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBBu)));
    eax = (uint32_t)((uint32_t)(edi + edx + 0x4u));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xFu, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)edx)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_280E9D0;
    goto L_280EB15;
L_280EB15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x280EB1Du; SPILL(); f_281FCF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_280E9C7;
    goto L_280EB28;
L_280EB28:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_280EB2B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x280EB32u; SPILL(); f_280BE00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x280EB3Fu; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


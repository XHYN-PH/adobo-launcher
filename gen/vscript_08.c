#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F4C570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.zf) goto L_F4C594;
    goto L_F4C591;
L_F4C591:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4C594:
    esp -= 4; M32(esp) = 0xF4C599u; SPILL(); f_F49E90(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4C5BB;
    goto L_F4C59D;
L_F4C59D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4C5B4;
    goto L_F4C5A6;
L_F4C5A6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4C5B4;
    goto L_F4C5AB;
L_F4C5AB:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4C5B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C5B4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4C5BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4C5DF;
    goto L_F4C5DC;
L_F4C5DC:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4C5DF:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C5F6;
    goto L_F4C5EA;
L_F4C5EA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4C5F6;
    goto L_F4C5EF;
L_F4C5EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4C5F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C5F6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4C608;
    goto L_F4C5FA;
L_F4C5FA:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4C608;
    goto L_F4C5FF;
L_F4C5FF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4C608u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C608:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4C62Cu; SPILL(); f_F48D50(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4C64Cu; SPILL(); f_F48DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F4C692;
    goto L_F4C679;
L_F4C679:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4C692;
    goto L_F4C680;
L_F4C680:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F4C698;
    goto L_F4C692;
L_F4C692:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F4C69C;
    goto L_F4C698;
L_F4C698:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_F4C69E;
L_F4C69C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_F4C69E:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(ecx + 0xBCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x14u));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C6D9u; SPILL(); f_F5C790(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4C8B7;
    goto L_F4C6E1;
L_F4C6E1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (uint32_t)((uint32_t)0xF8CDD8u);
    esi = (uint32_t)(ebx);
    if (!f.zf) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) { esi = (uint32_t)(eax); }
    esp -= 4; M32(esp) = 0xF4C700u; SPILL(); f_F49290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DB5Cu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C711u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C71Fu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C72Eu; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DB64u);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C73Cu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C74Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C759u; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DB68u);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C767u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C79F;
    goto L_F4C793;
L_F4C793:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4C79F;
    goto L_F4C798;
L_F4C798:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4C79Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C79F:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C7ABu; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DB70u);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C7B9u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4C7C2u; SPILL(); f_F49290(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF4C7DAu; SPILL(); f_F4AEC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4C8A0;
    goto L_F4C7E5;
L_F4C7E5:
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C7F0u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xFFFFFFF4u)));
    esi = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C828;
    goto L_F4C823;
L_F4C823:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4C828:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C840;
    goto L_F4C832;
L_F4C832:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4C840;
    goto L_F4C837;
L_F4C837:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4C840u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C840:
    edx = (uint32_t)((uint32_t)0xFFFFFFFCu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C84Cu; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C880;
    goto L_F4C874;
L_F4C874:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4C880;
    goto L_F4C879;
L_F4C879:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4C880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C880:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF4C895u; SPILL(); f_F4AEC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F4C7E5;
    goto L_F4C8A0;
L_F4C8A0:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4C8ACu; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4C8B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4C903;
    goto L_F4C8DB;
L_F4C8DB:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4C8F4;
    goto L_F4C8E3;
L_F4C8E3:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4C8EEu; SPILL(); f_F4C6C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4C8F4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4C8FDu; SPILL(); f_F4C6C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4C903:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4C90Cu; SPILL(); f_F4C6C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F4C953;
    goto L_F4C93A;
L_F4C93A:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4C953;
    goto L_F4C941;
L_F4C941:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F4C959;
    goto L_F4C953;
L_F4C953:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F4C99D;
    goto L_F4C959;
L_F4C959:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DB78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4C970u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C997;
    goto L_F4C98B;
L_F4C98B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4C997;
    goto L_F4C990;
L_F4C990:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4C997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4C997:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4C99D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4C9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4C9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4C9F6;
    goto L_F4C9F1;
L_F4C9F1:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4C9F6:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4CA0B;
    goto L_F4C9FF;
L_F4C9FF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4CA0B;
    goto L_F4CA04;
L_F4CA04:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CA0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CA0B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F4CA3E;
    goto L_F4CA1D;
L_F4CA1D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4CA3E;
    goto L_F4CA25;
L_F4CA25:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4CA35;
    goto L_F4CA2D;
L_F4CA2D:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0xCu)))));
    goto L_F4CA39;
L_F4CA35:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
L_F4CA39:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_F4CA3E:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.zf || f.sf != f.of)) goto L_F4CA7F;
    goto L_F4CA45;
L_F4CA45:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4CA90;
    goto L_F4CA51;
L_F4CA51:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4CA6D;
    goto L_F4CA59;
L_F4CA59:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0x14u)))));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4CA6D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4CA7F:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4CA8Bu; SPILL(); f_F4A1B0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F4CA90:
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4CAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x808u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4CAC4u; SPILL(); f_F49FF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (f.zf) goto L_F4CB74;
    goto L_F4CADC;
L_F4CADC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CAE3u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4CAF6u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CB01u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4CB12;
    goto L_F4CB09;
L_F4CB09:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4CB12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CB12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF7F8u)));
L_F4CB18:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    if (f.zf) goto L_F4CB42;
    goto L_F4CB28;
L_F4CB28:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F4CB42;
    goto L_F4CB2B;
L_F4CB2B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_F4CB37;
    goto L_F4CB30;
L_F4CB30:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F4CB42;
    goto L_F4CB33;
L_F4CB33:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x25u));
    eax = (uint32_t)(inc32(eax, &f));
L_F4CB37:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F4CB28;
    goto L_F4CB42;
L_F4CB42:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4CB62;
    goto L_F4CB55;
L_F4CB55:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F4CB62:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF4CB70u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4CB74:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    goto L_F4CB18;
}

void f_F4CB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x808u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4CBA4u; SPILL(); f_F49FF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (f.zf) goto L_F4CC54;
    goto L_F4CBBC;
L_F4CBBC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CBC3u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4CBD6u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CBE1u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4CBF2;
    goto L_F4CBE9;
L_F4CBE9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4CBF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CBF2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF7F8u)));
L_F4CBF8:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    if (f.zf) goto L_F4CC22;
    goto L_F4CC08;
L_F4CC08:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F4CC22;
    goto L_F4CC0B;
L_F4CC0B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_F4CC17;
    goto L_F4CC10;
L_F4CC10:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F4CC22;
    goto L_F4CC13;
L_F4CC13:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x25u));
    eax = (uint32_t)(inc32(eax, &f));
L_F4CC17:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F4CC08;
    goto L_F4CC22;
L_F4CC22:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4CC42;
    goto L_F4CC35;
L_F4CC35:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CC3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F4CC42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF4CC50u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4CC54:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    goto L_F4CBF8;
}

void f_F4CC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF8DB8Cu);
    if (f.zf) goto L_F4CCCB;
    goto L_F4CC93;
L_F4CC93:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CC9Au; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4CCADu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CCB8u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4CCD4;
    goto L_F4CCC0;
L_F4CCC0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4CCC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F4CCD4;
L_F4CCCB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_F4CCD4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4CD24;
    goto L_F4CCE7;
L_F4CCE7:
    if (f.zf) goto L_F4CD19;
    goto L_F4CCE9;
L_F4CCE9:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F4CD0E;
    goto L_F4CCF3;
L_F4CCF3:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F4CD53;
    goto L_F4CCF8;
L_F4CCF8:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F4CD32;
    goto L_F4CD00;
L_F4CD00:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F4CD5C;
L_F4CD0E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_F4CD5C;
L_F4CD19:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F4CD5C;
L_F4CD24:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F4CD53;
    goto L_F4CD2B;
L_F4CD2B:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F4CD42;
    goto L_F4CD32;
L_F4CD32:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4CD3Au; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F4CD5C;
L_F4CD42:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F4CD5C;
L_F4CD53:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_F4CD5C:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4CDB6;
    goto L_F4CD61;
L_F4CD61:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x10u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    if (f.zf) goto L_F4CDAD;
    goto L_F4CD75;
L_F4CD75:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CD7Cu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4CD8Fu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CD9Au; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4CDB6;
    goto L_F4CDA2;
L_F4CDA2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4CDABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F4CDB6;
L_F4CDAD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_F4CDB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF4CDD9u; SPILL(); f_F48E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4CDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CDF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x2u));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((f.sf == f.of)) goto L_F4CE15;
    goto L_F4CE10;
L_F4CE10:
    eax = (uint32_t)((uint32_t)0x11u);
L_F4CE15:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4CE1Eu; SPILL(); f_F48C90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4CE59;
    goto L_F4CE53;
L_F4CE53:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4CE59:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F4CE6E;
    goto L_F4CE62;
L_F4CE62:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4CE6E;
    goto L_F4CE67;
L_F4CE67:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CE6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CE6E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4CE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4CE8Cu; SPILL(); f_F6AA90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4CE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4CF31;
    goto L_F4CEB1;
L_F4CEB1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CEBFu; SPILL(); f_F47DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5000004u, &f);
    edi = (uint32_t)(eax);
    if (!f.zf) goto L_F4CED3;
    goto L_F4CECC;
L_F4CECC:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    goto L_F4CED6;
L_F4CED3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_F4CED6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CEEAu; SPILL(); f_F4BF30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_F4CF55;
    goto L_F4CEF5;
L_F4CEF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_F4CF55;
    goto L_F4CEFD;
L_F4CEFD:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F4CF0E;
    goto L_F4CF04;
L_F4CF04:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F4CF0E:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4CF27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_F4CF55;
L_F4CF31:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4CF40;
    goto L_F4CF39;
L_F4CF39:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0x4u)))));
    goto L_F4CF43;
L_F4CF40:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
L_F4CF43:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4CF50u; SPILL(); f_F47DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(eax);
L_F4CF55:
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4CF95;
    goto L_F4CF89;
L_F4CF89:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4CF95;
    goto L_F4CF8E;
L_F4CF8E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CF95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CF95:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4CFA3;
    goto L_F4CF9A;
L_F4CF9A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4CFA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4CFA3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4CFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4CFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    esp -= 4; M32(esp) = 0xF4CFC7u; SPILL(); f_F61BF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4CFDAu; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D014;
    goto L_F4D008;
L_F4D008:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D014;
    goto L_F4D00D;
L_F4D00D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D014:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4D022;
    goto L_F4D019;
L_F4D019:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D022u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D022:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4D094;
    goto L_F4D03F;
L_F4D03F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFB0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D078;
    goto L_F4D072;
L_F4D072:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4D078:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D08C;
    goto L_F4D080;
L_F4D080:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D08C;
    goto L_F4D085;
L_F4D085:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D08Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D08C:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D094:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D76Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4D0ABu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D0D2;
    goto L_F4D0C6;
L_F4D0C6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D0D2;
    goto L_F4D0CB;
L_F4D0CB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D0D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D0D2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D11E;
    goto L_F4D118;
L_F4D118:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4D11E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D135;
    goto L_F4D129;
L_F4D129:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D135;
    goto L_F4D12E;
L_F4D12E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D135u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D135:
    ecx = (uint32_t)(TL32((uint32_t)(0xF95328u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F4D1AD;
    goto L_F4D13F;
L_F4D13F:
    ebx = (uint32_t)((uint32_t)0xF95328u);
    edi = (uint32_t)(logic32(0, &f));
L_F4D146:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D14Fu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF9532Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4D15Fu; SPILL(); f_F49810(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D16Bu; SPILL(); f_F49920(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF95330u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF95334u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D17Fu; SPILL(); f_F499C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D18Eu; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF95328u)));
    ebx = (uint32_t)((uint32_t)(edi + 0xF95328u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F4D146;
    goto L_F4D1AA;
L_F4D1AA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_F4D1AD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DB9Cu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D1BAu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x130u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D1F2;
    goto L_F4D1E6;
L_F4D1E6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D1F2;
    goto L_F4D1EB;
L_F4D1EB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D1F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D1F2:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D1FEu; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DBACu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D20Bu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DBB8u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D21Bu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D22Au; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DBD0u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D237u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D26F;
    goto L_F4D263;
L_F4D263:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D26F;
    goto L_F4D268;
L_F4D268:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D26Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D26F:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D27Bu; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DBDCu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D288u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D2C1;
    goto L_F4D2B5;
L_F4D2B5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D2C1;
    goto L_F4D2BA;
L_F4D2BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D2C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D2C1:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D2CDu; SPILL(); f_F4A530(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DBE8u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D2DAu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D30E;
    goto L_F4D302;
L_F4D302:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D30E;
    goto L_F4D307;
L_F4D307:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D30Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D30E:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D31Au; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D34E;
    goto L_F4D342;
L_F4D342:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D34E;
    goto L_F4D347;
L_F4D347:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D34Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D34E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4D3B6;
    goto L_F4D37A;
L_F4D37A:
    if (f.zf) goto L_F4D3AE;
    goto L_F4D37C;
L_F4D37C:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F4D3A6;
    goto L_F4D386;
L_F4D386:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F4D39E;
    goto L_F4D38B;
L_F4D38B:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F4D3C6;
    goto L_F4D393;
L_F4D393:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    goto L_F4D3E5;
L_F4D39E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F4D3E5;
L_F4D3A6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_F4D3E5;
L_F4D3AE:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_F4D3E5;
L_F4D3B6:
    (void)sub32(ecx, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F4D3DF;
    goto L_F4D3BE;
L_F4D3BE:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F4D3D1;
    goto L_F4D3C6;
L_F4D3C6:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4D3CCu; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F4D3E5;
L_F4D3D1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    goto L_F4D3E5;
L_F4D3DF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
L_F4D3E5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5000002u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F4D418;
    goto L_F4D40C;
L_F4D40C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D418;
    goto L_F4D411;
L_F4D411:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D418u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D418:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4D4CF;
    goto L_F4D446;
L_F4D446:
    if (f.zf) goto L_F4D46B;
    goto L_F4D448;
L_F4D448:
    (void)sub32(ecx, (uint32_t)0x1000008u, &f);
    if (f.zf) goto L_F4D45A;
    goto L_F4D450;
L_F4D450:
    (void)sub32(ecx, (uint32_t)0x5000002u, &f);
    if (f.zf) goto L_F4D473;
    goto L_F4D458;
L_F4D458:
    goto L_F4D4D7;
L_F4D45A:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edx, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    c->xmm[0].f[0] = (float)(int32_t)edx;
    goto L_F4D482;
L_F4D46B:
    (void)sub32(ecx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F4D47D;
    goto L_F4D473;
L_F4D473:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x4u));
    goto L_F4D482;
L_F4D47D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F4D482:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + edx*8), (uint32_t)((uint32_t)0x5000004u));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
L_F4D4AD:
    if (f.zf) goto L_F4D59B;
    goto L_F4D4B3;
L_F4D4B3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D59B;
    goto L_F4D4BC;
L_F4D4BC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D4C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D4CF:
    (void)sub32(ecx, (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F4D500;
    goto L_F4D4D7;
L_F4D4D7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    esi = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    TS32((uint32_t)(eax + edx*8), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    goto L_F4D4AD;
L_F4D500:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF4D51Fu; SPILL(); f_F4C2D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4D5A7;
    goto L_F4D527;
L_F4D527:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F4D540;
    goto L_F4D537;
L_F4D537:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)esi;
    goto L_F4D546;
L_F4D540:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F4D546:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000004u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D585;
    goto L_F4D579;
L_F4D579:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D585;
    goto L_F4D57E;
L_F4D57E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D585u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D585:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D59B;
    goto L_F4D58D;
L_F4D58D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4D59B;
    goto L_F4D592;
L_F4D592:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D59Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D59B:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D5A7:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D5C1;
    goto L_F4D5B1;
L_F4D5B1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D5C1;
    goto L_F4D5BA;
L_F4D5BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D5C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D5C1:
    ecx = (uint32_t)((uint32_t)0xF8DBF4u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4D5CDu; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x5000002u);
    (void)sub32(edx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4D6C0;
    goto L_F4D608;
L_F4D608:
    if (f.zf) goto L_F4D790;
    goto L_F4D60E;
L_F4D60E:
    (void)sub32(edx, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_F4D67C;
    goto L_F4D616;
L_F4D616:
    (void)sub32(edx, (uint32_t)0x80000u, &f);
    if (f.zf) goto L_F4D65A;
    goto L_F4D61E;
L_F4D61E:
    (void)sub32(edx, (uint32_t)0x1000008u, &f);
    if (!f.zf) goto L_F4D6D4;
    goto L_F4D62A;
L_F4D62A:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edx, &f);
    eax = (uint32_t)(ebx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF4D645u; SPILL(); f_F6F600(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF4D64Eu; SPILL(); f_F3A130(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D65A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4D670u; SPILL(); f_F6F600(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D67C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D7D1;
    goto L_F4D6A2;
L_F4D6A2:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D7D1;
    goto L_F4D6AB;
L_F4D6AB:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D6B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D6C0:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (f.zf) goto L_F4D798;
    goto L_F4D6CC;
L_F4D6CC:
    (void)sub32(edx, (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F4D6E7;
    goto L_F4D6D4;
L_F4D6D4:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4D6DBu; SPILL(); f_F6F5C0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D6E7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF4D706u; SPILL(); f_F4C2D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4D763;
    goto L_F4D70A;
L_F4D70A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x14u)))));
    (void)sub32(esi, (uint32_t)0x5000004u, &f);
    if (f.zf) goto L_F4D722;
    goto L_F4D720;
L_F4D720:
    eax = (uint32_t)(edi);
L_F4D722:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x5000002u);
    esp -= 4; M32(esp) = 0xF4D739u; SPILL(); f_F6F600(c); RELOAD();
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D7D1;
    goto L_F4D745;
L_F4D745:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4D7D1;
    goto L_F4D74E;
L_F4D74E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D757u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D763:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D77D;
    goto L_F4D76D;
L_F4D76D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D77D;
    goto L_F4D776;
L_F4D776:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D77Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D77D:
    ecx = (uint32_t)((uint32_t)0xF8DBF4u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4D789u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D790:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4D79F;
    goto L_F4D798;
L_F4D798:
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + 0x4u)))));
    goto L_F4D7A2;
L_F4D79F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_F4D7A2:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + edx*8), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D7D1;
    goto L_F4D7C5;
L_F4D7C5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D7D1;
    goto L_F4D7CA;
L_F4D7CA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D7D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D7D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF4D7F0u; SPILL(); f_F49FF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4D80Bu; SPILL(); f_F4BA60(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F4D820;
L_F49CE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F49D5E;
    goto L_F49CF7;
L_F49CF7:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F49D42;
    goto L_F49CFF;
L_F49CFF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF49D16u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F49D3D;
    goto L_F49D31;
L_F49D31:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F49D3D;
    goto L_F49D36;
L_F49D36:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF49D3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F49D3D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F49D42:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF49D4Bu; SPILL(); f_F68500(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xF49D5Au; SPILL(); f_F67C20(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F49D5E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp -= 4; M32(esp) = 0xF49D66u; SPILL(); f_F47F30(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_F49CE0;
}

void f_F4D830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0x5000004u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (!f.zf) goto L_F4D854;
    goto L_F4D84A;
L_F4D84A:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    goto L_F4D85A;
L_F4D854:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
L_F4D85A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF4D872u; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D8AF;
    goto L_F4D8A3;
L_F4D8A3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4D8AF;
    goto L_F4D8A8;
L_F4D8A8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D8AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D8AF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4D8BD;
    goto L_F4D8B4;
L_F4D8B4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D8BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D8BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4D8DBu; SPILL(); f_F4AB30(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4D902u; SPILL(); f_F4AD10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    if (f.sf) goto L_F4D929;
    goto L_F4D920;
L_F4D920:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1u));
    goto L_F4D930;
L_F4D929:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_F4D930:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D944;
    goto L_F4D938;
L_F4D938:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D944;
    goto L_F4D93D;
L_F4D93D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4D944u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D944:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_F4A710(c); return; }
}

void f_F4D960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4D96Bu; SPILL(); f_F4AD10(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4D98Du; SPILL(); f_F4AA00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4D99A;
    goto L_F4D994;
L_F4D994:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4D99A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4D9CD;
    goto L_F4D9C8;
L_F4D9C8:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4D9CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_F4D9E3;
    goto L_F4D9D7;
L_F4D9D7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4D9E3;
    goto L_F4D9DC;
L_F4D9DC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4D9E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4D9E3:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4D9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4D9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4D9FBu; SPILL(); f_F4AC20(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DA10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_F49500(c); return; }
}

void f_F4DA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4DA3Cu; SPILL(); f_F624A0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F4DA40;
L_F49670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_F496A0;
    goto L_F49687;
L_F49687:
    { uint32_t v_ = 0xF8D4E4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF49693u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F49696:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F496A0:
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8000040u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF496B2u; SPILL(); f_F48A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F49696;
    goto L_F496B9;
L_F496B9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F497FA;
    goto L_F496CF;
L_F496CF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F497E4;
    goto L_F496EB;
L_F496EB:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    goto L_F49704;
L_F49700:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F49704:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.zf) goto L_F4972E;
    goto L_F4972B;
L_F4972B:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4972E:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F49748;
    goto L_F49738;
L_F49738:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F49748;
    goto L_F4973D;
L_F4973D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF49744u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F49748:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    TS32((uint32_t)(eax + esi), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4977F;
    goto L_F4977A;
L_F4977A:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4977F:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F49799;
    goto L_F49789;
L_F49789:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F49799;
    goto L_F49792;
L_F49792:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF49799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F49799:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(esp + 0xCu)), &f));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    if (f.zf) goto L_F497B8;
    goto L_F497B5;
L_F497B5:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F497B8:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F497CC;
    goto L_F497C0;
L_F497C0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F497CC;
    goto L_F497C5;
L_F497C5:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF497CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F497CC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x8u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_F49700;
    goto L_F497E4;
L_F497E4:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F497FA;
    goto L_F497EC;
L_F497EC:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F497FA;
    goto L_F497F1;
L_F497F1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF497FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F497FA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_F49670;
}

void f_F4DA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4DA5Bu; SPILL(); f_F495E0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4DAE0;
    goto L_F4DA89;
L_F4DA89:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_F4DAC3;
    goto L_F4DABE;
L_F4DABE:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4DAC3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DAD8;
    goto L_F4DACC;
L_F4DACC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DAD8;
    goto L_F4DAD1;
L_F4DAD1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DAD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DAD8:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DAE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DC10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4DAF7u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DB1E;
    goto L_F4DB12;
L_F4DB12:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DB1E;
    goto L_F4DB17;
L_F4DB17:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DB1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DB1E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4DB53;
    goto L_F4DB4B;
L_F4DB4B:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0xCu)))));
    goto L_F4DB57;
L_F4DB53:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
L_F4DB57:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_F4DBA6;
    goto L_F4DB5F;
L_F4DB5F:
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4DBA6;
    goto L_F4DB64;
L_F4DB64:
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    if (f.zf) goto L_F4DB7E;
    goto L_F4DB7B;
L_F4DB7B:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4DB7E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0xF4DB8Bu; SPILL(); f_F4C060(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4DB9D;
    goto L_F4DB8F;
L_F4DB8F:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4DB9D;
    goto L_F4DB94;
L_F4DB94:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DB9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DB9D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DBA6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4DBBDu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DBE4;
    goto L_F4DBD8;
L_F4DBD8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DBE4;
    goto L_F4DBDD;
L_F4DBDD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DBE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DBE4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (!f.zf) goto L_F4DC5A;
    goto L_F4DC12;
L_F4DC12:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D6C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4DC29u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DC50;
    goto L_F4DC44;
L_F4DC44:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DC50;
    goto L_F4DC49;
L_F4DC49:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4DC50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DC50:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DC5A:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4DC76;
    goto L_F4DC6F;
L_F4DC6F:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0xCu)))));
    goto L_F4DC79;
L_F4DC76:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
L_F4DC79:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F4DD27;
    goto L_F4DC84;
L_F4DC84:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    esp -= 4; M32(esp) = 0xF4DC8Eu; SPILL(); f_F47EB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4DD23;
    goto L_F4DC96;
L_F4DC96:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4DCA6;
    goto L_F4DC9F;
L_F4DC9F:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0xCu)))));
    goto L_F4DCA9;
L_F4DCA6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
L_F4DCA9:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4DCC3;
    goto L_F4DCB0;
L_F4DCB0:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4DCC3;
    goto L_F4DCB5;
L_F4DCB5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0xF4DCBEu; SPILL(); f_F4C120(c); RELOAD();
    esp -= 4; M32(esp) = 0xF4DCC3u; SPILL(); f_F48010(c); RELOAD();
L_F4DCC3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F4DCF1;
    goto L_F4DCEE;
L_F4DCEE:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F4DCF1:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DD05;
    goto L_F4DCF9;
L_F4DCF9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DD05;
    goto L_F4DCFE;
L_F4DCFE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4DD05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DD05:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4DD17;
    goto L_F4DD09;
L_F4DD09:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DD17;
    goto L_F4DD0E;
L_F4DD0E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4DD17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DD17:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DD23:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F4DD27:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DC28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4DD40u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DD67;
    goto L_F4DD5B;
L_F4DD5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4DD67;
    goto L_F4DD60;
L_F4DD60:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DD67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DD67:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DD7F;
    goto L_F4DD71;
L_F4DD71:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4DD7F;
    goto L_F4DD76;
L_F4DD76:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DD7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DD7F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DD90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)) & (uint32_t)0x4000000u), &f);
    ebx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_F4DE64;
    goto L_F4DDBE;
L_F4DDBE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4DDE1;
    goto L_F4DDC8;
L_F4DDC8:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DDE1;
    goto L_F4DDDE;
L_F4DDDE:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4DDE1:
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4DDF3;
    goto L_F4DDEB;
L_F4DDEB:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0xCu)))));
    goto L_F4DDF7;
L_F4DDF3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
L_F4DDF7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4DE09u; SPILL(); f_F4BF30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F4DE44;
    goto L_F4DE14;
L_F4DE14:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_F4DE44;
    goto L_F4DE1C;
L_F4DE1C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F4DE25;
    goto L_F4DE20;
L_F4DE20:
    edi = (uint32_t)((uint32_t)0x4u);
L_F4DE25:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DE3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F4DE44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DE5C;
    goto L_F4DE4D;
L_F4DE4D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DE5C;
    goto L_F4DE55;
L_F4DE55:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DE5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DE5C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DE64:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DC3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4DE7Bu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DEA2;
    goto L_F4DE96;
L_F4DE96:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DEA2;
    goto L_F4DE9B;
L_F4DE9B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DEA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DEA2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4DEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4DEF9;
    goto L_F4DEDA;
L_F4DEDA:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DEEE;
    goto L_F4DEE2;
L_F4DEE2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DEEE;
    goto L_F4DEE7;
L_F4DEE7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DEEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DEEE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4DEF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
L_F4DEF9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4DF5C;
    goto L_F4DEFD;
L_F4DEFD:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4DF5C;
    goto L_F4DF02;
L_F4DF02:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    (void)sub32(TL32((uint32_t)(edx + eax*8)), (uint32_t)0x8010000u, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_F4DF24;
    goto L_F4DF11;
L_F4DF11:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    goto L_F4DF2A;
L_F4DF24:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4DF2A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DF46;
    goto L_F4DF43;
L_F4DF43:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4DF46:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DF5C;
    goto L_F4DF50;
L_F4DF50:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DF5C;
    goto L_F4DF55;
L_F4DF55:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DF5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DF5C:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DF94;
    goto L_F4DF88;
L_F4DF88:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DF94;
    goto L_F4DF8D;
L_F4DF8D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4DF94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DF94:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4DFA2;
    goto L_F4DF99;
L_F4DF99:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4DFA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DFA2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DFCE;
    goto L_F4DFCB;
L_F4DFCB:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4DFCE:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4DFE4;
    goto L_F4DFD8;
L_F4DFD8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4DFE4;
    goto L_F4DFDD;
L_F4DFDD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4DFE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4DFE4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4DFF4u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4E0A9;
    goto L_F4DFFF;
L_F4DFFF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4E059;
    goto L_F4E011;
L_F4E011:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4E059;
    goto L_F4E019;
L_F4E019:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E03F;
    goto L_F4E03A;
L_F4E03A:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4E03F:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E055;
    goto L_F4E049;
L_F4E049:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E055;
    goto L_F4E04E;
L_F4E04E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E055u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E055:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F4E059:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E08D;
    goto L_F4E081;
L_F4E081:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E08D;
    goto L_F4E086;
L_F4E086:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E08Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E08D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_F4DEF5;
    goto L_F4E0A4;
L_F4E0A4:
    goto L_F4DEDA;
L_F4E0A9:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E0C1;
    goto L_F4E0B1;
L_F4E0B1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E0C1;
    goto L_F4E0BA;
L_F4E0BA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E0C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E0C1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4E0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4E0FAu; SPILL(); f_F47DF0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4E108u; SPILL(); f_F4DEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4E129;
    goto L_F4E10F;
L_F4E10F:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E120;
    goto L_F4E117;
L_F4E117:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E120:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E129:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E161;
    goto L_F4E155;
L_F4E155:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E161;
    goto L_F4E15A;
L_F4E15A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E161:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E16F;
    goto L_F4E166;
L_F4E166:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E16Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E16F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4E180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4E19Au; SPILL(); f_F4DEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4E1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_F4E1E7;
    goto L_F4E1DE;
L_F4E1DE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E1E7:
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4E237;
    goto L_F4E1FA;
L_F4E1FA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F4E218;
    goto L_F4E205;
L_F4E205:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_F4E21E;
L_F4E218:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4E21E:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E237;
    goto L_F4E232;
L_F4E232:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4E237:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4E46A;
    goto L_F4E240;
L_F4E240:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4E413;
    goto L_F4E25B;
L_F4E25B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_F4E278;
L_F4E270:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_F4E278:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F4E28A;
    goto L_F4E27C;
L_F4E27C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    esp -= 4; M32(esp) = 0xF4E28Au; SPILL(); f_F47EB0(c); RELOAD();
L_F4E28A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    if (f.zf) goto L_F4E29C;
    goto L_F4E299;
L_F4E299:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4E29C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F4E2C0;
    goto L_F4E2BD;
L_F4E2BD:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4E2C0:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E2D6;
    goto L_F4E2CA;
L_F4E2CA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E2D6;
    goto L_F4E2CF;
L_F4E2CF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E2D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E2D6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F4E2E8;
    goto L_F4E2DA;
L_F4E2DA:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E2E8;
    goto L_F4E2DF;
L_F4E2DF:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E2E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E2E8:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    if (f.zf) goto L_F4E313;
    goto L_F4E310;
L_F4E310:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4E313:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E327;
    goto L_F4E31B;
L_F4E31B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E327;
    goto L_F4E320;
L_F4E320:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E327u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E327:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E353;
    goto L_F4E350;
L_F4E350:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F4E353:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E367;
    goto L_F4E35B;
L_F4E35B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E367;
    goto L_F4E360;
L_F4E360:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E367:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4E377u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4E430;
    goto L_F4E382;
L_F4E382:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_F4E3B0;
    goto L_F4E3AD;
L_F4E3AD:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4E3B0:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E3C4;
    goto L_F4E3B8;
L_F4E3B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E3C4;
    goto L_F4E3BD;
L_F4E3BD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E3C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E3C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E3F8;
    goto L_F4E3EC;
L_F4E3EC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E3F8;
    goto L_F4E3F1;
L_F4E3F1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E3F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E3F8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_F4E270;
    goto L_F4E40B;
L_F4E40B:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_F4E413:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x30u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E46A;
    goto L_F4E41D;
L_F4E41D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4E46D;
    goto L_F4E425;
L_F4E425:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E42Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F4E46D;
L_F4E430:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E446;
    goto L_F4E438;
L_F4E438:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E446;
    goto L_F4E43D;
L_F4E43D:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E446u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E446:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E460;
    goto L_F4E450;
L_F4E450:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E460;
    goto L_F4E459;
L_F4E459:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E460:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E46A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_F4E46D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_F4E496;
    goto L_F4E493;
L_F4E493:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4E496:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E4AA;
    goto L_F4E49E;
L_F4E49E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4E4AA;
    goto L_F4E4A3;
L_F4E4A3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E4AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E4AA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4E4BC;
    goto L_F4E4AE;
L_F4E4AE:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4E4BC;
    goto L_F4E4B3;
L_F4E4B3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E4BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E4BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4E4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E50Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_F4E56C;
    goto L_F4E516;
L_F4E516:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    esi = (uint32_t)((uint32_t)(ebx + 0x18u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xF8D7D8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF4E544u; SPILL(); f_F4BF30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F4E563;
    goto L_F4E560;
L_F4E560:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(ebx));
L_F4E563:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32(0, &f));
L_F4E56C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4E60A;
    goto L_F4E58C;
L_F4E58C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E5C4;
    goto L_F4E5B8;
L_F4E5B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5C4;
    goto L_F4E5BD;
L_F4E5BD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5C4:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E5DE;
    goto L_F4E5CE;
L_F4E5CE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5DE;
    goto L_F4E5D7;
L_F4E5D7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5DE:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5EC;
    goto L_F4E5E3;
L_F4E5E3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5EC:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E600:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
L_F4E60A:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F4E66E;
    goto L_F4E60E;
L_F4E60E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4E66E;
    goto L_F4E613;
L_F4E613:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(edx + eax*8)), (uint32_t)0x8010000u, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_F4E635;
    goto L_F4E622;
L_F4E622:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_F4E63B;
L_F4E635:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4E63B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E65A;
    goto L_F4E657;
L_F4E657:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4E65A:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E66E;
    goto L_F4E662;
L_F4E662:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E66E;
    goto L_F4E667;
L_F4E667:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E66Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E66E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_F4E687;
    goto L_F4E684;
L_F4E684:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E687:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F4E6AE;
    goto L_F4E6AB;
L_F4E6AB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E6AE:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x1Cu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E6C4;
    goto L_F4E6B8;
L_F4E6B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E6C4;
    goto L_F4E6BD;
L_F4E6BD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E6C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E6C4:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4E6D9;
    goto L_F4E6CB;
L_F4E6CB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E6D9;
    goto L_F4E6D0;
L_F4E6D0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E6D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E6D9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E70E;
    goto L_F4E702;
L_F4E702:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E70E;
    goto L_F4E707;
L_F4E707:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E70Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E70E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_F4E743;
    goto L_F4E740;
L_F4E740:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E743:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x14u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E759;
    goto L_F4E74D;
L_F4E74D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E759;
    goto L_F4E752;
L_F4E752:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E759u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E759:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4E769u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4E87E;
    goto L_F4E774;
L_F4E774:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F4E7A6;
    goto L_F4E789;
L_F4E789:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4E7A6;
    goto L_F4E790;
L_F4E790:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F4E832;
    goto L_F4E7A6;
L_F4E7A6:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E7B0;
L_F4E7B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E7BB;
    goto L_F4E7B8;
L_F4E7B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E7BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F4E7FF;
    goto L_F4E7C3;
L_F4E7C3:
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F4E7D7;
    goto L_F4E7CB;
L_F4E7CB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F4E7D7:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E7F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
L_F4E7FF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4E820;
    goto L_F4E810;
L_F4E810:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E81D;
L_F4E81D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E820:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E824;
L_F4E824:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E832;
    goto L_F4E829;
L_F4E829:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E832u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E832:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E866;
    goto L_F4E85A;
L_F4E85A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E866;
    goto L_F4E85F;
L_F4E85F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E866u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E866:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_F4E600;
    goto L_F4E879;
L_F4E879:
    goto L_F4E58C;
L_F4E87E:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E896;
    goto L_F4E888;
L_F4E888:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E896;
    goto L_F4E88D;
L_F4E88D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E896u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E896:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E8A4;
    goto L_F4E89B;
L_F4E89B:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E8A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E8A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E5F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F4E5F8;
L_F4E58C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E5C4;
    goto L_F4E5B8;
L_F4E5B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5C4;
    goto L_F4E5BD;
L_F4E5BD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5C4:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E5DE;
    goto L_F4E5CE;
L_F4E5CE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5DE;
    goto L_F4E5D7;
L_F4E5D7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5DE:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4E5EC;
    goto L_F4E5E3;
L_F4E5E3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E5ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E5EC:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E5F8:
    goto L_F4E600;
L_F4E600:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F4E66E;
    goto L_F4E60E;
L_F4E60E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4E66E;
    goto L_F4E613;
L_F4E613:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(edx + eax*8)), (uint32_t)0x8010000u, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_F4E635;
    goto L_F4E622;
L_F4E622:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_F4E63B;
L_F4E635:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4E63B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E65A;
    goto L_F4E657;
L_F4E657:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F4E65A:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E66E;
    goto L_F4E662;
L_F4E662:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E66E;
    goto L_F4E667;
L_F4E667:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E66Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E66E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_F4E687;
    goto L_F4E684;
L_F4E684:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E687:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F4E6AE;
    goto L_F4E6AB;
L_F4E6AB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E6AE:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x1Cu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E6C4;
    goto L_F4E6B8;
L_F4E6B8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E6C4;
    goto L_F4E6BD;
L_F4E6BD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E6C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E6C4:
    (void)sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4E6D9;
    goto L_F4E6CB;
L_F4E6CB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E6D9;
    goto L_F4E6D0;
L_F4E6D0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E6D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E6D9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E70E;
    goto L_F4E702;
L_F4E702:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E70E;
    goto L_F4E707;
L_F4E707:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E70Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E70E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_F4E743;
    goto L_F4E740;
L_F4E740:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E743:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x14u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E759;
    goto L_F4E74D;
L_F4E74D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E759;
    goto L_F4E752;
L_F4E752:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E759u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E759:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4E769u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4E87E;
    goto L_F4E774;
L_F4E774:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F4E7A6;
    goto L_F4E789;
L_F4E789:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4E7A6;
    goto L_F4E790;
L_F4E790:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F4E832;
    goto L_F4E7A6;
L_F4E7A6:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E7B0;
L_F4E7B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E7BB;
    goto L_F4E7B8;
L_F4E7B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E7BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F4E7FF;
    goto L_F4E7C3;
L_F4E7C3:
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F4E7D7;
    goto L_F4E7CB;
L_F4E7CB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F4E7D7:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E7F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
L_F4E7FF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4E820;
    goto L_F4E810;
L_F4E810:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E81D;
L_F4E81D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4E820:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4E832;
    goto L_F4E824;
L_F4E824:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E832;
    goto L_F4E829;
L_F4E829:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E832u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E832:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E866;
    goto L_F4E85A;
L_F4E85A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E866;
    goto L_F4E85F;
L_F4E85F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E866u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E866:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_F4E600;
    goto L_F4E879;
L_F4E879:
    goto L_F4E58C;
L_F4E87E:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E896;
    goto L_F4E888;
L_F4E888:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E896;
    goto L_F4E88D;
L_F4E88D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E896u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E896:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E8A4;
    goto L_F4E89B;
L_F4E89B:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E8A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E8A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4E8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4E8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4E96D;
    goto L_F4E8EF;
L_F4E8EF:
L_F4E8F0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F4E955;
    goto L_F4E8F4;
L_F4E8F4:
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4E955;
    goto L_F4E8F9;
L_F4E8F9:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    (void)sub32(TL32((uint32_t)(eax + ebx*8)), (uint32_t)0x8010000u, &f);
    eax = (uint32_t)((uint32_t)(eax + ebx*8));
    if (f.zf) goto L_F4E91B;
    goto L_F4E908;
L_F4E908:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    goto L_F4E921;
L_F4E91B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4E921:
    edx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E939;
    goto L_F4E936;
L_F4E936:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F4E939:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E94D;
    goto L_F4E941;
L_F4E941:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4E94D;
    goto L_F4E946;
L_F4E946:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4E94Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E94D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F4E955:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_F4E98C;
    goto L_F4E95C;
L_F4E95C:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F4E9D1;
    goto L_F4E966;
L_F4E966:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_F4E8F0;
    goto L_F4E96D;
L_F4E96D:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4E983;
    goto L_F4E975;
L_F4E975:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4E983;
    goto L_F4E97A;
L_F4E97A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4E983u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4E983:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4E98C:
    (void)logic32((uint32_t)(esi & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4E966;
    goto L_F4E994;
L_F4E994:
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4E966;
    goto L_F4E99B;
L_F4E99B:
    (void)sub32(esi, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F4E9AC;
    goto L_F4E9A3;
L_F4E9A3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edi;
    goto L_F4E9B2;
L_F4E9AC:
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_F4E9B2:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F4E9C3;
    goto L_F4E9B9;
L_F4E9B9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + 0xCu));
    goto L_F4E9C8;
L_F4E9C3:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F4E9C8:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_F4E966;
    goto L_F4E9D1;
L_F4E9D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EA06;
    goto L_F4E9FA;
L_F4E9FA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EA06;
    goto L_F4E9FF;
L_F4E9FF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EA06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EA06:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EA1C;
    goto L_F4EA0E;
L_F4EA0E:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4EA1C;
    goto L_F4EA13;
L_F4EA13:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EA1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EA1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4EA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4EA30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4EA5D;
    goto L_F4EA40;
L_F4EA40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4EA51u; SPILL(); f_F69810(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EA5D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4EA6Du; SPILL(); f_F49F50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EA9B;
    goto L_F4EA95;
L_F4EA95:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4EA9B:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EAAF;
    goto L_F4EAA3;
L_F4EAA3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EAAF;
    goto L_F4EAA8;
L_F4EAA8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EAAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EAAF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EADD;
    goto L_F4EAD7;
L_F4EAD7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4EADD:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EAF1;
    goto L_F4EAE5;
L_F4EAE5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EAF1;
    goto L_F4EAEA;
L_F4EAEA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EAF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EAF1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EB23;
    goto L_F4EB1D;
L_F4EB1D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4EB23:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EB37;
    goto L_F4EB2B;
L_F4EB2B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EB37;
    goto L_F4EB30;
L_F4EB30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EB37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EB37:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4EB4Du; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4EB73;
    goto L_F4EB54;
L_F4EB54:
    (void)sub32(TL32((uint32_t)(edi + 0x40u)), (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F4EB6A;
    goto L_F4EB5D;
L_F4EB5D:
    { uint32_t v_ = 0xF8DC54u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4EB67u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F4EB6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EB73:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_F4EB8E;
    goto L_F4EB78;
L_F4EB78:
    { uint32_t v_ = 0xF8DC68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4EB82u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EB8E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4EBCC;
    goto L_F4EBA2;
L_F4EBA2:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4EBB1;
    goto L_F4EBAA;
L_F4EBAA:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    goto L_F4EBB4;
L_F4EBB1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F4EBB4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4EBC3u; SPILL(); f_F4A490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EBCC:
    { uint32_t v_ = 0xF8DC88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4EBD6u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4EBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4EBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4ECCD;
    goto L_F4EC0E;
L_F4EC0E:
    edi = (uint32_t)(edi);
L_F4EC10:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F4ECCD;
    goto L_F4EC1A;
L_F4EC1A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_F4EC26;
    goto L_F4EC22;
L_F4EC22:
    ebx = (uint32_t)(esi);
    goto L_F4EC56;
L_F4EC26:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp -= 4; M32(esp) = 0xF4EC40u; SPILL(); f_F4EA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4ECE6;
    goto L_F4EC4B;
L_F4EC4B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(esi);
    if ((!f.zf && f.sf == f.of)) goto L_F4EC56;
    goto L_F4EC53;
L_F4EC53:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
L_F4EC56:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + ebx*8));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp -= 4; M32(esp) = 0xF4EC78u; SPILL(); f_F4EA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4ECE6;
    goto L_F4EC7F;
L_F4EC7F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_F4ECB8;
    goto L_F4EC85;
L_F4EC85:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_F4ECD6;
    goto L_F4EC8A;
L_F4EC8A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx*8)));
    TS32((uint32_t)(eax + esi), (uint32_t)(edx));
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx*8 + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ebx*8 + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(eax + ebx*8), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_F4ECBF;
L_F4ECB8:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_F4ECBF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4EC10;
    goto L_F4ECCD;
L_F4ECCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4ECD6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xF8DCC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4ECE3u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F4ECE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4ECF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4ECF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    if (f.sf) goto L_F4ED25;
    goto L_F4ED08;
L_F4ED08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4ED1Bu; SPILL(); f_F4EBF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4ED7E;
    goto L_F4ED22;
L_F4ED22:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_F4ED08;
    goto L_F4ED25;
L_F4ED25:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F4ED75;
    goto L_F4ED2D;
L_F4ED2D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F4ED30:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*8 + 0x4u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + ecx*8), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4ED67u; SPILL(); f_F4EBF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4ED7E;
    goto L_F4ED6E;
L_F4ED6E:
    ecx = (uint32_t)(edi);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_F4ED30;
    goto L_F4ED75;
L_F4ED75:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4ED7E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4ED90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4ED90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4EDCE;
    goto L_F4EDAD;
L_F4EDAD:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F4EDB9;
    goto L_F4EDB7;
L_F4EDB7:
    esi = (uint32_t)(edi);
L_F4EDB9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4EDC0u; SPILL(); f_F4ECF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F4EDCE;
    goto L_F4EDC7;
L_F4EDC7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EDCE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4EDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4EDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4EE10u; SPILL(); f_F4C9B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F4EE3C;
    goto L_F4EE18;
L_F4EE18:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EE32;
    goto L_F4EE22;
L_F4EE22:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EE32;
    goto L_F4EE2B;
L_F4EE2B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EE32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EE32:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EE3C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_F4EE51;
    goto L_F4EE4B;
L_F4EE4B:
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_F4EE51:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_F4EE5F;
    goto L_F4EE59;
L_F4EE59:
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_F4EE5F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_F4EECC;
    goto L_F4EE63;
L_F4EE63:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DCE8u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4EE7Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EEA3;
    goto L_F4EE97;
L_F4EE97:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4EEA3;
    goto L_F4EE9C;
L_F4EE9C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EEA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EEA3:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F022;
    goto L_F4EEB1;
L_F4EEB1:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F4F022;
    goto L_F4EEBA;
L_F4EEBA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EEC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EECC:
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4EEFD;
    goto L_F4EED0;
L_F4EED0:
    ecx = (uint32_t)((uint32_t)0xF8DCF8u);
    esp -= 4; M32(esp) = 0xF4EEDAu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F4EEF4;
    goto L_F4EEE6;
L_F4EEE6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4EEF4;
    goto L_F4EEEB;
L_F4EEEB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4EEF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EEF4:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4EEFD:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4EF0Cu; SPILL(); f_F47DF0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_F4EFA0;
    goto L_F4EF27;
L_F4EF27:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F4EF30:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F4EF42;
    goto L_F4EF34;
L_F4EF34:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    esp -= 4; M32(esp) = 0xF4EF42u; SPILL(); f_F47EB0(c); RELOAD();
L_F4EF42:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F4EF90;
    goto L_F4EF46;
L_F4EF46:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4EF90;
    goto L_F4EF4B;
L_F4EF4B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ebx*8)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ebx*8));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EF78;
    goto L_F4EF71;
L_F4EF71:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4EF78:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x14u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EF90;
    goto L_F4EF82;
L_F4EF82:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (!f.zf) goto L_F4EF90;
    goto L_F4EF87;
L_F4EF87:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EF90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EF90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_F4EF30;
    goto L_F4EFA0;
L_F4EFA0:
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000040u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4EFE0;
    goto L_F4EFD4;
L_F4EFD4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4EFE0;
    goto L_F4EFD9;
L_F4EFD9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EFE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EFE0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4EFEE;
    goto L_F4EFE5;
L_F4EFE5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4EFEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4EFEE:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F008;
    goto L_F4EFF8;
L_F4EFF8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4F008;
    goto L_F4F001;
L_F4F001:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F008u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F008:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F022;
    goto L_F4F012;
L_F4F012:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4F022;
    goto L_F4F01B;
L_F4F01B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F022u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F022:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF4F062u; SPILL(); f_F4C9B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4F08D;
    goto L_F4F069;
L_F4F069:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F083;
    goto L_F4F073;
L_F4F073:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F083;
    goto L_F4F07C;
L_F4F07C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F083:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4F08D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_F4F09E;
    goto L_F4F09C;
L_F4F09C:
    ecx = (uint32_t)(add32(ecx, edx, &f));
L_F4F09E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4F0A8;
    goto L_F4F0A6;
L_F4F0A6:
    eax = (uint32_t)(add32(eax, edx, &f));
L_F4F0A8:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_F4F10D;
    goto L_F4F0AC;
L_F4F0AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DCE8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4F0C5u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F0EC;
    goto L_F4F0E0;
L_F4F0E0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F0EC;
    goto L_F4F0E5;
L_F4F0E5:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F0ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F0EC:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F104;
    goto L_F4F0F6;
L_F4F0F6:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F104;
    goto L_F4F0FB;
L_F4F0FB:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F104:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4F10D:
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F13E;
    goto L_F4F111;
L_F4F111:
    ecx = (uint32_t)((uint32_t)0xF8DCF8u);
    esp -= 4; M32(esp) = 0xF4F11Bu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F4F135;
    goto L_F4F127;
L_F4F127:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F135;
    goto L_F4F12C;
L_F4F12C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F135u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F135:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4F13E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F154u; SPILL(); f_F676E0(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F191;
    goto L_F4F185;
L_F4F185:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4F191;
    goto L_F4F18A;
L_F4F18A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F191u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F191:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4F19F;
    goto L_F4F196;
L_F4F196:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F19Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F19F:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F1B7;
    goto L_F4F1A9;
L_F4F1A9:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4F1B7;
    goto L_F4F1AE;
L_F4F1AE:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F1B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F1B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F231;
    goto L_F4F1EC;
L_F4F1EC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + edx*8)), (uint32_t)0x8000010u, &f);
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    if (f.zf) goto L_F4F277;
    goto L_F4F1FB;
L_F4F1FB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F202u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F4F208:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4F215u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F220u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4F231;
    goto L_F4F228;
L_F4F228:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F231u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F231:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D138u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4F248u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F26F;
    goto L_F4F263;
L_F4F263:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F26F;
    goto L_F4F268;
L_F4F268:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F26Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F26F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4F277:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F4F29F;
    goto L_F4F288;
L_F4F288:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F28Fu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_F4F208;
L_F4F29F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F2D0;
    goto L_F4F2AD;
L_F4F2AD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x10u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4F2D0;
    goto L_F4F2BC;
L_F4F2BC:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4F2CC;
    goto L_F4F2C4;
L_F4F2C4:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + edx*8 + 0x14u)))));
    goto L_F4F2D0;
L_F4F2CC:
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x14u)));
L_F4F2D0:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4F2DCu; SPILL(); f_F4A1B0(c); RELOAD();
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F30D;
    goto L_F4F2E0;
L_F4F2E0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_F4F30D;
    goto L_F4F2E4;
L_F4F2E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + esi));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F2F1u; SPILL(); f_F73EF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4F30D;
    goto L_F4F2F8;
L_F4F2F8:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4F303u; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4F30D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F35A;
    goto L_F4F351;
L_F4F351:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4F358u; SPILL(); f_F67140(c); RELOAD();
    goto L_F4F360;
L_F4F35A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
L_F4F360:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F391;
    goto L_F4F367;
L_F4F367:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_F4F379;
L_F4F376:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F4F379:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F383u; SPILL(); f_F7430D(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_F4F376;
    goto L_F4F38E;
L_F4F38E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F4F391:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4F3A3u; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F3E5;
    goto L_F4F3D9;
L_F4F3D9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F3E5;
    goto L_F4F3DE;
L_F4F3DE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F3E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F3E5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F3F3;
    goto L_F4F3EA;
L_F4F3EA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F3F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F3F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F43A;
    goto L_F4F431;
L_F4F431:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4F438u; SPILL(); f_F67140(c); RELOAD();
    goto L_F4F440;
L_F4F43A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
L_F4F440:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F471;
    goto L_F4F447;
L_F4F447:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_F4F459;
L_F4F456:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F4F459:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F463u; SPILL(); f_F7444F(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_F4F456;
    goto L_F4F46E;
L_F4F46E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F4F471:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4F483u; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F4C5;
    goto L_F4F4B9;
L_F4F4B9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F4C5;
    goto L_F4F4BE;
L_F4F4BE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F4C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F4C5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F4F4D3;
    goto L_F4F4CA;
L_F4F4CA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F4D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F4D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    esp -= 4; M32(esp) = 0xF4F4F6u; SPILL(); f_F4B0B0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    esp -= 4; M32(esp) = 0xF4F526u; SPILL(); f_F4B0B0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F58E;
    goto L_F4F589;
L_F4F589:
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F4F58E:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F5A6;
    goto L_F4F597;
L_F4F597:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F5A6;
    goto L_F4F59F;
L_F4F59F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F5A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F5A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F605;
    goto L_F4F5AF;
L_F4F5AF:
L_F4F5B0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + edi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(edx + edi*8));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F5E8;
    goto L_F4F5E3;
L_F4F5E3:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4F5E8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F5FD;
    goto L_F4F5F1;
L_F4F5F1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F5FD;
    goto L_F4F5F6;
L_F4F5F6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F5FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F5FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_F4F5B0;
    goto L_F4F605;
L_F4F605:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4F612u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F63Eu; SPILL(); f_F4F540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F65Eu; SPILL(); f_F4F540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF4F67Bu; SPILL(); f_F49AC0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4F690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4F690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F6D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F4F721;
    goto L_F4F6D7;
L_F4F6D7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xF8EC94u));
    esp -= 4; M32(esp) = 0xF4F6EEu; SPILL(); f_F67BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F4F713;
    goto L_F4F710;
L_F4F710:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
L_F4F713:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
L_F4F721:
    (void)sub32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x8000100u, &f);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_F4FB9F;
    goto L_F4F736;
L_F4F736:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4Cu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF4F75Du; SPILL(); f_F47DF0(c); RELOAD();
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x8000040u);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4F77Cu; SPILL(); f_F47DF0(c); RELOAD();
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)((uint32_t)0x8000040u);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_F4F810;
    goto L_F4F79C;
L_F4F79C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F4F7A0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F4F806;
    goto L_F4F7B0;
L_F4F7B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4F806;
    goto L_F4F7B9;
L_F4F7B9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F7E8;
    goto L_F4F7E3;
L_F4F7E3:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4F7E8:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x14u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F802;
    goto L_F4F7F2;
L_F4F7F2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F802;
    goto L_F4F7FB;
L_F4F7FB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F802u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F802:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F4F806:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4Cu)), &f);
    if ((f.sf != f.of)) goto L_F4F7A0;
    goto L_F4F810;
L_F4F810:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4F894;
    goto L_F4F81B;
L_F4F81B:
    goto L_F4F820;
L_F4F820:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_F4F88A;
    goto L_F4F834;
L_F4F834:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4F88A;
    goto L_F4F83D;
L_F4F83D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F86C;
    goto L_F4F867;
L_F4F867:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4F86C:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F886;
    goto L_F4F876;
L_F4F876:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F886;
    goto L_F4F87F;
L_F4F87F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4F886u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F886:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F4F88A:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F4F820;
    goto L_F4F894;
L_F4F894:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F4F904;
    goto L_F4F89A;
L_F4F89A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4F8B1u; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.sf) goto L_F4F8F2;
    goto L_F4F8BD;
L_F4F8BD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4F8F2;
    goto L_F4F8C6;
L_F4F8C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F8F2;
    goto L_F4F8E6;
L_F4F8E6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4F8F2;
    goto L_F4F8EB;
L_F4F8EB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F8F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F8F2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F4F900;
    goto L_F4F8F7;
L_F4F8F7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F900u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F900:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F4F904:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x1000008u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4F92Bu; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4F94Bu; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F969;
    goto L_F4F955;
L_F4F955:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4F969;
    goto L_F4F95E;
L_F4F95E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F969:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F987;
    goto L_F4F973;
L_F4F973:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4F987;
    goto L_F4F97C;
L_F4F97C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F987u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F987:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4F99Eu; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4F9BDu; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4F9DB;
    goto L_F4F9C7;
L_F4F9C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4F9DB;
    goto L_F4F9D0;
L_F4F9D0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4F9DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4F9DB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4F9F2u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FA11u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FA2F;
    goto L_F4FA1B;
L_F4FA1B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FA2F;
    goto L_F4FA24;
L_F4FA24:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FA2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FA2F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FA46u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FA66u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FA84;
    goto L_F4FA70;
L_F4FA70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FA84;
    goto L_F4FA79;
L_F4FA79:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FA84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FA84:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x5000002u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FAAAu; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FACAu; SPILL(); f_F68050(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FAEB;
    goto L_F4FAD7;
L_F4FAD7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4FAEB;
    goto L_F4FAE0;
L_F4FAE0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FAEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FAEB:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FB09;
    goto L_F4FAF5;
L_F4FAF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4FB09;
    goto L_F4FAFE;
L_F4FAFE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FB09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FB09:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4FB1Fu; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FB3Fu; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FB5D;
    goto L_F4FB49;
L_F4FB49:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4FB5D;
    goto L_F4FB52;
L_F4FB52:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FB5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FB5D:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x38u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FB7B;
    goto L_F4FB67;
L_F4FB67:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F4FB7B;
    goto L_F4FB70;
L_F4FB70:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FB7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FB7B:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x30u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FE2A;
    goto L_F4FB89;
L_F4FB89:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FE2A;
    goto L_F4FB96;
L_F4FB96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    goto L_F4FE23;
L_F4FB9F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x1000008u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FBC6u; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FBE6u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x38u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FC04;
    goto L_F4FBF0;
L_F4FBF0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FC04;
    goto L_F4FBF9;
L_F4FBF9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FC04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FC04:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x30u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FC22;
    goto L_F4FC0E;
L_F4FC0E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FC22;
    goto L_F4FC17;
L_F4FC17:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FC22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FC22:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FC39u; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FC58u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x38u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FC76;
    goto L_F4FC62;
L_F4FC62:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FC76;
    goto L_F4FC6B;
L_F4FC6B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FC76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FC76:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x5000002u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FC9Cu; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FCBCu; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x38u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FCDA;
    goto L_F4FCC6;
L_F4FCC6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FCDA;
    goto L_F4FCCF;
L_F4FCCF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FCDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FCDA:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x30u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FCF8;
    goto L_F4FCE4;
L_F4FCE4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FCF8;
    goto L_F4FCED;
L_F4FCED:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FCF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FCF8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F4FDBA;
    goto L_F4FD13;
L_F4FD13:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4FD20u; SPILL(); f_F47DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x8000040u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FD4E;
    goto L_F4FD42;
L_F4FD42:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4FD4E;
    goto L_F4FD47;
L_F4FD47:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FD4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FD4E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), esi, &f);
    if ((f.cf || f.zf)) goto L_F4FDBA;
    goto L_F4FD59;
L_F4FD59:
    esp = (uint32_t)((uint32_t)(esp));
L_F4FD60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_F4FDB0;
    goto L_F4FD72;
L_F4FD72:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F4FDB0;
    goto L_F4FD7B;
L_F4FD7B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + esi*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FDB0;
    goto L_F4FDA0;
L_F4FDA0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4FDB0;
    goto L_F4FDA9;
L_F4FDA9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FDB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FDB0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x20u)), &f);
    if (f.cf) goto L_F4FD60;
    goto L_F4FDBA;
L_F4FDBA:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FDD1u; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4FDF1u; SPILL(); f_F68050(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000000u);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x38u)) & esi), &f);
    if (f.zf) goto L_F4FE10;
    goto L_F4FDFC;
L_F4FDFC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FE10;
    goto L_F4FE05;
L_F4FE05:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FE10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FE10:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & esi), &f);
    if (f.zf) goto L_F4FE2A;
    goto L_F4FE16;
L_F4FE16:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F4FE2A;
    goto L_F4FE1F;
L_F4FE1F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_F4FE23:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4FE2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FE2A:
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xA000020u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FE67;
    goto L_F4FE5B;
L_F4FE5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4FE67;
    goto L_F4FE60;
L_F4FE60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FE67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FE67:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4FE75;
    goto L_F4FE6C;
L_F4FE6C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FE75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FE75:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


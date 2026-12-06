#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4CC860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CC94E;
    goto L_4CC888;
L_4CC888:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4CC94E;
    goto L_4CC896;
L_4CC896:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CC90E;
    goto L_4CC8A2;
L_4CC8A2:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CC94E;
    goto L_4CC8AC;
L_4CC8AC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC8B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4CC94E;
    goto L_4CC8BD;
L_4CC8BD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC8D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC8DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC8F9u; SPILL(); f_4CF210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_4CC90E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC92Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC944u; SPILL(); f_4CD820(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_4CC94E:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_4CC960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CC970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC970:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CC97B;
    goto L_4CC977;
L_4CC977:
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    esp += 4; SPILL(); return;
L_4CC97B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4CC980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC992;
    goto L_4CC98A;
L_4CC98A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_4CC992:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC980u: goto L_4CC980; case 0x4CC98Au: goto L_4CC98A; case 0x4CC992u: goto L_4CC992; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC9A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CC9E9;
    goto L_4CC9A8;
L_4CC9A8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x4CC9B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CC9DD;
    goto L_4CC9B9;
L_4CC9B9:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4CC9C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4CC9DD;
    goto L_4CC9C6;
L_4CC9C6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4CC9CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC9D6u; SPILL(); f_4CD5A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CC9DD;
    goto L_4CC9DA;
L_4CC9DA:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
L_4CC9DD:
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x4CC9E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4CC9E9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CC9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CCA39;
    goto L_4CCA22;
L_4CCA22:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCA29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCA32u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCA39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CCA39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CCA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_4CCA71;
    goto L_4CCA5C;
L_4CCA5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CCA71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_4CCA95;
    goto L_4CCA7F;
L_4CCA7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CCA95:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CCAB9;
    goto L_4CCA9C;
L_4CCA9C:
L_4CCAA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x18u)), &f)));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_4CCAA0;
    goto L_4CCAB9;
L_4CCAB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CCAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCAD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4CCAE3;
    goto L_4CCADF;
L_4CCADF:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4CCAE7;
L_4CCAE3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edx, &f));
L_4CCAE7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x100000u));
    esi = (uint32_t)((uint32_t)(ecx + 0x10u));
    ecx = (uint32_t)((uint32_t)0x660EA0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CCB02u; SPILL(); f_4FE040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_4CCB26;
    goto L_4CCB1A;
L_4CCB1A:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CCB26:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CCB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x100000u, &f);
    if (!f.cf) goto L_4CCB96;
    goto L_4CCB54;
L_4CCB54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    (void)sub32(edi, edx, &f);
    if ((!f.cf && !f.zf)) goto L_4CCB96;
    goto L_4CCB61;
L_4CCB61:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_4CCB96;
    goto L_4CCB65;
L_4CCB65:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660EA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CCB79u; SPILL(); f_4CCA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CCBA0;
    goto L_4CCB89;
L_4CCB89:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CCB96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CCBA0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CCBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCBB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_4CCBD2;
    goto L_4CCBBB;
L_4CCBBB:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CCBD2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CCBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58C09Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CCC8D;
    goto L_4CCC1D;
L_4CCC1D:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4CCC42;
    goto L_4CCC25;
L_4CCC25:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CCC30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4CCC38u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCC3Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CCC42:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCC4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCC54u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCC5Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCC68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CCC7F;
    goto L_4CCC76;
L_4CCC76:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CCC7Du; SPILL(); f_4CCCA0(c); RELOAD();
    goto L_4CCC81;
L_4CCC7F:
    eax = (uint32_t)(logic32(0, &f));
L_4CCC81:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(0x660E9Cu), (uint32_t)(eax));
L_4CCC8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CCCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A70Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CCCFD;
    goto L_4CCCE0;
L_4CCCE0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CCCEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4CCCF3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCCFAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CCCFD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCD08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x6A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCD12u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCD19u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCD26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    { uint32_t v_ = 0xA0001Fu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x20u));
    esp -= 4; M32(esp) = 0x4CCD68u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CCD9F;
    goto L_4CCD6F;
L_4CCD6F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0xA00000u));
    ecx = (uint32_t)(~ecx);
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + 0xA00000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4CCD9Fu; SPILL(); f_4DFDF0(c); RELOAD();
L_4CCD9F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CCDA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CCDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A738u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CCE34;
    goto L_4CCE08;
L_4CCE08:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CCE1F;
    goto L_4CCE0F;
L_4CCE0F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCE15u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CCE1F:
    { uint32_t v_ = 0x6A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCE2Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_4CCE34:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CCE4C;
    goto L_4CCE41;
L_4CCE41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x4CCE48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
L_4CCE4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CCE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CCE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CCEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCEA0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CCECD;
    goto L_4CCEAD;
L_4CCEAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCEB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCEBFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCEC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4CCECD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CCEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CCEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A79Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB92Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4CCF2Eu; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(edi + 0x38u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS8((uint32_t)(edi + 0x3Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x3Du)) & (uint8_t)0xFCu), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x760EA0u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_4CCF88;
    goto L_4CCF6B;
L_4CCF6B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CCF76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4CCF7Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCF85u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CCF88:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCF93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCF9Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CCFA4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCFB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CCFDE;
    goto L_4CCFC1;
L_4CCFC1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CCFC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = 0x9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CCFD5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CCFDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CCFDE:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CD00A;
    goto L_4CCFE9;
L_4CCFE9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CCFF0u; SPILL(); f_4CE920(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C5E3Cu));
    esp -= 4; M32(esp) = 0x4CD004u; SPILL(); f_425AB0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    goto L_4CD00C;
L_4CD00A:
    esi = (uint32_t)(logic32(0, &f));
L_4CD00C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    TS8((uint32_t)(esi + 0x98u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) | (uint8_t)0x80u), &f)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CD024u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4CD05Bu; SPILL(); f_4CD080(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD06C;
    goto L_4CD061;
L_4CD061:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD069u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CD06C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A7EEu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB92Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(0x760EA0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD0D7;
    goto L_4CD0CA;
L_4CD0CA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4CD0D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4CD0D7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD0F2;
    goto L_4CD0DE;
L_4CD0DE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4CD0EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
L_4CD0F2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CD0F9u; SPILL(); f_4CD1C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    if (!f.zf) goto L_4CD122;
    goto L_4CD105;
L_4CD105:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CD110u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4CD118u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CD11Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CD122:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD133u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CD13Au; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD145u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CD164;
    goto L_4CD159;
L_4CD159:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x4CD160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
L_4CD164:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD192u; SPILL(); f_4269F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD1A0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CD1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CD217;
    goto L_4CD1D1;
L_4CD1D1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_4CD1D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD1E9;
    goto L_4CD1DC;
L_4CD1DC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4CD1E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CD1E9:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CD20C;
    goto L_4CD1F5;
L_4CD1F5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD1FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD205u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD20Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CD20C:
    esi = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4CD1D3;
    goto L_4CD212;
L_4CD212:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4CD217:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CD230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A820u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x4CD262u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4CD294;
    goto L_4CD269;
L_4CD269:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFDu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4CD279u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD294;
    goto L_4CD280;
L_4CD280:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4CD290u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
L_4CD294:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CD2B9;
    goto L_4CD2A2;
L_4CD2A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD2B5;
    goto L_4CD2AB;
L_4CD2AB:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x4CD2B5u; SPILL(); f_4CED50(c); RELOAD();
L_4CD2B5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4CD2A2;
    goto L_4CD2B9;
L_4CD2B9:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD2CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CD3A1;
    goto L_4CD2DB;
L_4CD2DB:
    edi = (uint32_t)(logic32(0, &f));
L_4CD2E0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD32F;
    goto L_4CD2EF;
L_4CD2EF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x98u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4CD328;
    goto L_4CD2F8;
L_4CD2F8:
    esi = (uint32_t)((uint32_t)(eax + 0x6Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD305u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x99u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD31Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.zf) goto L_4CD32F;
    goto L_4CD328;
L_4CD328:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    edi = (uint32_t)(ebx);
    goto L_4CD38E;
L_4CD32F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CD339;
    goto L_4CD335;
L_4CD335:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    goto L_4CD33C;
L_4CD339:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_4CD33C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD366;
    goto L_4CD343;
L_4CD343:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CD352;
    goto L_4CD349;
L_4CD349:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x4CD352u; SPILL(); f_42A0E0(c); RELOAD();
L_4CD352:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD35F;
    goto L_4CD359;
L_4CD359:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4CD35Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CD35F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CD366:
    eax = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CD38E;
    goto L_4CD374;
L_4CD374:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD37Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CD387u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD38Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CD38E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CD2E0;
    goto L_4CD39E;
L_4CD39E:
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
L_4CD3A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD3B2;
    goto L_4CD3A8;
L_4CD3A8:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x4CD3B2u; SPILL(); f_4CED50(c); RELOAD();
L_4CD3B2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD3C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Du)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD406;
    goto L_4CD3EF;
L_4CD3EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4CD3F2:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CD406:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CD3EF;
    goto L_4CD40C;
L_4CD40C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x4CD41Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_4CD3F2;
    goto L_4CD423;
L_4CD423:
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Du)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x3Du)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4CD45F;
    goto L_4CD44B;
L_4CD44B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CD45F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CD48D;
    goto L_4CD467;
L_4CD467:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD48D;
    goto L_4CD46E;
L_4CD46E:
    (void)sub32(ecx, (uint32_t)0x4B0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4CD48D;
    goto L_4CD476;
L_4CD476:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4CD486u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CD48D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CD4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD4B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD4DD;
    goto L_4CD4B7;
L_4CD4B7:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CD4D7;
    goto L_4CD4BE;
L_4CD4BE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x98u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4CD4D7;
    goto L_4CD4C9;
L_4CD4C9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_4CD4E0;
    goto L_4CD4CE;
L_4CD4CE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFDu), &f));
    TS8((uint32_t)(edx + 0x98u), (uint8_t)(((uint8_t)ecx)));
L_4CD4D7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CD4B7;
    goto L_4CD4DD;
L_4CD4DD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4CD4E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_4CD4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD52Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CD573;
    goto L_4CD538;
L_4CD538:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CD561;
    goto L_4CD53F;
L_4CD53F:
L_4CD540:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CD558;
    goto L_4CD54A;
L_4CD54A:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_4CD558;
    goto L_4CD550;
L_4CD550:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_4CD575;
    goto L_4CD558;
L_4CD558:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CD540;
    goto L_4CD55E;
L_4CD55E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CD561:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CD573;
    goto L_4CD567;
L_4CD567:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CD56Fu; SPILL(); f_4CD650(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_4CD575;
L_4CD573:
    edi = (uint32_t)(logic32(0, &f));
L_4CD575:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD583u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CD5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD5D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CD616;
    goto L_4CD5E5;
L_4CD5E5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4CD610;
    goto L_4CD5F4;
L_4CD5F4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
L_4CD600:
    (void)sub32(edi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CD60A;
    goto L_4CD605;
L_4CD605:
    (void)sub32(ebx, TL32((uint32_t)(eax + 0xCu)), &f);
    if (f.zf) goto L_4CD63C;
    goto L_4CD60A;
L_4CD60A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4CD600;
    goto L_4CD610;
L_4CD610:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4CD5E5;
    goto L_4CD616;
L_4CD616:
    edi = (uint32_t)(logic32(0, &f));
L_4CD618:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD626u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CD63C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_4CD618;
}

void f_4CD650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A868u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CD68Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CD69F;
    goto L_4CD698;
L_4CD698:
    edi = (uint32_t)(logic32(0, &f));
    goto L_4CD769;
L_4CD69F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CD6A9u; SPILL(); f_4CD4F0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4CD769;
    goto L_4CD6B3;
L_4CD6B3:
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), eax, &f);
    if (!f.zf) goto L_4CD70F;
    goto L_4CD6B8;
L_4CD6B8:
    esp -= 4; M32(esp) = 0x4CD6BDu; SPILL(); f_4CCEA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD6CF;
    goto L_4CD6C8;
L_4CD6C8:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CD6D1;
L_4CD6CF:
    eax = (uint32_t)(logic32(0, &f));
L_4CD6D1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4CD6DDu; SPILL(); f_4CED10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD701;
    goto L_4CD6E8;
L_4CD6E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CD6F3u; SPILL(); f_425B30(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CD769;
L_4CD701:
    edi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CD769;
L_4CD70F:
    esp -= 4; M32(esp) = 0x4CD714u; SPILL(); f_4CCEA0(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CD730;
    goto L_4CD721;
L_4CD721:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_4CD732;
L_4CD730:
    ebx = (uint32_t)(logic32(0, &f));
L_4CD732:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x4CD73Bu; SPILL(); f_4CED10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD755;
    goto L_4CD746;
L_4CD746:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CD751u; SPILL(); f_425B30(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_4CD757;
L_4CD755:
    edi = (uint32_t)(logic32(0, &f));
L_4CD757:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
L_4CD769:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CD777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4CD7A1u; SPILL(); f_4CD5A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CD7B3;
    goto L_4CD7A5;
L_4CD7A5:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x4CD7B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CD7B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CD803;
    goto L_4CD7D0;
L_4CD7D0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_4CD7D6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_4CD7FD;
    goto L_4CD7DD;
L_4CD7DD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x99u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD7FD;
    goto L_4CD7E6;
L_4CD7E6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD7FDu; SPILL(); f_4CF210(c); RELOAD();
L_4CD7FD:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4CD7D6;
    goto L_4CD803;
L_4CD803:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4CD820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CD86A;
    goto L_4CD830;
L_4CD830:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
L_4CD836:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_4CD864;
    goto L_4CD83D;
L_4CD83D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x99u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CD864;
    goto L_4CD846;
L_4CD846:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD864u; SPILL(); f_4CF210(c); RELOAD();
L_4CD864:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4CD836;
    goto L_4CD86A;
L_4CD86A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_4CD890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CD944;
    goto L_4CD8B8;
L_4CD8B8:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CD93A;
    goto L_4CD8BF;
L_4CD8BF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CD8C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CD93A;
    goto L_4CD8CC;
L_4CD8CC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x98u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4CD93A;
    goto L_4CD8D7;
L_4CD8D7:
    (void)sub8(TL8((uint32_t)(edi + 0x96u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CD93A;
    goto L_4CD8E0;
L_4CD8E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xCu);
    TS8((uint32_t)(edi + 0x96u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4CD8EEu; SPILL(); f_4CE880(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0xCu);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFEu), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    TS8((uint32_t)(edi + 0x98u), (uint8_t)(((uint8_t)edx)));
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x4CD90Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)((uint32_t)0x40400000u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CD93Au; SPILL(); f_4CF210(c); RELOAD();
L_4CD93A:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4CD8B8;
    goto L_4CD944;
L_4CD944:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3ECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4CD955u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CD960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CD979;
    goto L_4CD969;
L_4CD969:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CD979:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CD9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD9A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CD9AC;
    goto L_4CD9A7;
L_4CD9A7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
L_4CD9AC:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esp += 8; SPILL(); return;
}

void f_4CD9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CD9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A898u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x15u)) & (uint8_t)0xF9u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x14u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CDA42;
    goto L_4CDA20;
L_4CDA20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDA23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDA2Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDA36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_4CDA42:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDA89;
    goto L_4CDA50;
L_4CDA50:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), eax, &f);
    if (f.zf) goto L_4CDA72;
    goto L_4CDA57;
L_4CDA57:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDA5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CDA65u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDA6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_4CDA72:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4CDA8B;
L_4CDA89:
    esi = (uint32_t)(logic32(0, &f));
L_4CDA8B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4CDAA2u; SPILL(); f_4CE030(c); RELOAD();
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CDAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A8C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    TS8((uint32_t)(ebx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x15u)) & (uint8_t)0xFBu), &f)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x14u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x15u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(ebx + 0x15u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(ebx + 0x15u))), &f));
    TS8((uint32_t)(ebx + 0x15u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x15u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    TS8((uint32_t)(ebx + 0x15u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CDB5C;
    goto L_4CDB39;
L_4CDB39:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CDB40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDB4Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDB53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4CDB5C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDBB3;
    goto L_4CDB6A;
L_4CDB6A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), ecx, &f);
    if (f.zf) goto L_4CDB9F;
    goto L_4CDB7A;
L_4CDB7A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CDB81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CDB8Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDB96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4CDB9F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4CDBB5;
L_4CDBB3:
    esi = (uint32_t)(logic32(0, &f));
L_4CDBB5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.cf && !f.zf)) goto L_4CDBCD;
    goto L_4CDBC9;
L_4CDBC9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4CDBCF;
L_4CDBCD:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CDBCF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDBDCu; SPILL(); f_4CCA50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDBE9u; SPILL(); f_4CE030(c); RELOAD();
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CDC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CDC61;
    goto L_4CDC39;
L_4CDC39:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CDC61;
    goto L_4CDC45;
L_4CDC45:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CDC48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDC51u; SPILL(); f_4DFF70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4CDC5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    goto L_4CDC67;
L_4CDC61:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
L_4CDC67:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CDC82;
    goto L_4CDC73;
L_4CDC73:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CDC76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDC7Fu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4CDC82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CDC82:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CDCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDCA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A8F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CDCF9;
    goto L_4CDCDC;
L_4CDCDC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CDCE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDCEDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDCF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CDCF9:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDD33;
    goto L_4CDD07;
L_4CDD07:
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0xF9u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    goto L_4CDD35;
L_4CDD33:
    esi = (uint32_t)(logic32(0, &f));
L_4CDD35:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDD6E;
    goto L_4CDD40;
L_4CDD40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDD4Du; SPILL(); f_4CDE50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CDD6E;
    goto L_4CDD52;
L_4CDD52:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CDD5Au; SPILL(); f_4CDD90(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4CDD6E:
    eax = (uint32_t)(esi);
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

void f_4CDD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDD90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CDDCA;
    goto L_4CDDBD;
L_4CDDBD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDDC3u; SPILL(); f_4CDC00(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4CDDCA:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CDDED;
    goto L_4CDDD6;
L_4CDDD6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CDDDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDDE6u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDDEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CDDED:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CDE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDE10:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CDE3D;
    goto L_4CDE1D;
L_4CDE1D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CDE25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDE2Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDE38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4CDE3D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CDE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CDE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A930u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), esi, &f);
    if (f.zf) goto L_4CDF70;
    goto L_4CDE95;
L_4CDE95:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CDEC5;
    goto L_4CDEA3;
L_4CDEA3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDEA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDEB0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDEB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_4CDEC5:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDF0C;
    goto L_4CDED3;
L_4CDED3:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), eax, &f);
    if (f.zf) goto L_4CDEF5;
    goto L_4CDEDA;
L_4CDEDA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDEDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CDEE8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDEF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4CDEF5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4CDF0E;
L_4CDF0C:
    esi = (uint32_t)(logic32(0, &f));
L_4CDF0E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4CDF29u; SPILL(); f_4CCA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_4CDF3B;
    goto L_4CDF37;
L_4CDF37:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_4CDF40;
L_4CDF3B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
L_4CDF40:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFF0u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CDF52u; SPILL(); f_503340(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CDF62;
    goto L_4CDF59;
L_4CDF59:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.zf) goto L_4CDFFA;
    goto L_4CDF62;
L_4CDF62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    goto L_4CE010;
L_4CDF70:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CDF97;
    goto L_4CDF75;
L_4CDF75:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDF78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDF82u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDF8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_4CDF97:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CDFDC;
    goto L_4CDFA8;
L_4CDFA8:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), eax, &f);
    if (f.zf) goto L_4CDFC8;
    goto L_4CDFAF;
L_4CDFAF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CDFB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CDFBBu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CDFC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4CDFC8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4CDFDE;
L_4CDFDC:
    esi = (uint32_t)(logic32(0, &f));
L_4CDFDE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4CDFFAu; SPILL(); f_4CCA50(c); RELOAD();
L_4CDFFA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE007u; SPILL(); f_4CE030(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
L_4CE010:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CE030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CE04E;
    goto L_4CE03A;
L_4CE03A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CE04E:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x11u, &f);
    if (f.cf) goto L_4CE03A;
    goto L_4CE054;
L_4CE054:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_4CE05E;
    goto L_4CE05A;
L_4CE05A:
    edx = (uint32_t)(logic32(0, &f));
    goto L_4CE060;
L_4CE05E:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
L_4CE060:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x10u, &f);
    if ((!f.cf && !f.zf)) goto L_4CE06C;
    goto L_4CE068;
L_4CE068:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4CE071;
L_4CE06C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
L_4CE071:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    if (f.zf) goto L_4CE0A7;
    goto L_4CE07A;
L_4CE07A:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x298A3541u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) & (uint8_t)0xFEu), &f)));
    goto L_4CE0C2;
L_4CE0A7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE0B6;
    goto L_4CE0AE;
L_4CE0AE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4CE0B6;
    goto L_4CE0B2;
L_4CE0B2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4CE0B8;
L_4CE0B6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4CE0B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x15u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(((uint8_t)eax)));
L_4CE0C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x11u, &f);
    if ((f.cf || f.zf)) goto L_4CE0D2;
    goto L_4CE0CB;
L_4CE0CB:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x11u));
L_4CE0D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CE0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_4CE180;
    goto L_4CE109;
L_4CE109:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4CE180;
    goto L_4CE116;
L_4CE116:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE140u; SPILL(); f_4CCA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE150u; SPILL(); f_4CCA50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x14u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CE167;
    goto L_4CE163;
L_4CE163:
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) | (uint8_t)0x1u), &f)));
L_4CE167:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_4CE180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_4CE1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x10u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_4CE254;
    goto L_4CE1BD;
L_4CE1BD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4CE254;
    goto L_4CE1CE;
L_4CE1CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE1FAu; SPILL(); f_4CCA50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x760EA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE21Au; SPILL(); f_4CCA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE22Au; SPILL(); f_4CCA50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x14u)), &f)));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 44; SPILL(); return;
L_4CE254:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 44; SPILL(); return;
}

void f_4CE270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_4CE2A9;
    goto L_4CE292;
L_4CE292:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4CE2A9:
    (void)sub8(TL8((uint32_t)(edx + 0x14u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_4CE36E;
    goto L_4CE2B2;
L_4CE2B2:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x11u, &f);
    if ((f.cf || f.zf)) goto L_4CE2C2;
    goto L_4CE2BB;
L_4CE2BB:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x11u));
L_4CE2C2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(edx + 0x14u), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(((uint8_t)ecx));
L_4CE2D0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4CE2DF;
    goto L_4CE2DB;
L_4CE2DB:
    edi = (uint32_t)(logic32(0, &f));
    goto L_4CE2E3;
L_4CE2DF:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(add32(edi, ecx, &f));
L_4CE2E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4CE2F9;
    goto L_4CE2F6;
L_4CE2F6:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_4CE2F9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4CE301u; SPILL(); f_4CD9A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CE32E;
    goto L_4CE305;
L_4CE305:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4CE314;
    goto L_4CE310;
L_4CE310:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_4CE318;
L_4CE314:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_4CE318:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4CE32E;
    goto L_4CE32B;
L_4CE32B:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_4CE32E:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_4CE33D;
    goto L_4CE339;
L_4CE339:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4CE341;
L_4CE33D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_4CE341:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(edx + 0x14u), (uint8_t)(inc8(TL8((uint32_t)(edx + 0x14u)), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x14u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.cf) goto L_4CE360;
    goto L_4CE353;
L_4CE353:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x14u)), &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_4CE360;
    goto L_4CE35D;
L_4CE35D:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_4CE360:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4CE2D0;
    goto L_4CE369;
L_4CE369:
    goto L_4CE3FA;
L_4CE36E:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4CE37D;
    goto L_4CE379;
L_4CE379:
    edi = (uint32_t)(logic32(0, &f));
    goto L_4CE381;
L_4CE37D:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, eax, &f));
L_4CE381:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4CE397;
    goto L_4CE394;
L_4CE394:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_4CE397:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE3C8;
    goto L_4CE39E;
L_4CE39E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    if (f.zf) goto L_4CE3C8;
    goto L_4CE3A8;
L_4CE3A8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4CE3B7;
    goto L_4CE3B3;
L_4CE3B3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_4CE3BB;
L_4CE3B7:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_4CE3BB:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4CE3C8;
    goto L_4CE3C5;
L_4CE3C5:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
L_4CE3C8:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.cf) goto L_4CE3D7;
    goto L_4CE3D3;
L_4CE3D3:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_4CE3DB;
L_4CE3D7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_4CE3DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(edx + 0x14u), (uint8_t)(inc8(TL8((uint32_t)(edx + 0x14u)), &f)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x14u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.cf) goto L_4CE3FA;
    goto L_4CE3ED;
L_4CE3ED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_4CE3FA;
    goto L_4CE3F7;
L_4CE3F7:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_4CE3FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4CE420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CE44F;
    goto L_4CE431;
L_4CE431:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE443;
    goto L_4CE43B;
L_4CE43B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4CE443;
    goto L_4CE43F;
L_4CE43F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4CE445;
L_4CE443:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4CE445:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)eax)));
L_4CE44F:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4CE46A;
    goto L_4CE455;
L_4CE455:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CE46A:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_4CE47B;
    goto L_4CE478;
L_4CE478:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_4CE47B:
    (void)sub32(ebx, (uint32_t)0xFAu, &f);
    if ((f.cf || f.zf)) goto L_4CE50C;
    goto L_4CE487;
L_4CE487:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4CE50C;
    goto L_4CE48D;
L_4CE48D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x2710u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE4A6u; SPILL(); f_4CCAD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CE4BB;
    goto L_4CE4AC;
L_4CE4AC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE4B9u; SPILL(); f_4CD960(c); RELOAD();
    goto L_4CE51D;
L_4CE4BB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_4CE4AC;
    goto L_4CE4C2;
L_4CE4C2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE4D1u; SPILL(); f_4CCB40(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CE4EE;
    goto L_4CE4D8;
L_4CE4D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CE4EE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE4FAu; SPILL(); f_4CD960(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE50Au; SPILL(); f_4CCBB0(c); RELOAD();
    goto L_4CE519;
L_4CE50C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE519;
    goto L_4CE512;
L_4CE512:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4CE519:
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) | (uint8_t)0x2u), &f)));
L_4CE51D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CE540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A958u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CE581;
    goto L_4CE57A;
L_4CE57A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CE581u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE581:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CE5FA;
    goto L_4CE588;
L_4CE588:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CE5CE;
    goto L_4CE594;
L_4CE594:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CE5A8;
    goto L_4CE59B;
L_4CE59B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE5A1u; SPILL(); f_4CDC00(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4CE5A8:
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CE5CB;
    goto L_4CE5B4;
L_4CE5B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CE5BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE5C4u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE5CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE5CB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CE5CE:
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CE5F1;
    goto L_4CE5DA;
L_4CE5DA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CE5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE5EAu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE5F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE5F1:
    edi = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4CE588;
    goto L_4CE5F7;
L_4CE5F7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_4CE5FA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4CE60E;
    goto L_4CE607;
L_4CE607:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE60Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE60E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub8(TL8((uint32_t)(ebx + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CE626;
    goto L_4CE61B;
L_4CE61B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x4CE622u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x0u));
L_4CE626:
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

void f_4CE640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A988u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CE707;
    goto L_4CE673;
L_4CE673:
    eax = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), esi, &f);
    if (f.zf) goto L_4CE6A9;
    goto L_4CE688;
L_4CE688:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CE68Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CE698u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE6A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_4CE6A9:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CE6CD;
    goto L_4CE6B7;
L_4CE6B7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_4CE6CF;
L_4CE6CD:
    esi = (uint32_t)(logic32(0, &f));
L_4CE6CF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CE6E2;
    goto L_4CE6DF;
L_4CE6DF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CE6E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE6E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE6F7;
    goto L_4CE6E9;
L_4CE6E9:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CE71B;
    goto L_4CE6EF;
L_4CE6EF:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
L_4CE6F7:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(esi));
L_4CE6FA:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CE707;
    goto L_4CE700;
L_4CE700:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE707:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CE71B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CE723u; SPILL(); f_4CE730(c); RELOAD();
    goto L_4CE6FA;
}

void f_4CE730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE759;
    goto L_4CE756;
L_4CE756:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
L_4CE759:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CE7E6;
    goto L_4CE761;
L_4CE761:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE76D;
    goto L_4CE76A;
L_4CE76A:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
L_4CE76D:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_4CE794;
    goto L_4CE771;
L_4CE771:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE786;
    goto L_4CE777;
L_4CE777:
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4CE761;
    goto L_4CE77D;
L_4CE77D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CE786:
    TS32((uint32_t)(edx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CE794:
    if (!f.zf) goto L_4CE7B8;
    goto L_4CE796;
L_4CE796:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CE7B8;
    goto L_4CE79C;
L_4CE79C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CE7A8;
    goto L_4CE7A0;
L_4CE7A0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CE7A8u; SPILL(); f_4CDD90(c); RELOAD();
L_4CE7A8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CE7AFu; SPILL(); f_4CC9F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CE7B8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CE7D5;
    goto L_4CE7BF;
L_4CE7BF:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CE7D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
L_4CE7E6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CE7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CE877;
    goto L_4CE7FF;
L_4CE7FF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CE81A;
    goto L_4CE80D;
L_4CE80D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CE813u; SPILL(); f_4CDD90(c); RELOAD();
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4CE81A:
    eax = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CE842;
    goto L_4CE828;
L_4CE828:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CE82Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CE83Bu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CE842u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CE842:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CE84B;
    goto L_4CE846;
L_4CE846:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    goto L_4CE855;
L_4CE84B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CE86F;
    goto L_4CE84F;
L_4CE84F:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_4CE855:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CE864;
    goto L_4CE859;
L_4CE859:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CE864:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CE86F;
    goto L_4CE868;
L_4CE868:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CE86F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4CE877:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CE880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE880:
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x8u);
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_4CE8DB;
    goto L_4CE88D;
L_4CE88D:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x4CE8DCu)); goto L_dispatch; }
L_4CE894:
    eax = (uint32_t)((uint32_t)0xD1u);
    esp += 4; SPILL(); return;
L_4CE89A:
    eax = (uint32_t)((uint32_t)0xCDu);
    esp += 4; SPILL(); return;
L_4CE8A0:
    eax = (uint32_t)((uint32_t)0xC6u);
    esp += 4; SPILL(); return;
L_4CE8A6:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
L_4CE8AC:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
L_4CE8B2:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
L_4CE8B8:
    eax = (uint32_t)((uint32_t)0x12u);
    esp += 4; SPILL(); return;
L_4CE8BE:
    eax = (uint32_t)((uint32_t)0x4Du);
    esp += 4; SPILL(); return;
L_4CE8C4:
    eax = (uint32_t)((uint32_t)0x3D0u);
    esp += 4; SPILL(); return;
L_4CE8CA:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
L_4CE8D0:
    eax = (uint32_t)((uint32_t)0x11u);
    esp += 4; SPILL(); return;
L_4CE8D6:
    eax = (uint32_t)((uint32_t)0x10u);
L_4CE8DB:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CE880u: goto L_4CE880; case 0x4CE88Du: goto L_4CE88D; case 0x4CE894u: goto L_4CE894; case 0x4CE89Au: goto L_4CE89A; case 0x4CE8A0u: goto L_4CE8A0; case 0x4CE8A6u: goto L_4CE8A6; case 0x4CE8ACu: goto L_4CE8AC; case 0x4CE8B2u: goto L_4CE8B2; case 0x4CE8B8u: goto L_4CE8B8; case 0x4CE8BEu: goto L_4CE8BE; case 0x4CE8C4u: goto L_4CE8C4; case 0x4CE8CAu: goto L_4CE8CA; case 0x4CE8D0u: goto L_4CE8D0; case 0x4CE8D6u: goto L_4CE8D6; case 0x4CE8DBu: goto L_4CE8DB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CE8DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE8DC:
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    esp -= 4; M32(esp) = 0x4CE8E2u; SPILL(); rt_call(c, 0xE8E6E92Eu); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(eax + 0xA6004CE8u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xA6004CE8u)), ((uint8_t)(eax >> 8)), &f)));
    esp -= 4; M32(esp) = 0x4CE8EEu; SPILL(); rt_call(c, 0xE8F2E93Au); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(eax + ebp*8 + 0xE8B2004Cu), (uint8_t)(add8(TL8((uint32_t)(eax + ebp*8 + 0xE8B2004Cu)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(eax + 0xBE004CE8u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xBE004CE8u)), ((uint8_t)(ebx >> 8)), &f)));
    esp -= 4; M32(esp) = 0x4CE902u; SPILL(); rt_call(c, 0xE910E94Eu); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    esp -= 4; M32(esp) = 0x4CE90Au; SPILL(); rt_call(c, 0xE927E956u); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)ecx), &f));
    esp -= 4; M32(esp) = 0x4CE912u; SPILL(); rt_call(c, 0xE922E95Eu); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)edx), &f));
    esp -= 4; M32(esp) = 0x4CE91Au; SPILL(); rt_call(c, 0xE922E966u); RELOAD();
    esp = (uint32_t)(dec32(esp, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x4CE91Du);
    { SPILL(); rt_call(c, 0x4CE91Eu); return; }
}

void f_4CE920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CE920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A9FFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB95Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4CE975u; SPILL(); f_4741C0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4CE996u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x84u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CE9DEu; SPILL(); f_4CEF70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CEA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CEA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4CEA2Bu; SPILL(); f_4CEAF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CEA69;
    goto L_4CEA32;
L_4CEA32:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4CEA5B;
    goto L_4CEA36;
L_4CEA36:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEA69;
    goto L_4CEA42;
L_4CEA42:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CEA49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEA52u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CEA59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CEA69;
L_4CEA5B:
    { uint32_t v_ = 0x9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEA66u; SPILL(); f_425C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CEA69:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CEAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CEAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AA9Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB95Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CEB6F;
    goto L_4CEB31;
L_4CEB31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CEB45;
    goto L_4CEB38;
L_4CEB38:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEB3Eu; SPILL(); f_4CDC00(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4CEB45:
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEB68;
    goto L_4CEB51;
L_4CEB51:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CEB58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEB61u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CEB68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CEB68:
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_4CEB6F:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CEBA7;
    goto L_4CEB76;
L_4CEB76:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CEB7Du; SPILL(); f_4CE540(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEBA0;
    goto L_4CEB89;
L_4CEB89:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CEB90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEB99u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CEBA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CEBA0:
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
L_4CEBA7:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CEBDF;
    goto L_4CEBAE;
L_4CEBAE:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CEBB5u; SPILL(); f_4CE540(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEBD8;
    goto L_4CEBC1;
L_4CEBC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CEBC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEBD1u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CEBD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CEBD8:
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_4CEBDF:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CEC17;
    goto L_4CEBE6;
L_4CEBE6:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CEBEDu; SPILL(); f_4CE540(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEC10;
    goto L_4CEBF9;
L_4CEBF9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CEC00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEC09u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CEC10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CEC10:
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
L_4CEC17:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CEC1Eu; SPILL(); f_4CFDD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CEC5C;
    goto L_4CEC2C;
L_4CEC2C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x90u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEC3Eu; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)((uint32_t)0x0u));
L_4CEC5C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x6Cu));
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CEC74;
    goto L_4CEC69;
L_4CEC69:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x4CEC70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
L_4CEC74:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEC92u; SPILL(); f_4D0240(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEC9Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ecx, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_4CECE1;
    goto L_4CECCA;
L_4CECCA:
L_4CECD0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CECD8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_4CECD0;
    goto L_4CECE1;
L_4CECE1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CECEFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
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

void f_4CED10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CED10:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CED40;
    goto L_4CED1D;
L_4CED1D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CED25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = 0x9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CED32u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CED3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4CED40:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CED50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CED50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3ECu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_4CEF58;
    goto L_4CED82;
L_4CED82:
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_4CED90:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CEDA8;
    goto L_4CED9F;
L_4CED9F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CEDA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_4CEDA8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CEDF0;
    goto L_4CEDAF;
L_4CEDAF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CEDBF;
    goto L_4CEDB8;
L_4CEDB8:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4CEDBF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CEDF0;
    goto L_4CEDD5;
L_4CEDD5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4CEDD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    esp -= 4; M32(esp) = 0x4CEDE5u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4CEDEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CEDF6;
L_4CEDF0:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
L_4CEDF6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CEDFF;
    goto L_4CEDFC;
L_4CEDFC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4CEDFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CEDFF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CEE2A;
    goto L_4CEE07;
L_4CEE07:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEE12u; SPILL(); f_4CE640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    if (f.cf) goto L_4CED90;
    goto L_4CEE2A;
L_4CEE2A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CEE31u; SPILL(); f_4CF5D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x98u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4CEF4C;
    goto L_4CEE3F;
L_4CEE3F:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_4CEEA8;
    goto L_4CEE4C;
L_4CEE4C:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x5Cu)) = c->xmm[0].u[0];
    if (f.cf) goto L_4CEEA8;
    goto L_4CEE5F;
L_4CEE5F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x4u);
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x3F400000u));
    esp -= 4; M32(esp) = 0x4CEE6Du; SPILL(); f_4CE880(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)((uint32_t)0x4u);
    esp -= 4; M32(esp) = 0x4CEE9Fu; SPILL(); f_4CF210(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_4CEEA8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CEED1;
    goto L_4CEEAF;
L_4CEEAF:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x60u)) = c->xmm[0].u[0];
    if (f.cf) goto L_4CEED1;
    goto L_4CEEC2;
L_4CEEC2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x40000000u));
    esp -= 4; M32(esp) = 0x4CEED1u; SPILL(); f_4CF630(c); RELOAD();
L_4CEED1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) & (uint8_t)0x40u), &f);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    if (f.zf) goto L_4CEF19;
    goto L_4CEEE3;
L_4CEEE3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x64u)) = c->xmm[0].u[0];
    if (f.cf) goto L_4CEF19;
    goto L_4CEEF6;
L_4CEEF6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x40000000u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEF10u; SPILL(); f_4CF500(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_4CEF19:
    (void)sub8(TL8((uint32_t)(esi + 0x96u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CEF4C;
    goto L_4CEF22;
L_4CEF22:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4CEF4C;
    goto L_4CEF2B;
L_4CEF2B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x68u)) = c->xmm[0].u[0];
    if (f.cf) goto L_4CEF4C;
    goto L_4CEF3E;
L_4CEF3E:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x40400000u));
    TS8((uint32_t)(esi + 0x96u), (uint8_t)((uint8_t)0x0u));
L_4CEF4C:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CEF58u; SPILL(); f_4CF340(c); RELOAD();
L_4CEF58:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3F4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4CEF69u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CEF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CEF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AAF8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)((uint32_t)(edi + 0x6Cu));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x99u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x99u)) & (uint8_t)0xF0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x97u), (uint16_t)((uint16_t)0x800u));
    TS8((uint32_t)(edi + 0x96u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CEFE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)((uint32_t)0x40400000u));
    TS16((uint32_t)(edi + 0x94u), (uint16_t)((uint16_t)0x3u));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)((uint32_t)0x40000000u));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x40000000u));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (f.zf) goto L_4CF05C;
    goto L_4CF03C;
L_4CF03C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CF043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF04Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CF056u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
L_4CF05C:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF09A;
    goto L_4CF06A;
L_4CF06A:
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebx + 0x20u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0xFEu), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4CF094;
    goto L_4CF083;
L_4CF083:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CF08Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x1u));
L_4CF094:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_4CF09C;
L_4CF09A:
    ebx = (uint32_t)(logic32(0, &f));
L_4CF09C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ebx));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (f.zf) goto L_4CF0CD;
    goto L_4CF0AD;
L_4CF0AD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CF0B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF0BEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CF0C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
L_4CF0CD:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF10B;
    goto L_4CF0DB;
L_4CF0DB:
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS8((uint32_t)(ebx + 0x20u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0xFEu), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4CF105;
    goto L_4CF0F4;
L_4CF0F4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CF0FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x1u));
L_4CF105:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    goto L_4CF10D;
L_4CF10B:
    ebx = (uint32_t)(logic32(0, &f));
L_4CF10D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (f.zf) goto L_4CF13E;
    goto L_4CF11E;
L_4CF11E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CF125u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF12Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CF138u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
L_4CF13E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF17C;
    goto L_4CF14C;
L_4CF14C:
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    TS8((uint32_t)(ebx + 0x20u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0xFEu), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x20u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4CF176;
    goto L_4CF165;
L_4CF165:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4CF16Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS8((uint32_t)(ebx + 0x18u), (uint8_t)((uint8_t)0x1u));
L_4CF176:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    goto L_4CF17E;
L_4CF17C:
    ebx = (uint32_t)(logic32(0, &f));
L_4CF17E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(ebx));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (f.zf) goto L_4CF1A9;
    goto L_4CF18F;
L_4CF18F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CF196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF1A0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CF1A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CF1A9:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF1C5;
    goto L_4CF1B7;
L_4CF1B7:
    { uint32_t v_ = 0x4B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CF1C3u; SPILL(); f_4CD9C0(c); RELOAD();
    goto L_4CF1C7;
L_4CF1C5:
    eax = (uint32_t)(logic32(0, &f));
L_4CF1C7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF1DF;
    goto L_4CF1D8;
L_4CF1D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CF1DF;
    goto L_4CF1DC;
L_4CF1DC:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_4CF1E2;
L_4CF1DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_4CF1E2:
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF1F3;
    goto L_4CF1EC;
L_4CF1EC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CF1F3;
    goto L_4CF1F0;
L_4CF1F0:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_4CF1F6;
L_4CF1F3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_4CF1F6:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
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

void f_4CF210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CF222u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4CF23F;
    goto L_4CF226;
L_4CF226:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_4CF23F:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x98u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_4CF321;
    goto L_4CF250;
L_4CF250:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF273u; SPILL(); f_4CE0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CF321;
    goto L_4CF280;
L_4CF280:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF28Bu; SPILL(); f_4CF340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF2A8u; SPILL(); f_4CE0F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CF321;
    goto L_4CF2B1;
L_4CF2B1:
    TS32((uint32_t)(0x760EA4u), (uint32_t)(inc32(TL32((uint32_t)(0x760EA4u)), &f)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CF321;
    goto L_4CF2BD;
L_4CF2BD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_4CF2C0:
    (void)sub32(esi, (uint32_t)0x3E8u, &f);
    if (f.cf) goto L_4CF2D5;
    goto L_4CF2C8;
L_4CF2C8:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3E8u, &f));
    edi = (uint32_t)((uint32_t)0x3E8u);
    goto L_4CF2D9;
L_4CF2D5:
    edi = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
L_4CF2D9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF2F8u; SPILL(); f_4CE1A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CF321;
    goto L_4CF301;
L_4CF301:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF30Cu; SPILL(); f_4CF340(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CF321;
    goto L_4CF315;
L_4CF315:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4CF2C0;
    goto L_4CF321;
L_4CF321:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_4CF340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AB30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF4DA;
    goto L_4CF378;
L_4CF378:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CF4DA;
    goto L_4CF382;
L_4CF382:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x15u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    if (f.zf) goto L_4CF3BE;
    goto L_4CF38D;
L_4CF38D:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF39D;
    goto L_4CF396;
L_4CF396:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CF39D;
    goto L_4CF39A;
L_4CF39A:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_4CF3A0;
L_4CF39D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_4CF3A0:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x98u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_4CF3CA;
    goto L_4CF3AD;
L_4CF3AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x40000000u));
    TS8((uint32_t)(esi + 0x98u), (uint8_t)(((uint8_t)eax)));
    goto L_4CF3CA;
L_4CF3BE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CF3C9;
    goto L_4CF3C2;
L_4CF3C2:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_4CF3CA;
L_4CF3C9:
    ecx = (uint32_t)(dec32(ecx, &f));
L_4CF3CA:
    (void)sub8(TL8((uint32_t)(esi + 0x98u)), (uint8_t)0x80u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    if (f.cf) goto L_4CF439;
    goto L_4CF3D6;
L_4CF3D6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF3E2u; SPILL(); f_4CE420(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), edi, &f);
    if (f.zf) goto L_4CF409;
    goto L_4CF3EF;
L_4CF3EF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CF3F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF400u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CF409u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CF409:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CF423;
    goto L_4CF417;
L_4CF417:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CF421u; SPILL(); f_4CDAC0(c); RELOAD();
    goto L_4CF425;
L_4CF423:
    eax = (uint32_t)(logic32(0, &f));
L_4CF425:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF437u; SPILL(); f_4CE640(c); RELOAD();
    goto L_4CF4A0;
L_4CF439:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF445u; SPILL(); f_4CE420(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4CF47C;
    goto L_4CF449;
L_4CF449:
    esp -= 4; M32(esp) = 0x4CF44Eu; SPILL(); f_4CDE10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF468;
    goto L_4CF45C;
L_4CF45C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CF466u; SPILL(); f_4CDAC0(c); RELOAD();
    goto L_4CF46A;
L_4CF468:
    eax = (uint32_t)(logic32(0, &f));
L_4CF46A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF47Cu; SPILL(); f_4CE640(c); RELOAD();
L_4CF47C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_4CF4A0;
    goto L_4CF485;
L_4CF485:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF4A0u; SPILL(); f_4CD440(c); RELOAD();
L_4CF4A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) & (uint8_t)0xFDu), &f)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4CF4DAu; SPILL(); f_4CE030(c); RELOAD();
L_4CF4DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CF500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF5B3;
    goto L_4CF51B;
L_4CF51B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4CF520:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CF52C;
    goto L_4CF529;
L_4CF529:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
L_4CF52C:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_4CF538;
    goto L_4CF530;
L_4CF530:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4CF520;
    goto L_4CF536;
L_4CF536:
    goto L_4CF5B3;
L_4CF538:
    TS8((uint32_t)(ebx + 0x95u), (uint8_t)(inc8(TL8((uint32_t)(ebx + 0x95u)), &f)));
    (void)sub8(TL8((uint32_t)(ebx + 0x95u)), (uint8_t)0x14u, &f);
    if (!f.zf) goto L_4CF563;
    goto L_4CF547;
L_4CF547:
    ecx = (uint32_t)(TL32((uint32_t)(0x760EB4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    TS8((uint32_t)(ebx + 0x95u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4CF561u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CF5B3;
L_4CF563:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)((uint32_t)0x5u);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_4CF573:
    ecx = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x3Du)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CF5A0;
    goto L_4CF57F;
L_4CF57F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CF5A0;
    goto L_4CF583;
L_4CF583:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CF5A0;
    goto L_4CF587;
L_4CF587:
    (void)sub32(esi, (uint32_t)0x4B0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4CF5A0;
    goto L_4CF58F;
L_4CF58F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4CF59Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_4CF5AE;
L_4CF5A0:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_4CF5AE:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4CF573;
    goto L_4CF5B3;
L_4CF5B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CF5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x660E98u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CF61D;
    goto L_4CF5EC;
L_4CF5EC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CF61D;
    goto L_4CF5F0;
L_4CF5F0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CF60B;
    goto L_4CF5F9;
L_4CF5F9:
    eax = (uint32_t)((uint32_t)(ebx + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4CF606u; SPILL(); f_4CC230(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4CF614;
    goto L_4CF60B;
L_4CF60B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF614u; SPILL(); f_4CE7F0(c); RELOAD();
L_4CF614:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4CF5F0;
    goto L_4CF61D;
L_4CF61D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CF630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3u);
    esp -= 4; M32(esp) = 0x4CF64Cu; SPILL(); f_4CE880(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC1Cu));
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFC28u)) = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0x4CF688u; SPILL(); f_4CF210(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4CF692u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CF6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_4CF6D2;
    goto L_4CF6B9;
L_4CF6B9:
    TS8((uint32_t)(edi + 0x98u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x98u)) & (uint8_t)0xBFu), &f)));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x40000000u));
    TS8((uint32_t)(edi + 0x95u), (uint8_t)(((uint8_t)ebx)));
    goto L_4CF6F0;
L_4CF6D2:
    (void)sub32(TL32((uint32_t)(edi + 0x54u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x98u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xBFu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi + 0x98u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4CF6F0:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CF71A;
    goto L_4CF6F4;
L_4CF6F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4CF6F5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF703;
    goto L_4CF700;
L_4CF700:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
L_4CF703:
    (void)sub32(ebx, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4CF713;
    goto L_4CF707;
L_4CF707:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF710u; SPILL(); f_4CE7F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4CF713:
    edx = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4CF6F5;
    goto L_4CF719;
L_4CF719:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4CF71A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CF720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF7D1;
    goto L_4CF737;
L_4CF737:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF7D0;
    goto L_4CF748;
L_4CF748:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_4CF750:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CF75E;
    goto L_4CF75B;
L_4CF75B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
L_4CF75E:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_4CF770;
    goto L_4CF762;
L_4CF762:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    esp -= 4; M32(esp) = 0x4CF76Eu; SPILL(); f_4CE7F0(c); RELOAD();
    goto L_4CF772;
L_4CF770:
    if (f.zf) goto L_4CF781;
    goto L_4CF772;
L_4CF772:
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4CF750;
    goto L_4CF778;
L_4CF778:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CF781:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    edi = (uint32_t)((uint32_t)0x5u);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_4CF790:
    ecx = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x3Du)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4CF7BC;
    goto L_4CF79C;
L_4CF79C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CF7BC;
    goto L_4CF7A0;
L_4CF7A0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CF7BC;
    goto L_4CF7A4;
L_4CF7A4:
    (void)sub32(esi, (uint32_t)0x4B0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4CF7BC;
    goto L_4CF7AC;
L_4CF7AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4CF7BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CF7CA;
L_4CF7BC:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_4CF7CA:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4CF790;
    goto L_4CF7CF;
L_4CF7CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4CF7D0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4CF7D1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CF7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x98u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x10u), &f));
    TS8((uint32_t)(esi + 0x98u), (uint8_t)(((uint8_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x4CF805u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF862;
    goto L_4CF815;
L_4CF815:
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1].u[0] = edi; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A78u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A54u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x4CF860u; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(eax);
L_4CF862:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0x4u)), &f));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebx)), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    if (!f.zf) goto L_4CF878;
    goto L_4CF875;
L_4CF875:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
L_4CF878:
    TS8((uint32_t)(esi + 0x98u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x98u)) & (uint8_t)0xFEu), &f)));
    (void)sub8(TL8((uint32_t)(esi + 0x96u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CF8E9;
    goto L_4CF888;
L_4CF888:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    esp -= 4; M32(esp) = 0x4CF897u; SPILL(); f_47BBC0(c); RELOAD();
    TS8((uint32_t)(esi + 0x97u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x97u)), &f)));
    TS8((uint32_t)(esi + 0x96u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x96u)), (uint8_t)0xFFu, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x97u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x96u)));
    if (f.zf) goto L_4CF8C8;
    goto L_4CF8B2;
L_4CF8B2:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF8BFu; SPILL(); f_4CFB30(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CF8C8:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.cf) goto L_4CF8D3;
    goto L_4CF8CC;
L_4CF8CC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CF8D3u; SPILL(); f_4CF900(c); RELOAD();
L_4CF8D3:
    ecx = (uint32_t)(TL32((uint32_t)(0x79160Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x791610u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CF8E6;
    goto L_4CF8E2;
L_4CF8E2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CF8E9;
    goto L_4CF8E6;
L_4CF8E6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CF8E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CF8E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CF900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CF900:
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
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CFB05;
    goto L_4CF937;
L_4CF937:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CF95Au; SPILL(); f_4D0330(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[3], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4CFB02;
    goto L_4CF9A7;
L_4CF9A7:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4CFACA;
    goto L_4CF9B3;
L_4CF9B3:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_4CF9C1;
    goto L_4CF9BC;
L_4CF9BC:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_4CF9C1:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(esi);
    c->xmm[7] = c->xmm[6];
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    c->xmm[5] = c->xmm[6];
    c->xmm[4] = c->xmm[7];
L_4CF9E0:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4)));
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = c->xmm[3].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634040u))); c->xmm[3].q[0] = ~c->xmm[3].q[0] & s_.q[0]; c->xmm[3].q[1] = ~c->xmm[3].q[1] & s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx*4 + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E50u)));
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].u[k_] = c->xmm[3].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] += s_.u[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634040u))); c->xmm[3].q[0] = ~c->xmm[3].q[0] & s_.q[0]; c->xmm[3].q[1] = ~c->xmm[3].q[1] & s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E50u)));
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].u[k_] += s_.u[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_4CF9E0;
    goto L_4CFA87;
L_4CFA87:
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] += s_.u[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] += s_.u[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 8; k_++) c->xmm[0].b[k_] = t_.b[k_ + 8]; for (int k_ = 16 - 8; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] += s_.u[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[0].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] += s_.u[k_]; }
    c->xmm[0] = c->xmm[5];
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 8; k_++) c->xmm[0].b[k_] = t_.b[k_ + 8]; for (int k_ = 16 - 8; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] += s_.u[k_]; }
    edi = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[0] = c->xmm[5];
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[0].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].u[k_] += s_.u[k_]; }
    eax = (uint32_t)(c->xmm[5].u[0]);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
L_4CFACA:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_4CFAF3;
    goto L_4CFACE;
L_4CFACE:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
L_4CFAD7:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((f.sf == f.of)) goto L_4CFAE8;
    goto L_4CFAE4;
L_4CFAE4:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f)));
    edi = (uint32_t)(inc32(edi, &f));
L_4CFAE8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_4CFAD7;
    goto L_4CFAF0;
L_4CFAF0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4CFAF3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CFB02;
    goto L_4CFAF7;
L_4CFAF7:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)(eax));
    goto L_4CFB05;
L_4CFB02:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4CFB05:
    TS8((uint32_t)(edi + 0x97u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CFB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CFBBB;
    goto L_4CFB56;
L_4CFB56:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xCu);
    TS8((uint32_t)(edi + 0x96u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4CFB63u; SPILL(); f_4CE880(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x98u)));
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)ebx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    TS8((uint32_t)(edi + 0x98u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x98u)) ^ ((uint8_t)ecx)), &f)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0xCu);
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x4CFB8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)((uint32_t)0x40400000u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x44u)) = (uint8_t)(!f.zf);
    esp -= 4; M32(esp) = 0x4CFBBBu; SPILL(); f_4CF210(c); RELOAD();
L_4CFBBB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3ECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4CFBCCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CFBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFBE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AB58u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CFC3B;
    goto L_4CFC22;
L_4CFC22:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4CFC24:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), esi, &f);
    if (!f.cf) goto L_4CFC2E;
    goto L_4CFC29;
L_4CFC29:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_4CFC32;
L_4CFC2E:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4CFC32:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFC24;
    goto L_4CFC38;
L_4CFC38:
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
L_4CFC3B:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_4CFC46;
    goto L_4CFC3F;
L_4CFC3F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.cf) goto L_4CFC48;
    goto L_4CFC46;
L_4CFC46:
    edx = (uint32_t)(eax);
L_4CFC48:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_4CFC67;
    goto L_4CFC5D;
L_4CFC5D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_4CFD03;
L_4CFC67:
    ebx = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), edi, &f);
    if (f.zf) goto L_4CFC8E;
    goto L_4CFC74;
L_4CFC74:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CFC7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFC85u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CFC8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CFC8E:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CFCB0;
    goto L_4CFC9F;
L_4CFC9F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x64u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFCACu; SPILL(); f_4CD9C0(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_4CFCB2;
L_4CFCB0:
    ecx = (uint32_t)(logic32(0, &f));
L_4CFCB2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CFCC5;
    goto L_4CFCC2;
L_4CFCC2:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
L_4CFCC5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x5u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0x5u)) & (uint8_t)0xF7u), &f)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFCDFu; SPILL(); f_4CCA50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFCFBu; SPILL(); f_4D02A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_4CFD03:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp -= 4; M32(esp) = 0x4CFD17u; SPILL(); f_4CCA50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_4CFD44;
    goto L_4CFD23;
L_4CFD23:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFD2Eu; SPILL(); f_4CE030(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CFD44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CFD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    esi = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CFD94;
    goto L_4CFD79;
L_4CFD79:
L_4CFD80:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_4CFD8A;
    goto L_4CFD85;
L_4CFD85:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4CFD8E;
L_4CFD8A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CFD8E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFD80;
    goto L_4CFD94;
L_4CFD94:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_4CFD9D;
    goto L_4CFD98;
L_4CFD98:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_4CFD9F;
    goto L_4CFD9D;
L_4CFD9D:
    esi = (uint32_t)(edx);
L_4CFD9F:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_4CFDC4;
    goto L_4CFDA3;
L_4CFDA3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CFDB0;
    goto L_4CFDAA;
L_4CFDAA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFDB0u; SPILL(); f_4CDD90(c); RELOAD();
L_4CFDB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFDBCu; SPILL(); f_4CFF50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CFDC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CFDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x28u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4CFE32;
    goto L_4CFDE5;
L_4CFDE5:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CFE23;
    goto L_4CFDEC;
L_4CFDEC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CFE00;
    goto L_4CFDF3;
L_4CFDF3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFDF9u; SPILL(); f_4CDC00(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4CFE00:
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4CFE23;
    goto L_4CFE0C;
L_4CFE0C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4CFE13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFE1Cu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4CFE23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CFE23:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x4CFE2Bu; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_4CFDE5;
    goto L_4CFE32;
L_4CFE32:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CFE5D;
    goto L_4CFE3F;
L_4CFE3F:
L_4CFE40:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CFE4Au; SPILL(); f_426FA0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFE52u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFE40;
    goto L_4CFE5D;
L_4CFE5D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4CFE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_4CFEB0;
    goto L_4CFE94;
L_4CFE94:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
L_4CFEA0:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CFEAA;
    goto L_4CFEA5;
L_4CFEA5:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xCu)), &f);
    if (f.zf) goto L_4CFED9;
    goto L_4CFEAA;
L_4CFEAA:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_4CFEA0;
    goto L_4CFEB0;
L_4CFEB0:
    esi = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFEBCu; SPILL(); f_47D110(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0xFFFFFFEu);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4CFEE0;
    goto L_4CFECD;
L_4CFECD:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_4CFED9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CFEE0:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CFEEAu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CFEEAu);
    { SPILL(); rt_call(c, 0x4CFEEBu); return; }
}

void f_4CFEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4CFF43;
    goto L_4CFF00;
L_4CFF00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
L_4CFF10:
    (void)sub32(edi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CFF1A;
    goto L_4CFF15;
L_4CFF15:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if (f.zf) goto L_4CFF27;
    goto L_4CFF1A;
L_4CFF1A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_4CFF10;
    goto L_4CFF20;
L_4CFF20:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CFF27:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x24u)), &f)));
    esp -= 4; M32(esp) = 0x4CFF3Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4CFF43:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CFF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CFF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4CFF69u; SPILL(); f_42AF40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFF79;
    goto L_4CFF74;
L_4CFF74:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_4CFF94;
L_4CFF79:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFF86;
    goto L_4CFF82;
L_4CFF82:
    edi = (uint32_t)(esi);
    goto L_4CFF94;
L_4CFF86:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_4D0017;
    goto L_4CFF94;
L_4CFF94:
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (!f.zf) goto L_4CFFA0;
    goto L_4CFF9D;
L_4CFF9D:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_4CFFA0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4CFFAC;
    goto L_4CFFA7;
L_4CFFA7:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CFFB7;
L_4CFFAC:
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (!f.zf) goto L_4CFFB4;
    goto L_4CFFB0;
L_4CFFB0:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_4CFFB7;
L_4CFFB4:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_4CFFB7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4CFFDF;
    goto L_4CFFBD;
L_4CFFBD:
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFFC7;
    goto L_4CFFC3;
L_4CFFC3:
    edx = (uint32_t)(esi);
    goto L_4CFFDD;
L_4CFFC7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CFFDB;
    goto L_4CFFD1;
L_4CFFD1:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFFD1;
    goto L_4CFFDB;
L_4CFFDB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
L_4CFFDD:
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_4CFFDF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (!f.zf) goto L_4D0075;
    goto L_4CFFEA;
L_4CFFEA:
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CFFFA;
    goto L_4CFFF0;
L_4CFFF0:
    edx = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    goto L_4D0075;
L_4CFFFA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0010;
    goto L_4D0005;
L_4D0005:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D0005;
    goto L_4D0010;
L_4D0010:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    goto L_4D0075;
L_4D0017:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4D0027;
    goto L_4D0023;
L_4D0023:
    esi = (uint32_t)(edx);
    goto L_4D0041;
L_4D0027:
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    if (!f.zf) goto L_4D0033;
    goto L_4D0030;
L_4D0030:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_4D0033:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4D0041:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
L_4D0075:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0020:
    TS8((uint32_t)(ebp + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0x4u)) | ((uint8_t)(edx >> 8))), &f)));
    esi = (uint32_t)(edx);
    goto L_4D0041;
L_4D0041:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0028:
    if ((!f.zf && f.sf == f.of)) goto L_4D0037;
    goto L_4D002A;
L_4D002A:
    TS8((uint32_t)(ebx + 0x3750472u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x3750472u)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_4D0038;
L_4D0037:
    TS8((uint32_t)(ecx + 0x418B0842u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x418B0842u)) | ((uint8_t)ecx)), &f)));
    goto L_4D003D;
L_4D0038:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_4D003E;
L_4D003D:
    TS8((uint32_t)(ecx + 0x38B0450u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x38B0450u)) | ((uint8_t)ecx)), &f)));
    { SPILL(); rt_call(c, 0x4D0043u); return; }
L_4D003E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D002D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x75u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ecx + 0x3E890477u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D002E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D002E:
    if (!f.zf) goto L_4D0033;
    goto L_4D0030;
L_4D0030:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_4D0033:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0041:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (!f.zf) goto L_4D004D;
    goto L_4D0048;
L_4D0048:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D005B;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0045:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x75u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xEB045089u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0049:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xEBu, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D004D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D004D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D004F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x39u, &f));
    TS8((uint32_t)(ebp + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0x4u)) | ((uint8_t)(edx >> 8))), &f)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0050:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0052:
    if (!f.zf) goto L_4D0058;
    goto L_4D0054;
L_4D0054:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D005B;
L_4D0058:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D005B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0053:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x89u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)ebx), ((uint8_t)(ecx >> 8)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ecx + 0x418B0850u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x89u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x8Bu, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    c->df = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0055:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)ebx), ((uint8_t)(ecx >> 8)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ecx + 0x418B0850u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x89u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x8Bu, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    c->df = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D016E;
    goto L_4D007F;
L_4D007F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D016A;
    goto L_4D008A;
L_4D008A:
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D016A:
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4D016E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D00A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D00A1:
    esp += 4; SPILL(); return;
}

void f_4D00D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4D00D3;
L_4D0090:
    (void)sub8(TL8((uint32_t)(edi + 0xCu)), (uint8_t)0x1u, &f);
    edx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    if (!f.zf) goto L_4D0167;
    goto L_4D00A5;
L_4D00A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_4D011D;
    goto L_4D00AB;
L_4D00AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D00C9;
    goto L_4D00B4;
L_4D00B4:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D00C4u; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(esi);
L_4D00C9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D00D3;
L_4D00D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D00E4;
    goto L_4D00DB;
L_4D00DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4D014F;
    goto L_4D00E4;
L_4D00E4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0102;
    goto L_4D00ED;
L_4D00ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D00FFu; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_4D0102:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D011Bu; SPILL(); f_4B8C70(c); RELOAD();
    goto L_4D0167;
L_4D011D:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0138;
    goto L_4D0123;
L_4D0123:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0133u; SPILL(); f_4B8C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4D0138:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0153;
    goto L_4D013E;
L_4D013E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D0147;
L_4D0147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D0193;
    goto L_4D014F;
L_4D014F:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4D0153:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0090;
    goto L_4D0164;
L_4D0164:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4D0167:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0174u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D0185;
    goto L_4D0181;
L_4D0181:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_4D0185:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D0193:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4D01B0;
    goto L_4D019B;
L_4D019B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D01AEu; SPILL(); f_4B8C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_4D01B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4D01C8u; SPILL(); f_4B8C10(c); RELOAD();
    goto L_4D0167;
}

void f_4D0240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4D0270;
    goto L_4D0254;
L_4D0254:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4D0270;
    goto L_4D0258;
L_4D0258:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D025Fu; SPILL(); f_426A90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4D0270:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4D0290;
    goto L_4D0274;
L_4D0274:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4D027Cu; SPILL(); f_42AF40(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0288u; SPILL(); f_4CFF50(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_4D0274;
    goto L_4D0290;
L_4D0290:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4D02A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D02A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D02D4;
    goto L_4D02B8;
L_4D02B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4D02C0:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_4D02CA;
    goto L_4D02C5;
L_4D02C5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4D02CE;
L_4D02CA:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4D02CE:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D02C0;
    goto L_4D02D4;
L_4D02D4:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4D02EF;
    goto L_4D02D8;
L_4D02D8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_4D02EF;
    goto L_4D02DF;
L_4D02DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D02EF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D02FFu; SPILL(); f_4D0420(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0310u; SPILL(); f_4D04C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D0330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4D03D6;
    goto L_4D0354;
L_4D0354:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4D0357:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4D03EF;
    goto L_4D035F;
L_4D035F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0x4D036Cu; SPILL(); f_4D0630(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x14u)), &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_4D03B4;
    goto L_4D03A1;
L_4D03A1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4D03A8u; SPILL(); f_4D0330(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_4D03C7;
L_4D03B4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D03BFu; SPILL(); f_4D0330(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_4D03C7:
    esi = (uint32_t)(ebx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4D0357;
    goto L_4D03D6;
L_4D03D6:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4D03E8;
    goto L_4D03DB;
L_4D03DB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D03E5u; SPILL(); f_4D0850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4D03E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D03EF:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4D03D6;
    goto L_4D03F4;
L_4D03F4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D03FEu; SPILL(); f_4D07B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D0409u; SPILL(); f_4D0800(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D0420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AB85u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x4D0450u; SPILL(); f_4321D0(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4D0483;
    goto L_4D0470;
L_4D0470:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4D0483:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4D04A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D04A4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D04ACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D04B8u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4D04B8u);
    { SPILL(); rt_call(c, 0x4D04B9u); return; }
}

void f_4D04C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D04C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59ABA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4D0523;
    goto L_4D04FA;
L_4D04FA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
L_4D0500:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4D0502:
    ecx = (uint32_t)(ebx);
L_4D0504:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D050Du; SPILL(); f_4D08D0(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D0523:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_4D0541;
    goto L_4D052F;
L_4D052F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_4D05E6;
    goto L_4D053A;
L_4D053A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_4D0500;
L_4D0541:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4D055C;
    goto L_4D0545;
L_4D0545:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_4D05E6;
    goto L_4D0553;
L_4D0553:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4D0502;
L_4D055C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_4D05A8;
    goto L_4D0568;
L_4D0568:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4D0573u; SPILL(); f_427410(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_4D059D;
    goto L_4D057E;
L_4D057E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4D0595;
    goto L_4D058D;
L_4D058D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4D0504;
L_4D0595:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4D0504;
L_4D059D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
L_4D05A8:
    if (!f.cf) goto L_4D05E6;
    goto L_4D05AA;
L_4D05AA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4D05B5u; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_4D05C4;
    goto L_4D05BC;
L_4D05BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_4D05E3;
    goto L_4D05C4;
L_4D05C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4D05DB;
    goto L_4D05D3;
L_4D05D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4D0504;
L_4D05DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4D0504;
L_4D05E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4D05E6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D05FEu; SPILL(); f_4D0A70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D0619(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0619:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0621u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D062Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4D062Du);
    { SPILL(); rt_call(c, 0x4D062Eu); return; }
}

void f_4D0630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    edx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D0661u; SPILL(); f_4D0B80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_4D0684;
    goto L_4D066E;
L_4D066E:
L_4D0670:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_4D0684;
    goto L_4D0679;
L_4D0679:
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_4D0684;
    goto L_4D067D;
L_4D067D:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFCu, &f));
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_4D0670;
    goto L_4D0684;
L_4D0684:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4D06A4;
    goto L_4D068B;
L_4D068B:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
L_4D0690:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_4D06A1;
    goto L_4D0696;
L_4D0696:
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_4D06A1;
    goto L_4D069A;
L_4D069A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_4D0690;
    goto L_4D06A1;
L_4D06A1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_4D06A4:
    edi = (uint32_t)(esi);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_4D06AB:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_4D06B0:
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4D06E4;
    goto L_4D06B4;
L_4D06B4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4D06B7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_4D06D4;
    goto L_4D06BF;
L_4D06BF:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_4D06DB;
    goto L_4D06C3;
L_4D06C3:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4D06D4;
    goto L_4D06CC;
L_4D06CC:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_4D06D4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_4D06B7;
    goto L_4D06DB;
L_4D06DB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_4D06E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_4D0723;
    goto L_4D06EB;
L_4D06EB:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    ebx = (uint32_t)(eax);
L_4D06F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_4D070B;
    goto L_4D06F8;
L_4D06F8:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_4D0715;
    goto L_4D06FC;
L_4D06FC:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_4D070B;
    goto L_4D0703;
L_4D0703:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4D070B:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_4D06F0;
    goto L_4D0715;
L_4D0715:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(edi, eax, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_4D0723:
    if (!f.zf) goto L_4D075C;
    goto L_4D0725;
L_4D0725:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_4D07A0;
    goto L_4D072A;
L_4D072A:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_4D0736;
    goto L_4D072E;
L_4D072E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_4D0736:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_4D06AB;
L_4D075C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_4D078D;
    goto L_4D0767;
L_4D0767:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4D0776;
    goto L_4D076E;
L_4D076E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_4D0776:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    goto L_4D06B0;
L_4D078D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    goto L_4D06AB;
L_4D07A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D07B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D07B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4D07F1;
    goto L_4D07C4;
L_4D07C4:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4D07F0;
    goto L_4D07D2;
L_4D07D2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0xFFFFFFFCu)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D07E9u; SPILL(); f_4D0CB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4D07D2;
    goto L_4D07F0;
L_4D07F0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4D07F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D0800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4D0848;
    goto L_4D0816;
L_4D0816:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + esi + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0838u; SPILL(); f_4D0CB0(c); RELOAD();
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_4D0816;
    goto L_4D0848;
L_4D0848:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D0850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_4D08BF;
    goto L_4D0862;
L_4D0862:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4D08BF;
    goto L_4D0869;
L_4D0869:
    edx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4D0878:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    edx = (uint32_t)(ebx);
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf == f.of)) goto L_4D0896;
    goto L_4D0884;
L_4D0884:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D088Fu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    goto L_4D08B0;
L_4D0896:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, ecx, &f);
    if ((f.sf == f.of)) goto L_4D08AE;
    goto L_4D089C;
L_4D089C:
L_4D08A0:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_4D08A0;
    goto L_4D08AE;
L_4D08AE:
    TS32((uint32_t)(edx), (uint32_t)(esi));
L_4D08B0:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    if (!f.zf) goto L_4D0878;
    goto L_4D08BD;
L_4D08BD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4D08BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D08D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D08D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0xAAAAAA9u, &f);
    if (!f.cf) goto L_4D0A54;
    goto L_4D08E6;
L_4D08E6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4D0907;
    goto L_4D08F9;
L_4D08F9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    goto L_4D0926;
L_4D0907:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D0919;
    goto L_4D090D;
L_4D090D:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4D0926;
    goto L_4D0915;
L_4D0915:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    goto L_4D0926;
L_4D0919:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4D0926;
    goto L_4D0923;
L_4D0923:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
L_4D0926:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0A3F;
    goto L_4D0935;
L_4D0935:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4D09B5;
    goto L_4D0941;
L_4D0941:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D09BB;
    goto L_4D094A;
L_4D094A:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4D0959;
    goto L_4D094F;
L_4D094F:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0959u; SPILL(); f_4B8C70(c); RELOAD();
L_4D0959:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0983;
    goto L_4D0980;
L_4D0980:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4D0983:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D099B;
    goto L_4D0990;
L_4D0990:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4D0A2F;
L_4D099B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4D09AE;
    goto L_4D09A3;
L_4D09A3:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4D0A2F;
L_4D09AE:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4D0A2F;
L_4D09B5:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D09D5;
    goto L_4D09BB;
L_4D09BB:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4D0A32;
L_4D09D5:
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4D09E3;
    goto L_4D09D9;
L_4D09D9:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D09E3u; SPILL(); f_4B8C10(c); RELOAD();
L_4D09E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0A0D;
    goto L_4D0A0A;
L_4D0A0A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4D0A0D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4D0A1F;
    goto L_4D0A1A;
L_4D0A1A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4D0A2D;
L_4D0A1F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4D0A2A;
    goto L_4D0A26;
L_4D0A26:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4D0A2D;
L_4D0A2A:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4D0A2D:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_4D0A2F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4D0A32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D0935;
    goto L_4D0A3F;
L_4D0A3F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4D0A54:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0A5Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0A69u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4D0A69u);
    { SPILL(); rt_call(c, 0x4D0A6Au); return; }
}

void f_4D0A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59ABC0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_4D0AB7:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D0AE5;
    goto L_4D0ABD;
L_4D0ABD:
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4D0ACD;
    goto L_4D0AC3;
L_4D0AC3:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_4D0AD5;
L_4D0ACD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_4D0AD5:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D0AE0;
    goto L_4D0ADC;
L_4D0ADC:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_4D0AB7;
L_4D0AE0:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_4D0AB7;
L_4D0AE5:
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D0B31;
    goto L_4D0AEE;
L_4D0AEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4D0B26;
    goto L_4D0AF7;
L_4D0AF7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4D0AFE:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0B07u; SPILL(); f_4D08D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D0B26:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4D0B2Eu; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4D0B31:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.cf) goto L_4D0B45;
    goto L_4D0B3B;
L_4D0B3B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_4D0AFE;
L_4D0B45:
    esp -= 4; M32(esp) = 0x4D0B4Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D0B6A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0B6A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0B72u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0B7Eu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4D0B7Eu);
    { SPILL(); rt_call(c, 0x4D0B7Fu); return; }
}

void f_4D0B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edx);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4D0C7F;
    goto L_4D0B9D;
L_4D0B9D:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0BCA;
    goto L_4D0BC6;
L_4D0BC6:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_4D0BCA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    if ((f.sf == f.of)) goto L_4D0BEB;
    goto L_4D0BD4;
L_4D0BD4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edi + ecx), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0BEB;
    goto L_4D0BE7;
L_4D0BE7:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_4D0BEB:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0BFC;
    goto L_4D0BF8;
L_4D0BF8:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_4D0BFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    (void)sub32(ebx, TL32((uint32_t)(esi)), &f);
    if ((f.sf == f.of)) goto L_4D0C1D;
    goto L_4D0C06;
L_4D0C06:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + esi), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0C1D;
    goto L_4D0C19;
L_4D0C19:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_4D0C1D:
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((f.sf == f.of)) goto L_4D0C3A;
    goto L_4D0C33;
L_4D0C33:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_4D0C3A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if ((f.sf == f.of)) goto L_4D0C56;
    goto L_4D0C43;
L_4D0C43:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_4D0C56;
    goto L_4D0C52;
L_4D0C52:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_4D0C56:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_4D0C63;
    goto L_4D0C5F;
L_4D0C5F:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(edi));
L_4D0C63:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((f.sf == f.of)) goto L_4D0CA1;
    goto L_4D0C69;
L_4D0C69:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_4D0CA1;
    goto L_4D0C75;
L_4D0C75:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D0C7F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0C8B;
    goto L_4D0C87;
L_4D0C87:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4D0C8B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(esi)), &f);
    if ((f.sf == f.of)) goto L_4D0CA1;
    goto L_4D0C91;
L_4D0C91:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4D0CA1;
    goto L_4D0C9D;
L_4D0C9D:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4D0CA1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D0CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf == f.of)) goto L_4D0CF4;
    goto L_4D0CD1;
L_4D0CD1:
    eax = (uint32_t)(TL32((uint32_t)(edi + ebx*8 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx*2 + 0x2u));
    (void)sub32(TL32((uint32_t)(edi + ecx*4)), eax, &f);
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    if ((f.sf == f.of)) { ebx = (uint32_t)(ecx); }
    eax = (uint32_t)(TL32((uint32_t)(edi + ebx*4)));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    esi = (uint32_t)(ebx);
    (void)sub32(ebx, edx, &f);
    if ((f.sf != f.of)) goto L_4D0CD1;
    goto L_4D0CF1;
L_4D0CF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4D0CF4:
    (void)sub32(ebx, edx, &f);
    if (!f.zf) goto L_4D0D07;
    goto L_4D0CF8;
L_4D0CF8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4D0D07;
    goto L_4D0CFD;
L_4D0CFD:
    eax = (uint32_t)(TL32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
L_4D0D07:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.sf == f.of)) goto L_4D0D3A;
    goto L_4D0D14;
L_4D0D14:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4D0D17:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if ((f.sf == f.of)) goto L_4D0D2E;
    goto L_4D0D1E;
L_4D0D1E:
    TS32((uint32_t)(edi + esi*4), (uint32_t)(ecx));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.sf != f.of)) goto L_4D0D17;
    goto L_4D0D2E;
L_4D0D2E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D0D3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D0D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB9E4u));
    if (f.zf) goto L_4D0D7D;
    goto L_4D0D72;
L_4D0D72:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0D7Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D0D7D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D0D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0D90:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    esp += 4; SPILL(); return;
}

void f_4D0DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0DB3u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D0DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0DC0:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    esp += 4; SPILL(); return;
}

void f_4D0DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0DD0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp += 4; SPILL(); return;
}

void f_4D0DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0DE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0DF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0x5Au))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    TS8((uint32_t)(ecx + 0x5Au), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x5Au)) ^ ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D0E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E60:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x5Au)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D0E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp += 4; SPILL(); return;
}

void f_4D0E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x59u)));
    esp += 4; SPILL(); return;
}

void f_4D0E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0E90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x58u)));
    esp += 4; SPILL(); return;
}

void f_4D0EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59ABE8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB9E4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB970u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x5Au)) & (uint8_t)0x3Fu), &f)));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4D0F04u; SPILL(); f_4D1050(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0F20u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x5Au)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4D0F2F;
    goto L_4D0F29;
L_4D0F29:
    TS8((uint32_t)(0x760EA8u), (uint8_t)(inc8(TL8((uint32_t)(0x760EA8u)), &f)));
L_4D0F2F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D0F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D0F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AC18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB970u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x5Au)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4D0F92;
    goto L_4D0F8C;
L_4D0F8C:
    TS8((uint32_t)(0x760EA8u), (uint8_t)(dec8(TL8((uint32_t)(0x760EA8u)), &f)));
L_4D0F92:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB9E4u));
    if (f.zf) goto L_4D0FBE;
    goto L_4D0FB3;
L_4D0FB3:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D0FBBu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D0FBE:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Du)));
    TS8((uint32_t)(edi + 0x58u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    TS8((uint32_t)(edi + 0x59u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x5Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x4Eu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x5Au)) ^ ((uint8_t)eax)), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Eu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi + 0x5Au))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi + 0x5Au))), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Eu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Eu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D10D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D10D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp += 4; SPILL(); return;
}

void f_4D10E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D10E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D10F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D10F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1130;
    goto L_4D10FD;
L_4D10FD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D1106u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D1113u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4D1127;
    goto L_4D1117;
L_4D1117:
    (void)sub32(ebx, edx, &f);
    if (!f.zf) goto L_4D1127;
    goto L_4D111B;
L_4D111B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D1127:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D1130:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E0u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ebx + 0x5Au))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    TS8((uint32_t)(ebx + 0x5Au), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x5Au)) ^ ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D1174u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D1202;
    goto L_4D117C;
L_4D117C:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E98u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = 0x4D1187u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4D11AF;
    goto L_4D118D;
L_4D118D:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E98u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D1198u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3E0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4D11A9u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D11AF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6u);
    esp -= 4; M32(esp) = 0x4D11B6u; SPILL(); f_4CE880(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4D11CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(esp + 0x21u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D11EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1202u; SPILL(); f_4CF210(c); RELOAD();
L_4D1202:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3ECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4D1213u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5Au)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xBFu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(ecx + 0x5Au), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1272u; SPILL(); f_4D1290(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4D1290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4D12BD;
    goto L_4D12B7;
L_4D12B7:
    M8((uint32_t)(ebp + 0x10u)) = (uint8_t)((uint8_t)0x0u);
    goto L_4D12CC;
L_4D12BD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D12C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M8((uint32_t)(ebp + 0x10u)) = (uint8_t)(((uint8_t)eax));
L_4D12CC:
    eax = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D12F8;
    goto L_4D12D8;
L_4D12D8:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4D1352;
    goto L_4D12DC;
L_4D12DC:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E98u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = 0x4D12E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4D1311;
    goto L_4D12ED;
L_4D12ED:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E98u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D12F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D12F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4D1311:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D131Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D132B;
    goto L_4D131E;
L_4D131E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D139D;
    goto L_4D1322;
L_4D1322:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4D1332;
    goto L_4D1329;
L_4D1329:
    goto L_4D12F8;
L_4D132B:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D12ED;
    goto L_4D1332;
L_4D1332:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D1349u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    goto L_4D1377;
L_4D1352:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D13A0;
    goto L_4D1356;
L_4D1356:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D12F8;
    goto L_4D135D;
L_4D135D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D1370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
L_4D1377:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1385u; SPILL(); f_4CF210(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_4D139D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D13A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D13B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D13CFu; SPILL(); f_4CD820(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D13E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1400u; SPILL(); f_4CF210(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_4D1420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3DCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4D1456;
    goto L_4D144B;
L_4D144B:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    goto L_4D14BF;
L_4D1456:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x7u);
    esp -= 4; M32(esp) = 0x4D145Du; SPILL(); f_4CE880(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    M32((uint32_t)(ebp + 0xFFFFFC28u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)((uint32_t)0x7u);
    { uint32_t t_ = TL32((uint32_t)(edx + 0xCu)); esp -= 4; M32(esp) = 0x4D147Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFC39u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFC30u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    M32((uint32_t)(ebp + 0xFFFFFC34u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D149Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFC38u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC28u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D14BFu; SPILL(); f_4CD7C0(c); RELOAD();
L_4D14BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4D14CEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D14E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D14E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D14EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D14F2;
    goto L_4D14EE;
L_4D14EE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D14F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D1502;
    goto L_4D14F9;
L_4D14F9:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x98u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_4D14EE;
    goto L_4D1502;
L_4D1502:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D1510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1510:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D151B;
    goto L_4D1517;
L_4D1517:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp += 4; SPILL(); return;
L_4D151B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4D1520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1520:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x11u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x41900000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x11u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(ecx + 0x10u), (uint8_t)((uint8_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_4D1540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CBA58u));
    TS32((uint32_t)(0x760EB0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D15AD;
    goto L_4D157D;
L_4D157D:
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1590u; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D15A3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4D15AD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D15BE;
    goto L_4D15B3;
L_4D15B3:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D15BBu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D15BE:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AC9Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4D1747;
    goto L_4D1694;
L_4D1694:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x3u);
    edx = (uint32_t)((uint32_t)0x18u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4D16E9;
    goto L_4D16CC;
L_4D16CC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4D16D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4D16DFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D16E6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D16E9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4D16F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D16FAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D1701u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4D170Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D173B;
    goto L_4D171C;
L_4D171C:
    { uint32_t v_ = 0x425C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4D1520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x3u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1739u; SPILL(); f_565EDA(c); RELOAD();
    goto L_4D173D;
L_4D173B:
    esi = (uint32_t)(logic32(0, &f));
L_4D173D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
L_4D1747:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if ((f.cf || f.zf)) goto L_4D17BB;
    goto L_4D1774;
L_4D1774:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_4D1777:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x11u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D17B1;
    goto L_4D1783;
L_4D1783:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_4D17B1;
    goto L_4D1787;
L_4D1787:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    if (f.cf) goto L_4D17B1;
    goto L_4D179B;
L_4D179B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x11u), (uint8_t)(((uint8_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x760EACu)); esp -= 4; M32(esp) = 0x4D17A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4D17B1:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.cf) goto L_4D1777;
    goto L_4D17BA;
L_4D17BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4D17BB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D17D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D17D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4D17DE;
    goto L_4D17DA;
L_4D17DA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D17DE:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D1804;
    goto L_4D17E7;
L_4D17E7:
    edx = (uint32_t)(add32(edx, (uint32_t)0x11u, &f));
L_4D17F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x18u));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    if (f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D17F0;
    goto L_4D1804;
L_4D1804:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D1810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D1821u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4D182Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4D188E;
    goto L_4D182F;
L_4D182F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D1864;
    goto L_4D1835;
L_4D1835:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
L_4D1840:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x9u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D185C;
    goto L_4D1846;
L_4D1846:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4D185C;
    goto L_4D184C;
L_4D184C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4D185C;
    goto L_4D1854;
L_4D1854:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_4D188E;
    goto L_4D185C;
L_4D185C:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_4D1840;
    goto L_4D1864;
L_4D1864:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4D186Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4D188E;
    goto L_4D1872;
L_4D1872:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D188E;
    goto L_4D1878;
L_4D1878:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
L_4D1880:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x11u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D18A5;
    goto L_4D1886;
L_4D1886:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4D1880;
    goto L_4D188E;
L_4D188E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D18A5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(ecx + 0x10u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x11u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFDu), &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x41900000u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x11u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D18F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D18F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4D1901u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D1938;
    goto L_4D1910;
L_4D1910:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4D1916:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x11u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D1930;
    goto L_4D191C;
L_4D191C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4D1930;
    goto L_4D1923;
L_4D1923:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if (!f.zf) goto L_4D1930;
    goto L_4D192B;
L_4D192B:
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4D194F;
    goto L_4D1930;
L_4D1930:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_4D1916;
    goto L_4D1938;
L_4D1938:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D194F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x11u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D1938;
    goto L_4D1957;
L_4D1957:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFEu), &f));
    TS8((uint32_t)(eax + 0x11u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D1980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1980:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_4D19AD;
    goto L_4D198A;
L_4D198A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_4D1990:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi + 0x11u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D19A3;
    goto L_4D199C;
L_4D199C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFEu), &f));
    TS8((uint32_t)(edx + esi + 0x11u), (uint8_t)(((uint8_t)ecx)));
L_4D19A3:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.cf) goto L_4D1990;
    goto L_4D19AC;
L_4D19AC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4D19AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D19B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D19B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x760EA0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0xCu)); esp -= 4; M32(esp) = 0x4D19C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x760EB0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D19E2;
    goto L_4D19D3;
L_4D19D3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ebx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x4u, &f);
    if (!f.cf) goto L_4D19E2;
    goto L_4D19DA;
L_4D19DA:
    eax = (uint32_t)(((uint8_t)ebx));
    TS8((uint32_t)(eax + ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
L_4D19E2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D19F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D19F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.cf) goto L_4D1A18;
    goto L_4D19FC;
L_4D19FC:
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(eax + ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D1A18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D1A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
L_4D1A40:
    (void)sub8(TL8((uint32_t)(edx + eax + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D1A62;
    goto L_4D1A47;
L_4D1A47:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D1A40;
    goto L_4D1A4D;
L_4D1A4D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D1A62:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + edx + 0x8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D1A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1A80:
    TS8((uint32_t)(ecx + 0x4Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4Eu)) & (uint8_t)0xC0u), &f)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(ecx + 0x4Cu), (uint16_t)((uint16_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_4D1AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1AB0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    ecx = (uint32_t)((uint32_t)0x3u);
L_4D1AC0:
    eax = (uint32_t)((uint32_t)(eax + 0x3Eu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(eax + 0xFFFFFFB6u)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0xFFFFFFBEu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0xFFFFFFC2u), (uint16_t)((uint16_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D1AC0;
    goto L_4D1ADD;
L_4D1ADD:
    esp += 4; SPILL(); return;
}

void f_4D1AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(edx + 0x11u));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)0x3u);
L_4D1B00:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF3u)));
    TS32((uint32_t)(esi + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF7u)));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFFu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x5u));
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1B25u; SPILL(); f_57616C(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi + 0x3Eu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3Eu, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D1B00;
    goto L_4D1B36;
L_4D1B36:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CBB9Cu));
    if (f.zf) goto L_4D1B6D;
    goto L_4D1B62;
L_4D1B62:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1B6Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D1B6D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1B80:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_4D1B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1B90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_4D1BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1BA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp += 4; SPILL(); return;
}

void f_4D1BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1BB0:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x11Cu)));
    esp += 4; SPILL(); return;
}

void f_4D1BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1BC0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    edx = (uint32_t)((uint32_t)0x3u);
L_4D1BD0:
    eax = (uint32_t)((uint32_t)(eax + 0x3Eu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(eax + 0xFFFFFFB6u)) = c->xmm[0].q[0];
    TS32((uint32_t)(eax + 0xFFFFFFBEu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0xFFFFFFC2u), (uint16_t)((uint16_t)0x0u));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D1BD0;
    goto L_4D1BED;
L_4D1BED:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xBEu), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0xC2u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(ecx + 0xC4u), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
}

void f_4D1C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59ACD7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CBB9Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CBA70u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x10u)) & (uint32_t)0xFF0FFFFFu), &f)));
    TS8((uint32_t)(esi + 0x13u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x10u)) & (uint32_t)0xFFF00000u), &f)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + 0x11Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Eu)) & (uint8_t)0xF0u), &f)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x114u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x41u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)((uint32_t)0x40400000u));
    TS16((uint32_t)(esi + 0x11Cu), (uint16_t)((uint16_t)0x100u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x660D3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D1D6B;
    goto L_4D1D01;
L_4D1D01:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4D1D26;
    goto L_4D1D09;
L_4D1D09:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4D1D14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4D1D1Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D1D23u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D1D26:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4D1D31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1D38u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4D1D3Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4D1D4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D1D60;
    goto L_4D1D57;
L_4D1D57:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D1D5Eu; SPILL(); f_425D80(c); RELOAD();
    goto L_4D1D62;
L_4D1D60:
    eax = (uint32_t)(logic32(0, &f));
L_4D1D62:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(0x660D3Cu), (uint32_t)(eax));
L_4D1D6B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4D1D76u; SPILL(); f_4D1660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4D1DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4D1DABu; SPILL(); f_4D1DD0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D1DBF;
    goto L_4D1DB1;
L_4D1DB1:
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D1DBCu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4D1DBF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D1DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59AD08u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CBA70u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D1E47;
    goto L_4D1E18;
L_4D1E18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D1E33;
    goto L_4D1E1F;
L_4D1E1F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D1E2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
L_4D1E33:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1E40;
    goto L_4D1E3A;
L_4D1E3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D1E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D1E40:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_4D1E47:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1E5A;
    goto L_4D1E4E;
L_4D1E4E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4D1E53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_4D1E5A:
    esi = (uint32_t)((uint32_t)(edi + 0x2Cu));
    ebx = (uint32_t)((uint32_t)0x4u);
L_4D1E62:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1E74;
    goto L_4D1E68;
L_4D1E68:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D1E6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4D1E74:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D1E62;
    goto L_4D1E7C;
L_4D1E7C:
    ecx = (uint32_t)(TL32((uint32_t)(0x660D3Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1E8C;
    goto L_4D1E86;
L_4D1E86:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D1E8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D1E8C:
    TS32((uint32_t)(0x660D3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CBB9Cu));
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

void f_4D1ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D1EE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1EF1;
    goto L_4D1EE8;
L_4D1EE8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4D1EF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D1EF1:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x11Cu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D1F0C;
    goto L_4D1F05;
L_4D1F05:
    TS8((uint32_t)(esi + 0x11Cu), (uint8_t)((uint8_t)0x1u));
L_4D1F0C:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D1F18;
    goto L_4D1F12;
L_4D1F12:
    TS8((uint32_t)(esi + 0x11Cu), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x11Cu)), &f)));
L_4D1F18:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D1F24;
    goto L_4D1F1E;
L_4D1F1E:
    TS8((uint32_t)(esi + 0x11Cu), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x11Cu)), &f)));
L_4D1F24:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D1F30;
    goto L_4D1F2A;
L_4D1F2A:
    TS8((uint32_t)(esi + 0x11Cu), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x11Cu)), &f)));
L_4D1F30:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    TS8((uint32_t)(esi + 0x11Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Eu)) & (uint8_t)0xFAu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x11Du), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x74u)); esp -= 4; M32(esp) = 0x4D1F53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xE0u)); esp -= 4; M32(esp) = 0x4D1F5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D1F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x3u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D1F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D1FA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x110u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4D1FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D1FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D1FFD;
    goto L_4D1FED;
L_4D1FED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4D1FFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D1FFD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D200E;
    goto L_4D2004;
L_4D2004:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x4D200Eu; SPILL(); f_4D1760(c); RELOAD();
L_4D200E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_4D2032;
    goto L_4D201A;
L_4D201A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2021u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_4D2032;
    goto L_4D2026;
L_4D2026:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D202Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4D2066;
    goto L_4D2032;
L_4D2032:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0x8u));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x10Cu)) = c->xmm[1].u[0];
    if (f.cf) goto L_4D2066;
    goto L_4D204F;
L_4D204F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)((uint32_t)0x40400000u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2066;
    goto L_4D2060;
L_4D2060:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2066u; SPILL(); f_4CD890(c); RELOAD();
L_4D2066:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4D206Du; SPILL(); f_4D2110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)((uint32_t)(ebx + 0x2Cu));
L_4D2093:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D20A5;
    goto L_4D2099;
L_4D2099:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D209Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4D20A5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D2093;
    goto L_4D20AD;
L_4D20AD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D20B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4D20C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4D20DF;
    goto L_4D20CB;
L_4D20CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D20DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
L_4D20DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebx + 0x11Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x11Eu)) & (uint8_t)0xFEu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x11Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(eax + 0x2Cu));
L_4D2124:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2169;
    goto L_4D212A;
L_4D212A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x5Au)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_4D2169;
    goto L_4D2130;
L_4D2130:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2139u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4D214D;
    goto L_4D213D;
L_4D213D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2169;
    goto L_4D2144;
L_4D2144:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x98u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_4D2169;
    goto L_4D214D;
L_4D214D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x4D2159u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(esi + 0x5Au), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x5Au)) | (uint8_t)0x80u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xE4u)); esp -= 4; M32(esp) = 0x4D2169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D2169:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D2124;
    goto L_4D2171;
L_4D2171:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D2180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D21A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D21A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    esp += 4; SPILL(); return;
}

void f_4D21B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D21B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4D21BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_4D21CB;
    goto L_4D21C2;
L_4D21C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D21CB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D21E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D21E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x2Cu));
L_4D21F0:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2210;
    goto L_4D21F6;
L_4D21F6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D21FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_4D2210;
    goto L_4D2208;
L_4D2208:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_4D2222;
    goto L_4D2210;
L_4D2210:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D21F0;
    goto L_4D2219;
L_4D2219:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D2222:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D223E;
    goto L_4D223A;
L_4D223A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D223E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFAu, &f);
    if (!f.zf) goto L_4D227E;
    goto L_4D2248;
L_4D2248:
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ecx + 0x2Cu));
L_4D2250:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2263;
    goto L_4D2256;
L_4D2256:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D225Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4D2275;
    goto L_4D2263;
L_4D2263:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D2250;
    goto L_4D226C;
L_4D226C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D2275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D227E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x2Cu));
L_4D2283:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D229A;
    goto L_4D2289;
L_4D2289:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2292u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_4D22AC;
    goto L_4D229A;
L_4D229A:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D2283;
    goto L_4D22A3;
L_4D22A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D22AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D22C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D22C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edi = (uint32_t)((uint32_t)(ecx + 0x2Cu));
    esi = (uint32_t)(logic32(0, &f));
L_4D22D0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D22E1;
    goto L_4D22D6;
L_4D22D6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D22DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D22F0;
    goto L_4D22E1;
L_4D22E1:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D22D0;
    goto L_4D22EA;
L_4D22EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4D22F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D2300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2300:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x11Eu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_4D2310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D2339u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D2348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D2377u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D2384u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D238Bu; SPILL(); f_4D1ED0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x110u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    if (!f.zf) goto L_4D23D6;
    goto L_4D23B3;
L_4D23B3:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0xC8u)); esp -= 4; M32(esp) = 0x4D23C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D23D6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCCu)); esp -= 4; M32(esp) = 0x4D23E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D2400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4D242A;
    goto L_4D2412;
L_4D2412:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4D242A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D2448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D2455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D245Cu; SPILL(); f_4D1ED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x41u));
    TS8((uint32_t)(edi + 0x11Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x11Eu)) & (uint8_t)0xFAu), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x110u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4D2475u; SPILL(); f_4D1AE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4D2490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D24B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D24C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D24CBu; SPILL(); f_4D1ED0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(edi + 0x11Eu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x11Eu)) & (uint8_t)0xFAu), &f)));
    TS32((uint32_t)(edi + 0x110u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4D2500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2510;
    goto L_4D250A;
L_4D250A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)(((uint8_t)eax)));
L_4D2510:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x9u, &f);
    if (!f.zf) goto L_4D254D;
    goto L_4D2534;
L_4D2534:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D254D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2552u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x660E94u)));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x9u));
    { uint32_t t_ = TL32((uint32_t)(edx + 0xFCu)); esp -= 4; M32(esp) = 0x4D2579u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D2585u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4D258Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x11Eu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(esp + 0xEu)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) goto L_4D25D7;
    goto L_4D25A9;
L_4D25A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(esp + 0xEu)) = (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D25D7;
    goto L_4D25B7;
L_4D25B7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x8u), &f));
    eax = (uint32_t)((uint32_t)0x4u);
    TS8((uint32_t)(ebx + 0x11Eu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x7u);
    (void)sub32(M32((uint32_t)(esp + 0x14u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(ebx + 0x108u), (uint32_t)(eax));
L_4D25D7:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
L_4D25E6:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D265E;
    goto L_4D25EC;
L_4D25EC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D25F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2644;
    goto L_4D25F9;
L_4D25F9:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D260B;
    goto L_4D25FF;
L_4D25FF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4D260Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D260B:
    (void)sub8(M8((uint32_t)(esp + 0xEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D2626;
    goto L_4D2612;
L_4D2612:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D261Fu; SPILL(); f_4D2BA0(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x0u, &f);
    goto L_4D2654;
L_4D2626:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    goto L_4D2670;
L_4D2644:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2651u; SPILL(); f_4D2BA0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
L_4D2654:
    if (f.zf) goto L_4D266C;
    goto L_4D2656;
L_4D2656:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
L_4D265E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    goto L_4D2670;
L_4D266C:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_4D2670:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D25E6;
    goto L_4D2679;
L_4D2679:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D2680u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D268B;
    goto L_4D2684;
L_4D2684:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D26BA;
    goto L_4D268B;
L_4D268B:
    esi = (uint32_t)(TL32((uint32_t)(0x660E94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D26AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D26BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D26BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D26E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D26E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D2707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2764;
    goto L_4D270B;
L_4D270B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D2713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xD4u)); esp -= 4; M32(esp) = 0x4D2724u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xDCu)); esp -= 4; M32(esp) = 0x4D2735u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5u);
    esp -= 4; M32(esp) = 0x4D273Cu; SPILL(); f_4CE880(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x34u)) = (uint8_t)((uint8_t)0x7u);
    esp -= 4; M32(esp) = 0x4D2764u; SPILL(); f_4CD7C0(c); RELOAD();
L_4D2764:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D2782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x20u)); esp -= 4; M32(esp) = 0x4D278Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3ECu)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4D27AFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D27C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D27C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x3E0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D27E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D27F4;
    goto L_4D27EB;
L_4D27EB:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_4D2888;
    goto L_4D27F4;
L_4D27F4:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x4u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xFCu)); esp -= 4; M32(esp) = 0x4D2812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4D281Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4D2826u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2888;
    goto L_4D282A;
L_4D282A:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xD8u)); esp -= 4; M32(esp) = 0x4D283Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xDCu)); esp -= 4; M32(esp) = 0x4D284Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2855u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2888;
    goto L_4D2859;
L_4D2859:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5u);
    esp -= 4; M32(esp) = 0x4D2860u; SPILL(); f_4CE880(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x34u)) = (uint8_t)((uint8_t)0x4u);
    esp -= 4; M32(esp) = 0x4D2888u; SPILL(); f_4CD7C0(c); RELOAD();
L_4D2888:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3ECu)));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4D28A8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D28B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D28B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D28C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D28C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_4D28FE;
    goto L_4D28CC;
L_4D28CC:
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ecx + 0x2Cu));
L_4D28D1:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D28F5;
    goto L_4D28D7;
L_4D28D7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D28E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D28F5;
    goto L_4D28E4;
L_4D28E4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D28EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_4D2907;
    goto L_4D28F5;
L_4D28F5:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D28D1;
    goto L_4D28FE;
L_4D28FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D2907:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x4D2936u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2968;
    goto L_4D293C;
L_4D293C:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D294E;
    goto L_4D2942;
L_4D2942:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4D294Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D294E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D295Bu; SPILL(); f_4D2BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_4D2968:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2993u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2A0A;
    goto L_4D29A2;
L_4D29A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x4D29ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4D29B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x11Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_4D29EE;
    goto L_4D29C2;
L_4D29C2:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D29E4;
    goto L_4D29C8;
L_4D29C8:
    eax = (uint32_t)((uint32_t)(edi + 0x2Cu));
L_4D29D0:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4D29DF;
    goto L_4D29D5;
L_4D29D5:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_4D29D0;
    goto L_4D29DD;
L_4D29DD:
    goto L_4D29E4;
L_4D29DF:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4D2A07;
    goto L_4D29E4;
L_4D29E4:
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x8u));
L_4D29EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4D2A07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
L_4D2A0A:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2A3D;
    goto L_4D2A15;
L_4D2A15:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x14u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x4D2A23u; SPILL(); f_4D5060(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(edi + esi*4 + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(edi + 0x11Cu), (uint8_t)(inc8(TL8((uint32_t)(edi + 0x11Cu)), &f)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_4D2A4D;
L_4D2A3D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D2A4Du; SPILL(); f_4D1050(c); RELOAD();
L_4D2A4D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2A56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2A5D;
    goto L_4D2A5A;
L_4D2A5A:
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
L_4D2A5D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2A66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4D2A8C;
    goto L_4D2A6A;
L_4D2A6A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebx + 0x4Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2A7E;
    goto L_4D2A77;
L_4D2A77:
    TS8((uint32_t)(eax + 0x99u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x99u)) | (uint8_t)0x1u), &f)));
L_4D2A7E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp -= 4; M32(esp) = 0x4D2A8Au; SPILL(); f_4CFE80(c); RELOAD();
    goto L_4D2ABC;
L_4D2A8C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4D2AA4;
    goto L_4D2A93;
L_4D2A93:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    esp -= 4; M32(esp) = 0x4D2A9Eu; SPILL(); f_4CD5A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2AAE;
    goto L_4D2AA4;
L_4D2AA4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4D2AAEu; SPILL(); f_4CFE80(c); RELOAD();
L_4D2AAE:
    TS32((uint32_t)(ebx + 0x4Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2ABC;
    goto L_4D2AB5;
L_4D2AB5:
    TS8((uint32_t)(esi + 0x99u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x99u)) | (uint8_t)0x1u), &f)));
L_4D2ABC:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x11Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_4D2AD8;
    goto L_4D2AC8;
L_4D2AC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xD4u)); esp -= 4; M32(esp) = 0x4D2AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D2AD8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2AE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x4u, &f);
    if (!f.cf) goto L_4D2AF3;
    goto L_4D2AE9;
L_4D2AE9:
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS8((uint32_t)(ecx + edx + 0x8u), (uint8_t)(((uint8_t)eax)));
L_4D2AF3:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D2B02;
    goto L_4D2AF9;
L_4D2AF9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4D2B02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D2B02:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xF0u)); esp -= 4; M32(esp) = 0x4D2B11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4D2B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
L_4D2B40:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4D2B46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D2B72;
    goto L_4D2B4C;
L_4D2B4C:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0xCu)); esp -= 4; M32(esp) = 0x4D2B53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_4D2B72;
    goto L_4D2B59;
L_4D2B59:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_4D2B72;
    goto L_4D2B61;
L_4D2B61:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2B6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_4D2B7D;
    goto L_4D2B72;
L_4D2B72:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_4D2B88;
    goto L_4D2B78;
L_4D2B78:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_4D2B40;
L_4D2B7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D2B88:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4D2BC7;
    goto L_4D2BB2;
L_4D2BB2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D2BC7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t t_ = TL32((uint32_t)(edx + 0xCu)); esp -= 4; M32(esp) = 0x4D2BDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    edx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32(0, &f));
L_4D2BE8:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_4D2BFA;
    goto L_4D2BEC;
L_4D2BEC:
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D2BE8;
    goto L_4D2BF5;
L_4D2BF5:
    goto L_4D2CF1;
L_4D2BFA:
    TS8((uint32_t)(edi + 0x11Cu), (uint8_t)(dec8(TL8((uint32_t)(edi + 0x11Cu)), &f)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2C09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.cf) goto L_4D2C1A;
    goto L_4D2C0F;
L_4D2C0F:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS8((uint32_t)(eax + ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
L_4D2C1A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xD8u)); esp -= 4; M32(esp) = 0x4D2C2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x4D2C33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xF4u)); esp -= 4; M32(esp) = 0x4D2C42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    TS32((uint32_t)(edi + ebx*4 + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D2C56u; SPILL(); f_4D3F90(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2C7F;
    goto L_4D2C5D;
L_4D2C5D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2C64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D2C6Cu; SPILL(); f_4D21E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D2C7F;
    goto L_4D2C70;
L_4D2C70:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2C77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4D2C7Fu; SPILL(); f_4CFEF0(c); RELOAD();
L_4D2C7F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D2C8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D2CD5;
    goto L_4D2C93;
L_4D2C93:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D2C9Bu; SPILL(); f_4D3000(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2CAA;
    goto L_4D2CA1;
L_4D2CA1:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x24u)); esp -= 4; M32(esp) = 0x4D2CAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D2CAA:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_4D2CD5;
    goto L_4D2CAF;
L_4D2CAF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2CBF;
    goto L_4D2CB3;
L_4D2CB3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2CBFu; SPILL(); f_4D3060(c); RELOAD();
L_4D2CBF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xF8u)); esp -= 4; M32(esp) = 0x4D2CD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4D2CD8;
L_4D2CD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFu)));
L_4D2CD8:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4D2CEF;
    goto L_4D2CE3;
L_4D2CE3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4D2CEAu; SPILL(); f_4D2D10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_4D2CF1;
L_4D2CEF:
    edx = (uint32_t)(logic32(0, &f));
L_4D2CF1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2D10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
L_4D2D20:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4D2D28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2D39;
    goto L_4D2D2E;
L_4D2D2E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2D35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4D2D4F;
    goto L_4D2D39;
L_4D2D39:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D2D20;
    goto L_4D2D3F;
L_4D2D3F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xF8u)); esp -= 4; M32(esp) = 0x4D2D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4D2D4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4D2D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(TL8((uint32_t)(ecx + 0x114u)), ((uint8_t)eax), &f);
    if ((f.cf || f.zf)) goto L_4D2E0C;
    goto L_4D2D7D;
L_4D2D7D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4D2D80:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x45u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x41u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x38u)); esp -= 4; M32(esp) = 0x4D2D96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = 0x4D2DA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_4D2DF3;
    goto L_4D2DA4;
L_4D2DA4:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x2Cu));
L_4D2DB0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2DBA;
    goto L_4D2DB6;
L_4D2DB6:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_4D2DC6;
    goto L_4D2DBA;
L_4D2DBA:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4D2DB0;
    goto L_4D2DC3;
L_4D2DC3:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_4D2DC6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4D2DF3;
    goto L_4D2DCA;
L_4D2DCA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4D2DD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_4D2DF3;
    goto L_4D2DD5;
L_4D2DD5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4D2DDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4D2DF3;
    goto L_4D2DE3;
L_4D2DE3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + edx*4 + 0x2Cu)));
    TS32((uint32_t)(edi + esi*4 + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + edx*4 + 0x2Cu), (uint32_t)(ecx));
L_4D2DF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x114u)), &f);
    if (f.cf) goto L_4D2D80;
    goto L_4D2E0A;
L_4D2E0A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4D2E0C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2E36u; SPILL(); f_4D2F90(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2E53;
    goto L_4D2E3A;
L_4D2E3A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2E46u; SPILL(); f_4D2BA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4D2E4Fu; SPILL(); f_4D2F90(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D2E3A;
    goto L_4D2E53;
L_4D2E53:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D2E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4D2E70;
L_4D2E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E85;
L_4D2E85:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2E8Bu; SPILL(); f_4D3000(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E8F;
L_4D2E8F:
L_4D2E90:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D2EA2;
    goto L_4D2E94;
L_4D2E94:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_4D2EAF;
L_4D2EA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2EAFu; SPILL(); f_4D2BA0(c); RELOAD();
L_4D2EAF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2EBF;
    goto L_4D2EB6;
L_4D2EB6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_4D2EC4;
L_4D2EBF:
    esi = (uint32_t)((uint32_t)0x4u);
L_4D2EC4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2ECA;
L_4D2ECA:
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
L_4D2ED0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EDB;
    goto L_4D2ED6;
L_4D2ED6:
    (void)sub32(TL32((uint32_t)(eax + 0x4Cu)), edi, &f);
    if (f.zf) goto L_4D2E90;
    goto L_4D2EDB;
L_4D2EDB:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4D2ED0;
    goto L_4D2EE3;
L_4D2EE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2E61(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2E61:
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4D2E70;
L_4D2E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E85;
L_4D2E85:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2E8Bu; SPILL(); f_4D3000(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E8F;
L_4D2E8F:
L_4D2E90:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D2EA2;
    goto L_4D2E94;
L_4D2E94:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_4D2EAF;
L_4D2EA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2EAFu; SPILL(); f_4D2BA0(c); RELOAD();
L_4D2EAF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2EBF;
    goto L_4D2EB6;
L_4D2EB6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_4D2EC4;
L_4D2EBF:
    esi = (uint32_t)((uint32_t)0x4u);
L_4D2EC4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2ECA;
L_4D2ECA:
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
L_4D2ED0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EDB;
    goto L_4D2ED6;
L_4D2ED6:
    (void)sub32(TL32((uint32_t)(eax + 0x4Cu)), edi, &f);
    if (f.zf) goto L_4D2E90;
    goto L_4D2EDB;
L_4D2EDB:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4D2ED0;
    goto L_4D2EE3;
L_4D2EE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E85;
L_4D2E85:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2E8Bu; SPILL(); f_4D3000(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2E8F;
L_4D2E8F:
L_4D2E90:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4D2EA2;
    goto L_4D2E94;
L_4D2E94:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_4D2EAF;
L_4D2EA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4D2EAFu; SPILL(); f_4D2BA0(c); RELOAD();
L_4D2EAF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2EBF;
    goto L_4D2EB6;
L_4D2EB6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_4D2EC4;
L_4D2EBF:
    esi = (uint32_t)((uint32_t)0x4u);
L_4D2EC4:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2EE3;
    goto L_4D2ECA;
L_4D2ECA:
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
L_4D2ED0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4D2EDB;
    goto L_4D2ED6;
L_4D2ED6:
    (void)sub32(TL32((uint32_t)(eax + 0x4Cu)), edi, &f);
    if (f.zf) goto L_4D2E90;
    goto L_4D2EDB;
L_4D2EDB:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_4D2ED0;
    goto L_4D2EE3;
L_4D2EE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(edi + 0x2Cu));
L_4D2F05:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D2F74;
    goto L_4D2F0B;
L_4D2F0B:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4D2F1E;
    goto L_4D2F11;
L_4D2F11:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2F1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4D2F74;
    goto L_4D2F1E;
L_4D2F1E:
    TS8((uint32_t)(edi + 0x11Cu), (uint8_t)(dec8(TL8((uint32_t)(edi + 0x11Cu)), &f)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2F2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.cf) goto L_4D2F3E;
    goto L_4D2F33;
L_4D2F33:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS8((uint32_t)(eax + ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
L_4D2F3E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xD8u)); esp -= 4; M32(esp) = 0x4D2F4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x4D2F57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xF4u)); esp -= 4; M32(esp) = 0x4D2F66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4D2F6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
L_4D2F74:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4D2F05;
    goto L_4D2F7D;
L_4D2F7D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x3Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x3Du)) | (uint8_t)0x2u), &f)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4D2F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D2F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D2FAC;
    goto L_4D2FA0;
L_4D2FA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D2FA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_4D2FB4;
L_4D2FAC:
    ebx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_4D2FB4:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2FE4;
    goto L_4D2FBA;
L_4D2FBA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2Cu, &f));
L_4D2FC0:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4D2FDC;
    goto L_4D2FC6;
L_4D2FC6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4D2FCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_4D2FD9;
    goto L_4D2FD4;
L_4D2FD4:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_4D2FEF;
    goto L_4D2FD9;
L_4D2FD9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4D2FDC:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_4D2FC0;
    goto L_4D2FE4;
L_4D2FE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4D2FEF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4D3000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4D3000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D3018;
    goto L_4D300F;
L_4D300F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4D3014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_4D301D;
L_4D3018:
    esi = (uint32_t)((uint32_t)0x4u);
L_4D301D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4D3045;
    goto L_4D3026;
L_4D3026:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4D3043;
    goto L_4D302A;
L_4D302A:
    edx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
L_4D3030:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4D303B;
    goto L_4D3036;
L_4D3036:
    (void)sub32(TL32((uint32_t)(ecx + 0x4Cu)), edi, &f);
    if (f.zf) goto L_4D304C;
    goto L_4D303B;
L_4D303B:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4D3030;
    goto L_4D3043;
L_4D3043:
    eax = (uint32_t)(logic32(0, &f));
L_4D3045:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4D304C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


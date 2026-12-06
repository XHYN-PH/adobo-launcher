#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E8C713(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C713:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xE96A68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE95100u)); esp -= 4; M32(esp) = 0xE8C723u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C73C;
    goto L_E8C727;
L_E8C727:
    { uint32_t v_ = 0xE96A58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950C0u)); esp -= 4; M32(esp) = 0xE8C733u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C73C;
    goto L_E8C737;
L_E8C737:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8C73Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C73C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C73E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C73E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C74Bu; SPILL(); f_E8C713(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE95104u)); esp -= 4; M32(esp) = 0xE8C755u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E8C756(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C756:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C75Du; SPILL(); f_E8F829(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C75F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C75F:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C766u; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C768(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C768:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C770u; SPILL(); f_E8DB66(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C778u; SPILL(); f_E90C7D(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C77Eu; SPILL(); f_E8A49A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C784u; SPILL(); f_E8C63A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C78Au; SPILL(); f_E90C6E(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C790u; SPILL(); f_E90732(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C796u; SPILL(); f_E90C5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C79B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C79B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8C7B7;
L_E8C7A8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8C7BC;
    goto L_E8C7AC;
L_E8C7AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8C7B4;
    goto L_E8C7B2;
L_E8C7B2:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE8C7B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C7B4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_E8C7B7:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_E8C7A8;
    goto L_E8C7BC;
L_E8C7BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C7BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C7BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xE96044u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8C7E6;
    goto L_E8C7CD;
L_E8C7CD:
    { uint32_t v_ = 0xE96044u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C7D7u; SPILL(); f_E90D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C7E6;
    goto L_E8C7DC;
L_E8C7DC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE96044u)); esp -= 4; M32(esp) = 0xE8C7E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8C7E6:
    esp -= 4; M32(esp) = 0xE8C7EBu; SPILL(); f_E8C18F(c); RELOAD();
    { uint32_t v_ = 0xE95214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95200u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C7FAu; SPILL(); f_E8C79B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8C854;
    goto L_E8C800;
L_E8C800:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE8E6CEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C80Cu; SPILL(); f_E8A050(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xE951D0u);
    esi = (uint32_t)((uint32_t)0xE951FCu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_E8C82C;
    goto L_E8C81D;
L_E8C81D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C825;
    goto L_E8C823;
L_E8C823:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8C825u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C825:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_E8C81D;
    goto L_E8C82C;
L_E8C82C:
    (void)sub32(TL32((uint32_t)(0xE9F638u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E8C852;
    goto L_E8C837;
L_E8C837:
    { uint32_t v_ = 0xE9F638u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C841u; SPILL(); f_E90D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C852;
    goto L_E8C846;
L_E8C846:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE9F638u)); esp -= 4; M32(esp) = 0xE8C852u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C852:
    eax = (uint32_t)(logic32(0, &f));
L_E8C854:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C856(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C856:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE988B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C862u; SPILL(); f_E8C9E0(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C869u; SPILL(); f_E8F829(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0xE9E1DCu)), eax, &f);
    if (f.zf) goto L_E8C955;
    goto L_E8C87D;
L_E8C87D:
    TS32((uint32_t)(0xE9E1D8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0xE9E1D4u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8C934;
    goto L_E8C894;
L_E8C894:
    { uint32_t v_ = TL32((uint32_t)(0xE9F630u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE950CCu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8C8A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E8C913;
    goto L_E8C8AB;
L_E8C8AB:
    { uint32_t v_ = TL32((uint32_t)(0xE9F62Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8C8B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_E8C8BE:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_E8C913;
    goto L_E8C8C8;
L_E8C8C8:
    esp -= 4; M32(esp) = 0xE8C8CDu; SPILL(); f_E8DB66(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_E8C8BE;
    goto L_E8C8D1;
L_E8C8D1:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_E8C913;
    goto L_E8C8D5;
L_E8C8D5:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8C8D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE8C8E0u; SPILL(); f_E8DB66(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE8C8E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xE9F630u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8C8ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0xE9F62Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8C8F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_E8C900;
    goto L_E8C8FB;
L_E8C8FB:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_E8C90E;
    goto L_E8C900;
L_E8C900:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_E8C90E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_E8C8BE;
L_E8C913:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0xE95218u));
L_E8C91A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xE95224u, &f);
    if (!f.cf) goto L_E8C934;
    goto L_E8C923;
L_E8C923:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C92E;
    goto L_E8C92C;
L_E8C92C:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8C92Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C92E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_E8C91A;
L_E8C934:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0xE95228u));
L_E8C93B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xE9522Cu, &f);
    if (!f.cf) goto L_E8C955;
    goto L_E8C944;
L_E8C944:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C94F;
    goto L_E8C94D;
L_E8C94D:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8C94Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8C94F:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_E8C93B;
L_E8C955:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE8C961u; SPILL(); f_E8C981(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8C990;
    goto L_E8C967;
L_E8C967:
    TS32((uint32_t)(0xE9E1DCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C978u; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C981u; SPILL(); f_E8C73E(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8C98F;
    goto L_E8C987;
L_E8C987:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C98Eu; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8C98F:
    esp += 4; SPILL(); return;
L_E8C990:
    esp -= 4; M32(esp) = 0xE8C995u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8C981(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C981:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8C98F;
    goto L_E8C987;
L_E8C987:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C98Eu; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8C98F:
    esp += 4; SPILL(); return;
}

void f_E8C996(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C996:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C9A7u; SPILL(); f_E8C856(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8C9AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C9AC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C9B7u; SPILL(); f_E8C856(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_E8C9BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C9BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0xE8C9C5u; SPILL(); f_E8C601(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C9CDu; SPILL(); f_E8C452(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C9D8u; SPILL(); f_E8C996(c); RELOAD();
    SPILL(); rt_int3(c, 0xE8C9D8u);
    { SPILL(); rt_call(c, 0xE8C9D9u); return; }
}

void f_E8C9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8C9E0:
    { uint32_t v_ = 0xE8CA40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_E8CA25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CA25:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp += 4; SPILL(); return;
}

void f_E8CA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CA40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0xE9AA90u))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CA79;
    goto L_E8CA6C;
L_E8CA6C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CA79u; SPILL(); f_E89D64(c); RELOAD();
L_E8CA79:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CA89u; SPILL(); f_E89D64(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x66u), &f);
    if (!f.zf) goto L_E8CBAF;
    goto L_E8CA96;
L_E8CA96:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CB0C;
    goto L_E8CAAD;
L_E8CAAD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_E8CAB0:
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8CADB;
    goto L_E8CAC7;
L_E8CAC7:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE8CACEu; SPILL(); f_E906D2(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E8CB16;
    goto L_E8CAD6;
L_E8CAD6:
    if ((!f.zf && f.sf == f.of)) goto L_E8CB1F;
    goto L_E8CAD8;
L_E8CAD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_E8CADB:
    ebx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_E8CAB0;
    goto L_E8CAE2;
L_E8CAE2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8CB0C;
    goto L_E8CAE8;
L_E8CAE8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CAFC;
    goto L_E8CAEF;
L_E8CAEF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CAFCu; SPILL(); f_E89D64(c); RELOAD();
L_E8CAFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CB0Cu; SPILL(); f_E89D64(c); RELOAD();
L_E8CB0C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8CB16:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_E8CAE8;
L_E8CB1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_E8CB53;
    goto L_E8CB2A;
L_E8CB2A:
    (void)sub32(TL32((uint32_t)(0xE9F624u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8CB53;
    goto L_E8CB33;
L_E8CB33:
    { uint32_t v_ = 0xE9F624u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CB3Du; SPILL(); f_E90D20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8CB53;
    goto L_E8CB44;
L_E8CB44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE9F624u)); esp -= 4; M32(esp) = 0xE8CB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E8CB53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xE8CB5Eu; SPILL(); f_E90702(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if (f.zf) goto L_E8CB78;
    goto L_E8CB66;
L_E8CB66:
    { uint32_t v_ = 0xE9AA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE8CB75u; SPILL(); f_E9071B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_E8CB78:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CB92;
    goto L_E8CB85;
L_E8CB85:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CB92u; SPILL(); f_E89D64(c); RELOAD();
L_E8CB92:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0xE8CBA2u; SPILL(); f_E89D64(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE8CBAFu; SPILL(); f_E906E9(c); RELOAD();
L_E8CBAF:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edx, &f);
    if (f.zf) goto L_E8CB0C;
    goto L_E8CBBD;
L_E8CBBD:
    { uint32_t v_ = 0xE9AA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE8CBCAu; SPILL(); f_E9071B(c); RELOAD();
    goto L_E8CAE8;
}

void f_E8CCD2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CCD2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CCE2u; SPILL(); f_E91970(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_E8CD04;
    goto L_E8CCED;
L_E8CCED:
    esp -= 4; M32(esp) = 0xE8CCF2u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_E8CCF8:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8CE33;
L_E8CD04:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8CD15;
    goto L_E8CD08;
L_E8CD08:
    esp -= 4; M32(esp) = 0xE8CD0Du; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_E8CCF8;
L_E8CD15:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E8CD32;
    goto L_E8CD1C;
L_E8CD1C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_E8CDAE;
    goto L_E8CD27;
L_E8CD27:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_E8CD32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_E8CD77;
    goto L_E8CD4B;
L_E8CD4B:
    esp -= 4; M32(esp) = 0xE8CD50u; SPILL(); f_E917BB(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_E8CD63;
    goto L_E8CD57;
L_E8CD57:
    esp -= 4; M32(esp) = 0xE8CD5Cu; SPILL(); f_E917BB(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_E8CD70;
    goto L_E8CD63;
L_E8CD63:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CD6Bu; SPILL(); f_E91765(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8CD77;
    goto L_E8CD70;
L_E8CD70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CD76u; SPILL(); f_E9171C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8CD77:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_E8CE05;
    goto L_E8CD85;
L_E8CD85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8CDB9;
    goto L_E8CD9C;
L_E8CD9C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CDA6u; SPILL(); f_E91648(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_E8CDFB;
L_E8CDAE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8CE32;
L_E8CDB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8CDDC;
    goto L_E8CDC1;
L_E8CDC1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CDDC;
    goto L_E8CDC6;
L_E8CDC6:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0xE9F520u)), &f));
    goto L_E8CDE1;
L_E8CDDC:
    eax = (uint32_t)((uint32_t)0xE9AC70u);
L_E8CDE1:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E8CDFB;
    goto L_E8CDE7;
L_E8CDE7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CDF1u; SPILL(); f_E90E61(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8CE20;
    goto L_E8CDFB;
L_E8CDFB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_E8CE1B;
L_E8CE05:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CE15u; SPILL(); f_E91648(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_E8CE1B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_E8CE29;
    goto L_E8CE20;
L_E8CE20:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8CE31;
L_E8CE29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_E8CE31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E8CE32:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E8CE33:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8CE36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CE36:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8CE42;
    goto L_E8CE3C;
L_E8CE3C:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8CE66;
    goto L_E8CE42;
L_E8CE42:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (f.sf) goto L_E8CE52;
    goto L_E8CE47;
L_E8CE47:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_E8CE5E;
L_E8CE52:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CE5Cu; SPILL(); f_E8CCD2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8CE5E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E8CE66;
    goto L_E8CE63;
L_E8CE63:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | eax), &f)));
    esp += 4; SPILL(); return;
L_E8CE66:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp += 4; SPILL(); return;
}

void f_E8CE69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CE69:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_E8CE8A;
    goto L_E8CE7D;
L_E8CE7D:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8CE8A;
    goto L_E8CE83;
L_E8CE83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_E8CEC8;
L_E8CE8A:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8CEC3;
    goto L_E8CE93;
L_E8CE93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE8CEA2u; SPILL(); f_E8CE36(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E8CEB8;
    goto L_E8CEAA;
L_E8CEAA:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_E8CEBE;
    goto L_E8CEAF;
L_E8CEAF:
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    esp -= 4; M32(esp) = 0xE8CEB8u; SPILL(); f_E8CE36(c); RELOAD();
L_E8CEB8:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8CE93;
    goto L_E8CEBE;
L_E8CEBE:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8CEC8;
    goto L_E8CEC3;
L_E8CEC3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E8CEC8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8CECB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8CECB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x280u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE8CF32u; SPILL(); f_E8ADC1(c); RELOAD();
    esp -= 4; M32(esp) = 0xE8CF37u; SPILL(); f_E8DB15(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E8CF6C;
    goto L_E8CF41;
L_E8CF41:
    esp -= 4; M32(esp) = 0xE8CF46u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE8CF51u; SPILL(); f_E8A64B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8CF64;
    goto L_E8CF5A;
L_E8CF5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8CF64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8DAA3;
L_E8CF6C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_E8CFD0;
    goto L_E8CF72;
L_E8CF72:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8CF78u; SPILL(); f_E91970(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0xE9AC70u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8CF9E;
    goto L_E8CF83;
L_E8CF83:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CF9E;
    goto L_E8CF88;
L_E8CF88:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi*4 + 0xE9F520u)), &f));
    goto L_E8CFA0;
L_E8CF9E:
    ecx = (uint32_t)(edx);
L_E8CFA0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_E8CF41;
    goto L_E8CFA6;
L_E8CFA6:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8CFC4;
    goto L_E8CFAB;
L_E8CFAB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_E8CFC4;
    goto L_E8CFB0;
L_E8CFB0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0xE9F520u)), &f));
    goto L_E8CFC6;
L_E8CFC4:
    eax = (uint32_t)(edx);
L_E8CFC6:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_E8CF41;
    goto L_E8CFD0;
L_E8CFD0:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_E8CF41;
    goto L_E8CFDA;
L_E8CFDA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E8DA8A;
    goto L_E8CFFC;
L_E8CFFC:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_E8DA8A;
    goto L_E8D011;
L_E8D011:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_E8D027;
    goto L_E8D018;
L_E8D018:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0xE96A78u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_E8D029;
L_E8D027:
    eax = (uint32_t)(logic32(0, &f));
L_E8D029:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax*8 + 0xE96A98u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_E8DA65;
    goto L_E8D045;
L_E8D045:
    { jt_ = TL32((uint32_t)(eax*4 + 0xE8DAB3u)); goto L_dispatch; }
L_E8D04C:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(esi);
    goto L_E8DA65;
L_E8D07C:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_E8D0CE;
    goto L_E8D084;
L_E8D084:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_E8D0BF;
    goto L_E8D089;
L_E8D089:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_E8D0B3;
    goto L_E8D08E;
L_E8D08E:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8D0A7;
    goto L_E8D092;
L_E8D092:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E8DA65;
    goto L_E8D09B;
L_E8D09B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8u), &f));
    goto L_E8DA65;
L_E8D0A7:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    goto L_E8DA65;
L_E8D0B3:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f));
    goto L_E8DA65;
L_E8D0BF:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f));
    goto L_E8DA65;
L_E8D0CE:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f));
    goto L_E8DA65;
L_E8D0DA:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_E8D10B;
    goto L_E8D0DF;
L_E8D0DF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_E8DA65;
    goto L_E8D0F9;
L_E8D0F9:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    goto L_E8DA65;
L_E8D10B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    goto L_E8DA65;
L_E8D126:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    goto L_E8DA65;
L_E8D131:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_E8D15C;
    goto L_E8D136;
L_E8D136:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_E8DA65;
    goto L_E8D150;
L_E8D150:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8DA65;
L_E8D15C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_E8DA65;
L_E8D177:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_E8D1D1;
    goto L_E8D17C;
L_E8D17C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_E8D1C5;
    goto L_E8D181;
L_E8D181:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_E8D19E;
    goto L_E8D186;
L_E8D186:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_E8DA65;
    goto L_E8D18F;
L_E8D18F:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_E8DA65;
L_E8D19E:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_E8D1B9;
    goto L_E8D1A3;
L_E8D1A3:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_E8DA65;
L_E8D1B9:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f));
    goto L_E8DA65;
L_E8D1C5:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f));
    goto L_E8DA65;
L_E8D1D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_E8D1F5;
    goto L_E8D1D7;
L_E8D1D7:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_E8D1F5;
    goto L_E8D1DD;
L_E8D1DD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_E8DA65;
L_E8D1F5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_E8D217;
    goto L_E8D1F9;
L_E8D1F9:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_E8D217;
    goto L_E8D1FF;
L_E8D1FF:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_E8DA65;
L_E8D217:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D21F;
L_E8D21F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D227;
L_E8D227:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D22F;
L_E8D22F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D237;
L_E8D237:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D23F;
L_E8D23F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8D247;
L_E8D247:
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(esi);
L_E8D24D:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8D263u; SPILL(); f_E8F5AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_E8D291;
    goto L_E8D26F;
L_E8D26F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xE8D280u; SPILL(); f_E8CE36(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8CF41;
    goto L_E8D291;
L_E8D291:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xE8D2A2u; SPILL(); f_E8CE36(c); RELOAD();
    goto L_E8DA65;
L_E8D2A7:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D469;
    goto L_E8D2B3;
L_E8D2B3:
    if (f.zf) goto L_E8D511;
    goto L_E8D2B9;
L_E8D2B9:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D37C;
    goto L_E8D2C2;
L_E8D2C2:
    if (f.zf) goto L_E8D310;
    goto L_E8D2C4;
L_E8D2C4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_E8D2D9;
    goto L_E8D2C9;
L_E8D2C9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8D2F1;
    goto L_E8D2CD;
L_E8D2CD:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8D2D9;
    goto L_E8D2D1;
L_E8D2D1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8D884;
    goto L_E8D2D9;
L_E8D2D9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    goto L_E8D547;
L_E8D2F1:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_E8D39F;
    goto L_E8D301;
L_E8D301:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_E8D39F;
L_E8D310:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_E8D326;
    goto L_E8D31C;
L_E8D31C:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
L_E8D326:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E8D336;
    goto L_E8D331;
L_E8D331:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_E8D336:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_E8D856;
    goto L_E8D358;
L_E8D358:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8D367;
    goto L_E8D35C;
L_E8D35C:
    eax = (uint32_t)(TL32((uint32_t)(0xE9AAF4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_E8D367:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8D848;
L_E8D37C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_E8D6A7;
    goto L_E8D385;
L_E8D385:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8D408;
    goto L_E8D389;
L_E8D389:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E8D547;
    goto L_E8D391;
L_E8D391:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8D884;
    goto L_E8D399;
L_E8D399:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_E8D39F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    if (f.zf) goto L_E8D3E4;
    goto L_E8D3B4;
L_E8D3B4:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8D3D1u; SPILL(); f_E91B01(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8D3F7;
    goto L_E8D3D8;
L_E8D3D8:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8D3F7;
L_E8D3E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x1u);
L_E8D3F7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    goto L_E8D884;
L_E8D408:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8D452;
    goto L_E8D417;
L_E8D417:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8D452;
    goto L_E8D41E;
L_E8D41E:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_E8D447;
    goto L_E8D433;
L_E8D433:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8D87E;
L_E8D447:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    goto L_E8D87E;
L_E8D452:
    eax = (uint32_t)(TL32((uint32_t)(0xE9AAF0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_E8D45E:
    esp -= 4; M32(esp) = 0xE8D463u; SPILL(); f_E8F860(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8D87E;
L_E8D469:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D6AF;
    goto L_E8D472;
L_E8D472:
    if (f.zf) goto L_E8D69D;
    goto L_E8D478;
L_E8D478:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_E8D884;
    goto L_E8D481;
L_E8D481:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D541;
    goto L_E8D48A;
L_E8D48A:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_E8D50B;
    goto L_E8D48F;
L_E8D48F:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_E8D4C2;
    goto L_E8D494;
L_E8D494:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_E8D884;
    goto L_E8D49D;
L_E8D49D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_E8D522;
    goto L_E8D4B6;
L_E8D4B6:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f));
    goto L_E8D522;
L_E8D4C2:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0xE8D4D7u; SPILL(); f_E91996(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8CF41;
    goto L_E8D4DF;
L_E8D4DF:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E8D4F4;
    goto L_E8D4E8;
L_E8D4E8:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_E8D4FC;
L_E8D4F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_E8D4FC:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8DA49;
L_E8D50B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_E8D511:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
L_E8D518:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0xAu);
L_E8D522:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_E8D714;
    goto L_E8D534;
L_E8D534:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_E8D74D;
L_E8D541:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_E8D547:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_E8D579;
    goto L_E8D56D;
L_E8D56D:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x6u);
    goto L_E8D5E3;
L_E8D579:
    if (!f.zf) goto L_E8D58C;
    goto L_E8D57B;
L_E8D57B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_E8D5E3;
    goto L_E8D580;
L_E8D580:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8D5E3;
L_E8D58C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D59A;
    goto L_E8D594;
L_E8D594:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_E8D59A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D5E3;
    goto L_E8D5A6;
L_E8D5A6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8D5B8u; SPILL(); f_E84DF0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8D5D9;
    goto L_E8D5C9;
L_E8D5C9:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_E8D5E3;
L_E8D5D9:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0xA3u);
L_E8D5E3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0xE950CCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9AAC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8D630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8D632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_E8D660;
    goto L_E8D643;
L_E8D643:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8D660;
    goto L_E8D64C;
L_E8D64C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9AAD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8D65Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8D65Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8D660:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_E8D681;
    goto L_E8D669;
L_E8D669:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8D681;
    goto L_E8D66D;
L_E8D66D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9AAD0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8D67Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8D67Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8D681:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_E8D697;
    goto L_E8D686;
L_E8D686:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
L_E8D697:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_E8D45E;
L_E8D69D:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x8u);
L_E8D6A7:
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(ecx);
    goto L_E8D6D9;
L_E8D6AF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_E8D326;
    goto L_E8D6B8;
L_E8D6B8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8D518;
    goto L_E8D6C0;
L_E8D6C0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E8D884;
    goto L_E8D6C9;
L_E8D6C9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)((uint32_t)0x27u);
L_E8D6D9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_E8D522;
    goto L_E8D6F0;
L_E8D6F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFDD5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x2u);
    goto L_E8D522;
L_E8D714:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_E8D534;
    goto L_E8D720;
L_E8D720:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_E8D740;
    goto L_E8D728;
L_E8D728:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8D739;
    goto L_E8D733;
L_E8D733:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_E8D73D;
L_E8D739:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_E8D73D:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_E8D753;
L_E8D740:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8D74B;
    goto L_E8D748;
L_E8D748:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_E8D74D;
L_E8D74B:
    edx = (uint32_t)(logic32(0, &f));
L_E8D74D:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
L_E8D753:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8D772;
    goto L_E8D758;
L_E8D758:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D772;
    goto L_E8D75C;
L_E8D75C:
    if ((f.sf != f.of)) goto L_E8D762;
    goto L_E8D75E;
L_E8D75E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_E8D772;
    goto L_E8D762;
L_E8D762:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, esi, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
L_E8D772:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_E8D784;
    goto L_E8D782;
L_E8D782:
    edi = (uint32_t)(logic32(0, &f));
L_E8D784:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_E8D798;
    goto L_E8D78C;
L_E8D78C:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_E8D7B2;
L_E8D798:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D7B2;
    goto L_E8D7AC;
L_E8D7AC:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_E8D7B2:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_E8D7BE;
    goto L_E8D7B8;
L_E8D7B8:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)) & esi), &f));
L_E8D7BE:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_E8D7C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D7D7;
    goto L_E8D7D1;
L_E8D7D1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_E8D804;
    goto L_E8D7D7;
L_E8D7D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8D7E7u; SPILL(); f_E91B20(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D7FF;
    goto L_E8D7F9;
L_E8D7F9:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFDB4u)), &f));
L_E8D7FF:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_E8D7C1;
L_E8D804:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_E8D884;
    goto L_E8D822;
L_E8D822:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8D82D;
    goto L_E8D826;
L_E8D826:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_E8D884;
    goto L_E8D82D;
L_E8D82D:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_E8D87E;
L_E8D83F:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (f.zf) goto L_E8D84C;
    goto L_E8D845;
L_E8D845:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_E8D848:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E8D83F;
    goto L_E8D84C;
L_E8D84C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_E8D87E;
L_E8D856:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8D865;
    goto L_E8D85A;
L_E8D85A:
    eax = (uint32_t)(TL32((uint32_t)(0xE9AAF0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_E8D865:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_E8D874;
L_E8D86D:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8D878;
    goto L_E8D873;
L_E8D873:
    eax = (uint32_t)(inc32(eax, &f));
L_E8D874:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E8D86D;
    goto L_E8D878;
L_E8D878:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_E8D87E:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_E8D884:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8DA49;
    goto L_E8D891;
L_E8D891:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_E8D8D1;
    goto L_E8D89C;
L_E8D89C:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_E8D8AD;
    goto L_E8D8A4;
L_E8D8A4:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Du);
    goto L_E8D8C7;
L_E8D8AD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E8D8BB;
    goto L_E8D8B2;
L_E8D8B2:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Bu);
    goto L_E8D8C7;
L_E8D8BB:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E8D8D1;
    goto L_E8D8C0;
L_E8D8C0:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x20u);
L_E8D8C7:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x1u);
L_E8D8D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_E8D913;
    goto L_E8D8EE;
L_E8D8EE:
    edi = (uint32_t)(eax);
    goto L_E8D90F;
L_E8D8F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xE8D906u; SPILL(); f_E8CE36(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8D913;
    goto L_E8D90F;
L_E8D90F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D8F2;
    goto L_E8D913;
L_E8D913:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xE8D937u; SPILL(); f_E8CE69(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_E8D970;
    goto L_E8D942;
L_E8D942:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_E8D970;
    goto L_E8D94B;
L_E8D94B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_E8D96C;
L_E8D953:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xE8D963u; SPILL(); f_E8CE36(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8D970;
    goto L_E8D96C;
L_E8D96C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8D953;
    goto L_E8D970;
L_E8D970:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_E8D9F4;
    goto L_E8D97F;
L_E8D97F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8D9F4;
    goto L_E8D983;
L_E8D983:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
L_E8D98F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD98u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0xE8D9AEu; SPILL(); f_E91B01(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8D9EB;
    goto L_E8D9B5;
L_E8D9B5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD90u)), eax, &f);
    if (f.zf) goto L_E8D9EB;
    goto L_E8D9BD;
L_E8D9BD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD90u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xE8D9DEu; SPILL(); f_E8CE69(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD98u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_E8D98F;
    goto L_E8D9E9;
L_E8D9E9:
    goto L_E8DA0E;
L_E8D9EB:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8DA0E;
L_E8D9F4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0xE8DA0Cu; SPILL(); f_E8CE69(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8DA0E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_E8DA49;
    goto L_E8DA17;
L_E8DA17:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E8DA49;
    goto L_E8DA20;
L_E8DA20:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_E8DA45;
L_E8DA28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0xE8DA3Cu; SPILL(); f_E8CE36(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8DA49;
    goto L_E8DA45;
L_E8DA45:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8DA28;
    goto L_E8DA49;
L_E8DA49:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8DA65;
    goto L_E8DA52;
L_E8DA52:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8DA5Du; SPILL(); f_E84DD0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB8u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8DA65:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8DA8A;
    goto L_E8DA77;
L_E8DA77:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_E8CFFC;
L_E8DA8A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8DA9D;
    goto L_E8DA93;
L_E8DA93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8DA9D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_E8DAA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE8DAB0u; SPILL(); f_E89D64(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8CECBu: goto L_E8CECB; case 0xE8CF41u: goto L_E8CF41; case 0xE8CF5Au: goto L_E8CF5A; case 0xE8CF64u: goto L_E8CF64; case 0xE8CF6Cu: goto L_E8CF6C; case 0xE8CF72u: goto L_E8CF72; case 0xE8CF83u: goto L_E8CF83; case 0xE8CF88u: goto L_E8CF88; case 0xE8CF9Eu: goto L_E8CF9E; case 0xE8CFA0u: goto L_E8CFA0; case 0xE8CFA6u: goto L_E8CFA6; case 0xE8CFABu: goto L_E8CFAB; case 0xE8CFB0u: goto L_E8CFB0; case 0xE8CFC4u: goto L_E8CFC4; case 0xE8CFC6u: goto L_E8CFC6; case 0xE8CFD0u: goto L_E8CFD0; case 0xE8CFDAu: goto L_E8CFDA; case 0xE8CFFCu: goto L_E8CFFC; case 0xE8D011u: goto L_E8D011; case 0xE8D018u: goto L_E8D018; case 0xE8D027u: goto L_E8D027; case 0xE8D029u: goto L_E8D029; case 0xE8D045u: goto L_E8D045; case 0xE8D04Cu: goto L_E8D04C; case 0xE8D07Cu: goto L_E8D07C; case 0xE8D084u: goto L_E8D084; case 0xE8D089u: goto L_E8D089; case 0xE8D08Eu: goto L_E8D08E; case 0xE8D092u: goto L_E8D092; case 0xE8D09Bu: goto L_E8D09B; case 0xE8D0A7u: goto L_E8D0A7; case 0xE8D0B3u: goto L_E8D0B3; case 0xE8D0BFu: goto L_E8D0BF; case 0xE8D0CEu: goto L_E8D0CE; case 0xE8D0DAu: goto L_E8D0DA; case 0xE8D0DFu: goto L_E8D0DF; case 0xE8D0F9u: goto L_E8D0F9; case 0xE8D10Bu: goto L_E8D10B; case 0xE8D126u: goto L_E8D126; case 0xE8D131u: goto L_E8D131; case 0xE8D136u: goto L_E8D136; case 0xE8D150u: goto L_E8D150; case 0xE8D15Cu: goto L_E8D15C; case 0xE8D177u: goto L_E8D177; case 0xE8D17Cu: goto L_E8D17C; case 0xE8D181u: goto L_E8D181; case 0xE8D186u: goto L_E8D186; case 0xE8D18Fu: goto L_E8D18F; case 0xE8D19Eu: goto L_E8D19E; case 0xE8D1A3u: goto L_E8D1A3; case 0xE8D1B9u: goto L_E8D1B9; case 0xE8D1C5u: goto L_E8D1C5; case 0xE8D1D1u: goto L_E8D1D1; case 0xE8D1D7u: goto L_E8D1D7; case 0xE8D1DDu: goto L_E8D1DD; case 0xE8D1F5u: goto L_E8D1F5; case 0xE8D1F9u: goto L_E8D1F9; case 0xE8D1FFu: goto L_E8D1FF; case 0xE8D217u: goto L_E8D217; case 0xE8D21Fu: goto L_E8D21F; case 0xE8D227u: goto L_E8D227; case 0xE8D22Fu: goto L_E8D22F; case 0xE8D237u: goto L_E8D237; case 0xE8D23Fu: goto L_E8D23F; case 0xE8D247u: goto L_E8D247; case 0xE8D24Du: goto L_E8D24D; case 0xE8D26Fu: goto L_E8D26F; case 0xE8D291u: goto L_E8D291; case 0xE8D2A7u: goto L_E8D2A7; case 0xE8D2B3u: goto L_E8D2B3; case 0xE8D2B9u: goto L_E8D2B9; case 0xE8D2C2u: goto L_E8D2C2; case 0xE8D2C4u: goto L_E8D2C4; case 0xE8D2C9u: goto L_E8D2C9; case 0xE8D2CDu: goto L_E8D2CD; case 0xE8D2D1u: goto L_E8D2D1; case 0xE8D2D9u: goto L_E8D2D9; case 0xE8D2F1u: goto L_E8D2F1; case 0xE8D301u: goto L_E8D301; case 0xE8D310u: goto L_E8D310; case 0xE8D31Cu: goto L_E8D31C; case 0xE8D326u: goto L_E8D326; case 0xE8D331u: goto L_E8D331; case 0xE8D336u: goto L_E8D336; case 0xE8D358u: goto L_E8D358; case 0xE8D35Cu: goto L_E8D35C; case 0xE8D367u: goto L_E8D367; case 0xE8D37Cu: goto L_E8D37C; case 0xE8D385u: goto L_E8D385; case 0xE8D389u: goto L_E8D389; case 0xE8D391u: goto L_E8D391; case 0xE8D399u: goto L_E8D399; case 0xE8D39Fu: goto L_E8D39F; case 0xE8D3B4u: goto L_E8D3B4; case 0xE8D3D8u: goto L_E8D3D8; case 0xE8D3E4u: goto L_E8D3E4; case 0xE8D3F7u: goto L_E8D3F7; case 0xE8D408u: goto L_E8D408; case 0xE8D417u: goto L_E8D417; case 0xE8D41Eu: goto L_E8D41E; case 0xE8D433u: goto L_E8D433; case 0xE8D447u: goto L_E8D447; case 0xE8D452u: goto L_E8D452; case 0xE8D45Eu: goto L_E8D45E; case 0xE8D469u: goto L_E8D469; case 0xE8D472u: goto L_E8D472; case 0xE8D478u: goto L_E8D478; case 0xE8D481u: goto L_E8D481; case 0xE8D48Au: goto L_E8D48A; case 0xE8D48Fu: goto L_E8D48F; case 0xE8D494u: goto L_E8D494; case 0xE8D49Du: goto L_E8D49D; case 0xE8D4B6u: goto L_E8D4B6; case 0xE8D4C2u: goto L_E8D4C2; case 0xE8D4DFu: goto L_E8D4DF; case 0xE8D4E8u: goto L_E8D4E8; case 0xE8D4F4u: goto L_E8D4F4; case 0xE8D4FCu: goto L_E8D4FC; case 0xE8D50Bu: goto L_E8D50B; case 0xE8D511u: goto L_E8D511; case 0xE8D518u: goto L_E8D518; case 0xE8D522u: goto L_E8D522; case 0xE8D534u: goto L_E8D534; case 0xE8D541u: goto L_E8D541; case 0xE8D547u: goto L_E8D547; case 0xE8D56Du: goto L_E8D56D; case 0xE8D579u: goto L_E8D579; case 0xE8D57Bu: goto L_E8D57B; case 0xE8D580u: goto L_E8D580; case 0xE8D58Cu: goto L_E8D58C; case 0xE8D594u: goto L_E8D594; case 0xE8D59Au: goto L_E8D59A; case 0xE8D5A6u: goto L_E8D5A6; case 0xE8D5C9u: goto L_E8D5C9; case 0xE8D5D9u: goto L_E8D5D9; case 0xE8D5E3u: goto L_E8D5E3; case 0xE8D643u: goto L_E8D643; case 0xE8D64Cu: goto L_E8D64C; case 0xE8D660u: goto L_E8D660; case 0xE8D669u: goto L_E8D669; case 0xE8D66Du: goto L_E8D66D; case 0xE8D681u: goto L_E8D681; case 0xE8D686u: goto L_E8D686; case 0xE8D697u: goto L_E8D697; case 0xE8D69Du: goto L_E8D69D; case 0xE8D6A7u: goto L_E8D6A7; case 0xE8D6AFu: goto L_E8D6AF; case 0xE8D6B8u: goto L_E8D6B8; case 0xE8D6C0u: goto L_E8D6C0; case 0xE8D6C9u: goto L_E8D6C9; case 0xE8D6D9u: goto L_E8D6D9; case 0xE8D6F0u: goto L_E8D6F0; case 0xE8D714u: goto L_E8D714; case 0xE8D720u: goto L_E8D720; case 0xE8D728u: goto L_E8D728; case 0xE8D733u: goto L_E8D733; case 0xE8D739u: goto L_E8D739; case 0xE8D73Du: goto L_E8D73D; case 0xE8D740u: goto L_E8D740; case 0xE8D748u: goto L_E8D748; case 0xE8D74Bu: goto L_E8D74B; case 0xE8D74Du: goto L_E8D74D; case 0xE8D753u: goto L_E8D753; case 0xE8D758u: goto L_E8D758; case 0xE8D75Cu: goto L_E8D75C; case 0xE8D75Eu: goto L_E8D75E; case 0xE8D762u: goto L_E8D762; case 0xE8D772u: goto L_E8D772; case 0xE8D782u: goto L_E8D782; case 0xE8D784u: goto L_E8D784; case 0xE8D78Cu: goto L_E8D78C; case 0xE8D798u: goto L_E8D798; case 0xE8D7ACu: goto L_E8D7AC; case 0xE8D7B2u: goto L_E8D7B2; case 0xE8D7B8u: goto L_E8D7B8; case 0xE8D7BEu: goto L_E8D7BE; case 0xE8D7C1u: goto L_E8D7C1; case 0xE8D7D1u: goto L_E8D7D1; case 0xE8D7D7u: goto L_E8D7D7; case 0xE8D7F9u: goto L_E8D7F9; case 0xE8D7FFu: goto L_E8D7FF; case 0xE8D804u: goto L_E8D804; case 0xE8D822u: goto L_E8D822; case 0xE8D826u: goto L_E8D826; case 0xE8D82Du: goto L_E8D82D; case 0xE8D83Fu: goto L_E8D83F; case 0xE8D845u: goto L_E8D845; case 0xE8D848u: goto L_E8D848; case 0xE8D84Cu: goto L_E8D84C; case 0xE8D856u: goto L_E8D856; case 0xE8D85Au: goto L_E8D85A; case 0xE8D865u: goto L_E8D865; case 0xE8D86Du: goto L_E8D86D; case 0xE8D873u: goto L_E8D873; case 0xE8D874u: goto L_E8D874; case 0xE8D878u: goto L_E8D878; case 0xE8D87Eu: goto L_E8D87E; case 0xE8D884u: goto L_E8D884; case 0xE8D891u: goto L_E8D891; case 0xE8D89Cu: goto L_E8D89C; case 0xE8D8A4u: goto L_E8D8A4; case 0xE8D8ADu: goto L_E8D8AD; case 0xE8D8B2u: goto L_E8D8B2; case 0xE8D8BBu: goto L_E8D8BB; case 0xE8D8C0u: goto L_E8D8C0; case 0xE8D8C7u: goto L_E8D8C7; case 0xE8D8D1u: goto L_E8D8D1; case 0xE8D8EEu: goto L_E8D8EE; case 0xE8D8F2u: goto L_E8D8F2; case 0xE8D90Fu: goto L_E8D90F; case 0xE8D913u: goto L_E8D913; case 0xE8D942u: goto L_E8D942; case 0xE8D94Bu: goto L_E8D94B; case 0xE8D953u: goto L_E8D953; case 0xE8D96Cu: goto L_E8D96C; case 0xE8D970u: goto L_E8D970; case 0xE8D97Fu: goto L_E8D97F; case 0xE8D983u: goto L_E8D983; case 0xE8D98Fu: goto L_E8D98F; case 0xE8D9B5u: goto L_E8D9B5; case 0xE8D9BDu: goto L_E8D9BD; case 0xE8D9E9u: goto L_E8D9E9; case 0xE8D9EBu: goto L_E8D9EB; case 0xE8D9F4u: goto L_E8D9F4; case 0xE8DA0Eu: goto L_E8DA0E; case 0xE8DA17u: goto L_E8DA17; case 0xE8DA20u: goto L_E8DA20; case 0xE8DA28u: goto L_E8DA28; case 0xE8DA45u: goto L_E8DA45; case 0xE8DA49u: goto L_E8DA49; case 0xE8DA52u: goto L_E8DA52; case 0xE8DA65u: goto L_E8DA65; case 0xE8DA77u: goto L_E8DA77; case 0xE8DA8Au: goto L_E8DA8A; case 0xE8DA93u: goto L_E8DA93; case 0xE8DA9Du: goto L_E8DA9D; case 0xE8DAA3u: goto L_E8DAA3; default: SPILL(); rt_call(c, jt_); return; }
}


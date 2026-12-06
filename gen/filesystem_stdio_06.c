#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A12346(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12346:
    edi = (uint32_t)(edi);
    TS32((uint32_t)(ebx), (uint32_t)(adc32(TL32((uint32_t)(ebx)), esp, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA122E701u)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edx, &f)));
    esp = (uint32_t)(logic32((uint32_t)(esp & TL32((uint32_t)(ecx + 0xA1231101u))), &f));
    edi = (uint32_t)(add32(edi, esp, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & TL8((uint32_t)(ecx + 0xCCCCCC01u))), &f)) << 8);
    SPILL(); rt_int3(c, 0x1A1235Fu);
    { SPILL(); f_1A12360(c); return; }
}

void f_1A12348(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12348:
    TS32((uint32_t)(ebx), (uint32_t)(adc32(TL32((uint32_t)(ebx)), esp, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA122E701u)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edx, &f)));
    esp = (uint32_t)(logic32((uint32_t)(esp & TL32((uint32_t)(ecx + 0xA1231101u))), &f));
    edi = (uint32_t)(add32(edi, esp, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & TL8((uint32_t)(ecx + 0xCCCCCC01u))), &f)) << 8);
    SPILL(); rt_int3(c, 0x1A1235Fu);
    { SPILL(); f_1A12360(c); return; }
}

void f_1A12360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A1237F;
    goto L_1A12371;
L_1A12371:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1A1237F;
    goto L_1A12376;
L_1A12376:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1A124DD;
    goto L_1A1237F;
L_1A1237F:
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A123E1;
    goto L_1A12394;
L_1A12394:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1239Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A123AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A47A48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A47A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A52360u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A123DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
L_1A123E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1A461E8u)); esp -= 4; M32(esp) = 0x1A12404u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1240Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1A124E4;
    goto L_1A12418;
L_1A12418:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1A124ECu)); goto L_dispatch; }
L_1A1241F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A12456;
    goto L_1A12431;
L_1A12431:
    { uint32_t v_ = 0x1A47A38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A5235Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x539u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12453u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1A12456:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12477u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1A1248A;
    goto L_1A12481;
L_1A12481:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1248Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1248A:
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F4u)); esp -= 4; M32(esp) = 0x1A12493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A124AB;
    goto L_1A12497;
L_1A12497:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A124ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A124AB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(logic32(0, &f));
L_1A124B0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A124B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A124C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A124D8;
    goto L_1A124C7;
L_1A124C7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A124D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A124D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A124DD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A124E4:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_1A124B0;
L_dispatch:
    switch (jt_) { case 0x1A12360u: goto L_1A12360; case 0x1A12371u: goto L_1A12371; case 0x1A12376u: goto L_1A12376; case 0x1A1237Fu: goto L_1A1237F; case 0x1A12394u: goto L_1A12394; case 0x1A123E1u: goto L_1A123E1; case 0x1A12418u: goto L_1A12418; case 0x1A1241Fu: goto L_1A1241F; case 0x1A12431u: goto L_1A12431; case 0x1A12456u: goto L_1A12456; case 0x1A12481u: goto L_1A12481; case 0x1A1248Au: goto L_1A1248A; case 0x1A12497u: goto L_1A12497; case 0x1A124ABu: goto L_1A124AB; case 0x1A124B0u: goto L_1A124B0; case 0x1A124C7u: goto L_1A124C7; case 0x1A124D8u: goto L_1A124D8; case 0x1A124DDu: goto L_1A124DD; case 0x1A124E4u: goto L_1A124E4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A12500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1251D;
    goto L_1A1250A;
L_1A1250A:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x48u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12516u; SPILL(); f_1A245D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1251D:
    TS8((uint32_t)(ecx + 0x48u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12530:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 8; SPILL(); return;
}

void f_1A12540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A12560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12560:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    esp += 4; SPILL(); return;
}

void f_1A12570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12570:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A12580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12580:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12594;
    goto L_1A12587;
L_1A12587:
    (void)sub8(TL8((uint32_t)(ecx + 0x68u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A12594;
    goto L_1A1258D;
L_1A1258D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12593u; SPILL(); f_1A1ABE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A12594:
    esp += 4; SPILL(); return;
}

void f_1A125A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A125A0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A12610;
L_1A12610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x1A52368u), (uint32_t)(dec32(TL32((uint32_t)(0x1A52368u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47A64u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47A58u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1263Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A12644u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A1264Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A1265C;
    goto L_1A12653;
L_1A12653:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12659u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1265C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A125B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A125B0:
    eax = (uint32_t)(TL32((uint32_t)(0x1A5248Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1A125E4;
    goto L_1A125BE;
L_1A125BE:
    { uint32_t t_ = TL32((uint32_t)(0x1A46224u)); esp -= 4; M32(esp) = 0x1A125C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A125E4;
    goto L_1A125C8;
L_1A125C8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A5248Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4626Cu)); esp -= 4; M32(esp) = 0x1A125DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461B4u)); esp -= 4; M32(esp) = 0x1A125E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A125E4:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A125FCu; SPILL(); f_1A01360(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A12603u; SPILL(); f_1A12030(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A12670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A126B0;
    goto L_1A1267C;
L_1A1267C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12686u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A126B0;
    goto L_1A1269F;
L_1A1269F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A126A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)((uint32_t)0x0u));
L_1A126B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A126C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A126C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A12710;
    goto L_1A126CF;
L_1A126CF:
    ecx = (uint32_t)((uint32_t)0x1A523C0u);
    { uint32_t t_ = TL32((uint32_t)(0x1A461E8u)); esp -= 4; M32(esp) = 0x1A126DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A126E8;
    goto L_1A126E1;
L_1A126E1:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1A126F5;
L_1A126E8:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_1A126F5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12705u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A523C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A12710u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12710:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12720:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1275F;
    goto L_1A1272C;
L_1A1272C:
    (void)sub32(TL32((uint32_t)(0x1A52368u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1275F;
    goto L_1A12735;
L_1A12735:
    ecx = (uint32_t)((uint32_t)0x1A523C0u);
    { uint32_t t_ = TL32((uint32_t)(0x1A461E8u)); esp -= 4; M32(esp) = 0x1A12740u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = 0x1A11E70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12754u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A523C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A1275Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1275F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A12770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A12790;
    goto L_1A12779;
L_1A12779:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A12787;
    goto L_1A12780;
L_1A12780:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFBu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A12787:
    esp -= 4; M32(esp) = 0x1A1278Cu; SPILL(); f_1A12230(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A12790:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD4u)));
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A127A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A127B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A127B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A127C1;
    goto L_1A127BA;
L_1A127BA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFBu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A127C1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A127C8u; SPILL(); f_1A12360(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A127D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A127D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1A1289A;
    goto L_1A127EB;
L_1A127EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0xB4u));
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A127F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1A1280F;
    goto L_1A12801;
L_1A12801:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A12814;
    goto L_1A1280F;
L_1A1280F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_1A12821;
L_1A12814:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A12821u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12821:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1285F;
    goto L_1A12828;
L_1A12828:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if (f.zf) goto L_1A1285F;
    goto L_1A1282D;
L_1A1282D:
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1284Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1287C;
    goto L_1A12857;
L_1A12857:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_1A1287C;
L_1A1285F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A1286Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A1287C;
    goto L_1A12876;
L_1A12876:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A1287C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_1A12888;
    goto L_1A12884;
L_1A12884:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_1A12888:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1289A;
    goto L_1A12891;
L_1A12891:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12897u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1289A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A128B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A128B0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1A128C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A128C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A128EA;
    goto L_1A128D1;
L_1A128D1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A128DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A128E8;
    goto L_1A128DE;
L_1A128DE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A128E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A128E8:
    eax = (uint32_t)(logic32(0, &f));
L_1A128EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A128F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A128F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A12923;
    goto L_1A12900;
L_1A12900:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A12923:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A12942;
    goto L_1A12931;
L_1A12931:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A12942:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A129EC;
    goto L_1A12962;
L_1A12962:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1297A;
    goto L_1A1296E;
L_1A1296E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1298D;
L_1A1297A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A12983;
    goto L_1A1297E;
L_1A1297E:
    eax = (uint32_t)((uint32_t)0x2u);
L_1A12983:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1298D;
    goto L_1A12987;
L_1A12987:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A12987;
    goto L_1A1298D;
L_1A1298D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A129BE;
    goto L_1A12994;
L_1A12994:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1A129A4;
    goto L_1A12999;
L_1A12999:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A129A4;
    goto L_1A129A1;
L_1A129A1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1A129BE;
L_1A129A4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1A129EC;
    goto L_1A129AB;
L_1A129AB:
    goto L_1A129B0;
L_1A129B0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A129B0;
    goto L_1A129BE;
L_1A129BE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A129E3;
    goto L_1A129D3;
L_1A129D3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A129DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A129E3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A129EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A129EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12A00:
    (void)sub8(TL8((uint32_t)(ecx + 0x48u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x48u));
    if (!f.zf) goto L_1A12A0E;
    goto L_1A12A09;
L_1A12A09:
    eax = (uint32_t)((uint32_t)0x1A47AB4u);
L_1A12A0E:
    esp += 4; SPILL(); return;
}

void f_1A12A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12A10:
    esp += 4; SPILL(); return;
}

void f_1A12A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12A20:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A12A30;
L_1A12A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A12A3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A12A48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A12A57;
    goto L_1A12A4E;
L_1A12A4E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12A54u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A12A57:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12A60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A12A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47A98u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47A8Cu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1A461BCu)); esp -= 4; M32(esp) = 0x1A12AA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x35u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x1A46214u)); esp -= 4; M32(esp) = 0x1A12ABFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x34u)) | (uint8_t)0x1u), &f)));
    TS8((uint32_t)(esi + 0x48u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47AD4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47AC8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12AE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A12AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12AF0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A12B00;
L_1A12B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A12B0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A12B18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A12B27;
    goto L_1A12B1E;
L_1A12B1E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12B24u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A12B27:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A12B3Eu; SPILL(); f_1A12A70(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi + 0x68u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47A64u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47A58u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(edx));
    TS8((uint32_t)(esi + 0x78u), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A12BA2;
    goto L_1A12B6A;
L_1A12B6A:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A12B70:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A12B70;
    goto L_1A12B77;
L_1A12B77:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12B8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12BA2;
    goto L_1A12B8E;
L_1A12B8E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1A12B95:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A12B95;
    goto L_1A12B9F;
L_1A12B9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1A12BA4;
L_1A12BA2:
    eax = (uint32_t)(logic32(0, &f));
L_1A12BA4:
    TS32((uint32_t)(0x1A52368u), (uint32_t)(inc32(TL32((uint32_t)(0x1A52368u)), &f)));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x34u)) | (uint8_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1A12BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12BC0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A12BD0;
L_1A12BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x1A52368u), (uint32_t)(dec32(TL32((uint32_t)(0x1A52368u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47A64u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47A58u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12BFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A12C04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A12C0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A12C1C;
    goto L_1A12C13;
L_1A12C13:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12C19u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A12C1C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A12C3Fu; SPILL(); f_1A12A70(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1A47B3Cu));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x1A47B30u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A12C8C;
    goto L_1A12C53;
L_1A12C53:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A12C58:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A12C58;
    goto L_1A12C5F;
L_1A12C5F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12C72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12C8C;
    goto L_1A12C76;
L_1A12C76:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1A12C80:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A12C80;
    goto L_1A12C8A;
L_1A12C8A:
    goto L_1A12C8E;
L_1A12C8C:
    eax = (uint32_t)(logic32(0, &f));
L_1A12C8E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A12CD0;
    goto L_1A12C98;
L_1A12C98:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A12CA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A12CA0;
    goto L_1A12CA7;
L_1A12CA7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12CBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12CD0;
    goto L_1A12CBE;
L_1A12CBE:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
L_1A12CC4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A12CC4;
    goto L_1A12CCE;
L_1A12CCE:
    goto L_1A12CD2;
L_1A12CD0:
    eax = (uint32_t)(logic32(0, &f));
L_1A12CD2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A12CE0u; SPILL(); f_1A249F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12CEBu; SPILL(); f_1A249F0(c); RELOAD();
    TS32((uint32_t)(0x1A52368u), (uint32_t)(inc32(TL32((uint32_t)(0x1A52368u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(edi + 0x34u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x34u)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A12D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12D10:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x68u)));
    esp += 4; SPILL(); return;
}

void f_1A12D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12D20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A12D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12D30:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A12D90;
L_1A12D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x1A52368u), (uint32_t)(dec32(TL32((uint32_t)(0x1A52368u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47B3Cu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47B30u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A12DB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A12DBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A12DCA;
    goto L_1A12DC1;
L_1A12DC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12DC7u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A12DCA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12D40:
    eax = (uint32_t)(TL32((uint32_t)(0x1A5248Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1A12D74;
    goto L_1A12D4E;
L_1A12D4E:
    { uint32_t t_ = TL32((uint32_t)(0x1A46224u)); esp -= 4; M32(esp) = 0x1A12D54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A12D74;
    goto L_1A12D58;
L_1A12D58:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A5248Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4626Cu)); esp -= 4; M32(esp) = 0x1A12D6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461B4u)); esp -= 4; M32(esp) = 0x1A12D71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A12D74:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12D81u; SPILL(); f_1A01360(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A12D88u; SPILL(); f_1A120E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A12DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0xB0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A12ED9;
    goto L_1A12E03;
L_1A12E03:
    { uint32_t t_ = TL32((uint32_t)(0x1A461C0u)); esp -= 4; M32(esp) = 0x1A12E09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1A47B94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12E17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12E38;
    goto L_1A12E1B;
L_1A12E1B:
    { uint32_t v_ = 0x1A47B6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A12E26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A12E34u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A12E38:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12E45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A12ED9;
    goto L_1A12E4D;
L_1A12E4D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46260u)); esp -= 4; M32(esp) = 0x1A12E54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF8u), &f));
    TS32((uint32_t)(ebx + 0xB0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A12E92;
    goto L_1A12E81;
L_1A12E81:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x40u);
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A12E92:
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) | (uint8_t)0x1u), &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1A47B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12EBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A12ED8;
    goto L_1A12EC1;
L_1A12EC1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_1A12ED8;
    goto L_1A12ECB;
L_1A12ECB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12ED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0xB0u), (uint32_t)(esi));
L_1A12ED8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A12ED9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A12EE4u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A12EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52394u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A12F15;
    goto L_1A12F08;
L_1A12F08:
    (void)sub32(TL32((uint32_t)(edi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A12F15;
    goto L_1A12F11;
L_1A12F11:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1A12F17;
L_1A12F15:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1A12F17:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A12F2A;
    goto L_1A12F1B;
L_1A12F1B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = 0x80000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12F2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12F2A:
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12F31u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12F57;
    goto L_1A12F38;
L_1A12F38:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A12F53u; SPILL(); f_1A12B30(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1A12F59;
L_1A12F57:
    esi = (uint32_t)(logic32(0, &f));
L_1A12F59:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A12F6D;
    goto L_1A12F5D;
L_1A12F5D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12F6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A12F74;
L_1A12F6D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A12F74u; SPILL(); f_1A12230(c); RELOAD();
L_1A12F74:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A12F86;
    goto L_1A12F7B;
L_1A12F7B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1A12F86:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12F8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1A12FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A52394u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A12FC5;
    goto L_1A12FB8;
L_1A12FB8:
    (void)sub32(TL32((uint32_t)(ebx + 0xB0u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_1A12FC9;
    goto L_1A12FC5;
L_1A12FC5:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1A12FC9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A12FDC;
    goto L_1A12FCD;
L_1A12FCD:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = 0x80000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12FDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12FDC:
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A12FE6u; SPILL(); f_1A1ABC0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A13020;
    goto L_1A12FEF;
L_1A12FEF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1300Du; SPILL(); f_1A12B30(c); RELOAD();
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47B08u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47AFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1A13022;
L_1A13020:
    esi = (uint32_t)(logic32(0, &f));
L_1A13022:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A13038;
    goto L_1A13028;
L_1A13028:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A13036u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A1303F;
L_1A13038:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1303Fu; SPILL(); f_1A12230(c); RELOAD();
L_1A1303F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A13052;
    goto L_1A13046;
L_1A13046:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1A13052:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1305Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1A13070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52394u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A13095;
    goto L_1A13088;
L_1A13088:
    (void)sub32(TL32((uint32_t)(edi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A13095;
    goto L_1A13091;
L_1A13091:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1A13097;
L_1A13095:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1A13097:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A130AA;
    goto L_1A1309B;
L_1A1309B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = 0x80000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A130AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A130AA:
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A130B1u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A130CB;
    goto L_1A130B8;
L_1A130B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A130C7u; SPILL(); f_1A12C30(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1A130CD;
L_1A130CB:
    esi = (uint32_t)(logic32(0, &f));
L_1A130CD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A130E1;
    goto L_1A130D1;
L_1A130D1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A130DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A130E8;
L_1A130E1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A130E8u; SPILL(); f_1A12230(c); RELOAD();
L_1A130E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A130FA;
    goto L_1A130EF;
L_1A130EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A130FA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A13103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A13110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A13143;
    goto L_1A13120;
L_1A13120:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13143:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13161;
    goto L_1A13151;
L_1A13151:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A13161:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A131A3;
    goto L_1A13180;
L_1A13180:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A131A3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A131C2;
    goto L_1A131B1;
L_1A131B1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A131C2:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A131D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A131D0:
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
    if (f.zf) goto L_1A132B2;
    goto L_1A131F5;
L_1A131F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A131F6:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A13212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A13262;
    goto L_1A1321C;
L_1A1321C:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13243;
    goto L_1A13228;
L_1A13228:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13243:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13258;
    goto L_1A1324D;
L_1A1324D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A132A3;
L_1A13258:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A132A3;
L_1A13262:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13289;
    goto L_1A1326E;
L_1A1326E:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13289:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1329A;
    goto L_1A13293;
L_1A13293:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A1329F;
L_1A1329A:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1329F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1A132A3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A131F6;
    goto L_1A132B1;
L_1A132B1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A132B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A132C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A132C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A132F3;
    goto L_1A132D0;
L_1A132D0:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A132F3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13312;
    goto L_1A13301;
L_1A13301:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A13312:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1A13407;
    goto L_1A13339;
L_1A13339:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A13364;
    goto L_1A13341;
L_1A13341:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A13364;
    goto L_1A13348;
L_1A13348:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1335D;
    goto L_1A13356;
L_1A13356:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1A1335D;
    goto L_1A1335A;
L_1A1335A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A13375;
L_1A1335D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A13375;
L_1A13364:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1A13375:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A1338B;
    goto L_1A13387;
L_1A13387:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A133F4;
    goto L_1A1338B;
L_1A1338B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1A13395u; SPILL(); f_1A12950(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A133C0;
    goto L_1A1339D;
L_1A1339D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A133C0;
    goto L_1A133A4;
L_1A133A4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A133B9;
    goto L_1A133B2;
L_1A133B2:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1A133B9;
    goto L_1A133B6;
L_1A133B6:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A133D1;
L_1A133B9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A133D1;
L_1A133C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1A133D1:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A133E6;
    goto L_1A133E2;
L_1A133E2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A133F4;
    goto L_1A133E6;
L_1A133E6:
    { uint32_t v_ = 0x1A46A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A133F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A133F4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A13407:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A13420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A13431u; SPILL(); f_1A13170(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1343Cu; SPILL(); f_1A13110(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A13458u; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13477;
    goto L_1A13462;
L_1A13462:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1346Au; SPILL(); f_1A13110(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1A13477:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13498;
    goto L_1A13481;
L_1A13481:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13489u; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1A13498:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A134E0;
    goto L_1A1349E;
L_1A1349E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A134A6u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A134B1u; SPILL(); f_1A13110(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A134CC;
    goto L_1A134B9;
L_1A134B9:
    esp -= 4; M32(esp) = 0x1A134BEu; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1A134E4;
L_1A134CC:
    esp -= 4; M32(esp) = 0x1A134D1u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1A134E4;
L_1A134E0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1A134E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A13504;
    goto L_1A134F9;
L_1A134F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A13504:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1A13525;
    goto L_1A1351C;
L_1A1351C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A13522u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A13525:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1A1354A;
    goto L_1A13542;
L_1A13542:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1354A:
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A13550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1A13568;
    goto L_1A13558;
L_1A13558:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1356D;
    goto L_1A13568;
L_1A13568:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_1A1357A;
L_1A1356D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A1357Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1357A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1A135A5;
    goto L_1A135A1;
L_1A135A1:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1A135A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A135B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A135B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1A13616;
    goto L_1A135C2;
L_1A135C2:
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A135C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1A135E0;
    goto L_1A135D0;
L_1A135D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A135E5;
    goto L_1A135E0;
L_1A135E0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_1A135F2;
L_1A135E5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A135F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A135F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1A13616;
    goto L_1A13612;
L_1A13612:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1A13616:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A13638;
    goto L_1A13631;
L_1A13631:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1A13645;
L_1A13638:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_1A13645:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1364Eu; SPILL(); f_1A12A70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x68u));
    ecx = (uint32_t)((uint32_t)0xCu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1A47BB0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1A47BA4u));
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x9Cu), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ebx + 0xA4u), (uint32_t)(ecx));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A136C3;
    goto L_1A1368E;
L_1A1368E:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A13693:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A13693;
    goto L_1A1369A;
L_1A1369A:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A136ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A136C3;
    goto L_1A136B1;
L_1A136B1:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_1A136B7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A136B7;
    goto L_1A136C1;
L_1A136C1:
    goto L_1A136C5;
L_1A136C3:
    eax = (uint32_t)(logic32(0, &f));
L_1A136C5:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A136D0u; SPILL(); f_1A249F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x90u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)((uint32_t)0x1A11DE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1A136F6;
    goto L_1A136EB;
L_1A136EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A523E0u);
    esp -= 4; M32(esp) = 0x1A136F6u; SPILL(); f_1A135B0(c); RELOAD();
L_1A136F6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13700:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x68u)));
    esp += 4; SPILL(); return;
}

void f_1A13710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1372D;
    goto L_1A1371D;
L_1A1371D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_1A1372D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A13740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13740:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1A15140;
L_1A15140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A47BB0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47BA4u));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1A1516B;
    goto L_1A15160;
L_1A15160:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A523E0u);
    esp -= 4; M32(esp) = 0x1A1516Bu; SPILL(); f_1A15030(c); RELOAD();
L_1A1516B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A15182;
    goto L_1A15172;
L_1A15172:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A15182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A15182:
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F8u)); esp -= 4; M32(esp) = 0x1A1518Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461B8u)); esp -= 4; M32(esp) = 0x1A15194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A151A3;
    goto L_1A1519A;
L_1A1519A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A151A0u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A151A3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A1383D;
    goto L_1A13769;
L_1A13769:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A13770:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A13786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A137D0;
    goto L_1A1378D;
L_1A1378D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A137B1;
    goto L_1A13796;
L_1A13796:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A137B1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A137C6;
    goto L_1A137BB;
L_1A137BB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A13825;
L_1A137C6:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A13825;
L_1A137D0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A137E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A13833;
    goto L_1A137E7;
L_1A137E7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1380B;
    goto L_1A137F0;
L_1A137F0:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A1380B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1381C;
    goto L_1A13815;
L_1A13815:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A13821;
L_1A1381C:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13821:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1A13825:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A13770;
    goto L_1A13833;
L_1A13833:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1383D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A138FA;
    goto L_1A13869;
L_1A13869:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A138F2;
    goto L_1A13880;
L_1A13880:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A13881:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A138C2;
    goto L_1A13888;
L_1A13888:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1A138C2;
    goto L_1A1388D;
L_1A1388D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1A138C2;
    goto L_1A13892;
L_1A13892:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1389Du; SPILL(); f_1A13110(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A138C2;
    goto L_1A138A7;
L_1A138A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1A138C2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A138F1;
    goto L_1A138CB;
L_1A138CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A138DE;
    goto L_1A138D6;
L_1A138D6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1A138E3;
    goto L_1A138DE;
L_1A138DE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1A138E3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A13881;
    goto L_1A138F1;
L_1A138F1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A138F2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A138FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A13900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A13911u; SPILL(); f_1A13110(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1391Cu; SPILL(); f_1A13170(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A13937u; SPILL(); f_1A13170(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13956;
    goto L_1A13941;
L_1A13941:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13949u; SPILL(); f_1A13170(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1A13956:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13977;
    goto L_1A13960;
L_1A13960:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13968u; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1A13977:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A139BF;
    goto L_1A1397D;
L_1A1397D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13985u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13990u; SPILL(); f_1A13170(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A139AC;
    goto L_1A13998;
L_1A13998:
    esp -= 4; M32(esp) = 0x1A1399Du; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1A139C3;
L_1A139AC:
    esp -= 4; M32(esp) = 0x1A139B1u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1A139C3;
L_1A139BF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1A139C3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A139E4;
    goto L_1A139D9;
L_1A139D9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A139E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A139F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A139F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A13FBE;
    goto L_1A13A03;
L_1A13A03:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1A13A13;
L_1A13A10:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A13A13:
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13A4A;
    goto L_1A13A1C;
L_1A13A1C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A13A4A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13A5F;
    goto L_1A13A54;
L_1A13A54:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13A64;
L_1A13A5F:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13A64:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13A9A;
    goto L_1A13A6C;
L_1A13A6C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)edi)));
L_1A13A9A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_1A13AAC;
    goto L_1A13AA4;
L_1A13AA4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13AB1;
L_1A13AAC:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13AB1:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A13FBC;
    goto L_1A13ABC;
L_1A13ABC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13AEB;
    goto L_1A13AC0;
L_1A13AC0:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A13AEB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13AFD;
    goto L_1A13AF2;
L_1A13AF2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13B02;
L_1A13AFD:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13B02:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13B26;
    goto L_1A13B0A;
L_1A13B0A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13B26:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13B3A;
    goto L_1A13B30;
L_1A13B30:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13B3F;
L_1A13B3A:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13B3F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13B63;
    goto L_1A13B47;
L_1A13B47:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13B63:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13B74;
    goto L_1A13B6A;
L_1A13B6A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13B79;
L_1A13B74:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13B79:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13BAA;
    goto L_1A13B81;
L_1A13B81:
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)edx)));
L_1A13BAA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13BBC;
    goto L_1A13BB4;
L_1A13BB4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13BC1;
L_1A13BBC:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13BC1:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1A13DA8;
    goto L_1A13BCA;
L_1A13BCA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13BEA;
    goto L_1A13BCE;
L_1A13BCE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13BEA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13BFB;
    goto L_1A13BF1;
L_1A13BF1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13C00;
L_1A13BFB:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13C00:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13C36;
    goto L_1A13C08;
L_1A13C08:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A13C36:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13C4A;
    goto L_1A13C40;
L_1A13C40:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13C4F;
L_1A13C4A:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13C4F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1A13E31;
    goto L_1A13C5A;
L_1A13C5A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13C7A;
    goto L_1A13C5E;
L_1A13C5E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13C7A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13C92;
    goto L_1A13C87;
L_1A13C87:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13C97;
L_1A13C92:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13C97:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13CC9;
    goto L_1A13C9F;
L_1A13C9F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)eax)));
L_1A13CC9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A13CDD;
    goto L_1A13CD3;
L_1A13CD3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13CE2;
L_1A13CDD:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13CE2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A13D7A;
    goto L_1A13CEC;
L_1A13CEC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13CF9u; SPILL(); f_1A13420(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13D21;
    goto L_1A13D04;
L_1A13D04:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13D21:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13D35;
    goto L_1A13D2B;
L_1A13D2B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13D3A;
L_1A13D35:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13D3A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13D60;
    goto L_1A13D43;
L_1A13D43:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13D60:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13D71;
    goto L_1A13D67;
L_1A13D67:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13D76;
L_1A13D71:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13D76:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1A13D7A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13DA3u; SPILL(); f_1A13900(c); RELOAD();
    goto L_1A13FAE;
L_1A13DA8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13DC8;
    goto L_1A13DAC;
L_1A13DAC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13DC8:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13DD7;
    goto L_1A13DCD;
L_1A13DCD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13DDC;
L_1A13DD7:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13DDC:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13E11;
    goto L_1A13DE3;
L_1A13DE3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A13E11:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13E25;
    goto L_1A13E1B;
L_1A13E1B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13E2A;
L_1A13E25:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13E2A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A13E66;
    goto L_1A13E31;
L_1A13E31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_1A13FAE;
L_1A13E66:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13E86;
    goto L_1A13E6A;
L_1A13E6A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13E86:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13E9E;
    goto L_1A13E93;
L_1A13E93:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13EA3;
L_1A13E9E:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13EA3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13ED5;
    goto L_1A13EAB;
L_1A13EAB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)eax)));
L_1A13ED5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A13EE9;
    goto L_1A13EDF;
L_1A13EDF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13EEE;
L_1A13EE9:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13EEE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A13F85;
    goto L_1A13EF7;
L_1A13EF7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13F04u; SPILL(); f_1A13900(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13F2C;
    goto L_1A13F0F;
L_1A13F0F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13F2C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A13F40;
    goto L_1A13F36;
L_1A13F36:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13F45;
L_1A13F40:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13F45:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A13F6B;
    goto L_1A13F4E;
L_1A13F4E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A13F6B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A13F7C;
    goto L_1A13F72;
L_1A13F72:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A13F81;
L_1A13F7C:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A13F81:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1A13F85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A13FAEu; SPILL(); f_1A13420(c); RELOAD();
L_1A13FAE:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1A13A10;
    goto L_1A13FBC;
L_1A13FBC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A13FBE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A13FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A13FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14044;
    goto L_1A14015;
L_1A14015:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A14033;
    goto L_1A14023;
L_1A14023:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1A1402Du; SPILL(); f_1A139F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A14033:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1A1403Eu; SPILL(); f_1A139F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A14044:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1A1404Eu; SPILL(); f_1A139F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A14060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A14060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A14AE7;
    goto L_1A14075;
L_1A14075:
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1A14080;
L_1A14080:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A140A0;
    goto L_1A14084;
L_1A14084:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A140A0:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A140B5;
    goto L_1A140AA;
L_1A140AA:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A140BA;
L_1A140B5:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A140BA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A14AE6;
    goto L_1A140C5;
L_1A140C5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A140E5;
    goto L_1A140C9;
L_1A140C9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A140E5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A140FA;
    goto L_1A140EF;
L_1A140EF:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A140FF;
L_1A140FA:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A140FF:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14126;
    goto L_1A1410A;
L_1A1410A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14126:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14138;
    goto L_1A1412D;
L_1A1412D:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1413D;
L_1A14138:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1413D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A1461E;
    goto L_1A14146;
L_1A14146:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14166;
    goto L_1A1414A;
L_1A1414A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14166:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A14176;
    goto L_1A1416B;
L_1A1416B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1417B;
L_1A14176:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1417B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A141B1;
    goto L_1A14183;
L_1A14183:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A141B1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A141C5;
    goto L_1A141BB;
L_1A141BB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A141CA;
L_1A141C5:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A141CA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A1427C;
    goto L_1A141D5;
L_1A141D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A141FBu; SPILL(); f_1A13420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14220;
    goto L_1A14204;
L_1A14204:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14220:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A14235;
    goto L_1A1422A;
L_1A1422A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1423A;
L_1A14235:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1423A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14261;
    goto L_1A14245;
L_1A14245:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14261:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14273;
    goto L_1A14268;
L_1A14268:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14278;
L_1A14273:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14278:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1A1427C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A142AE;
    goto L_1A14280;
L_1A14280:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A142AE:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A142C3;
    goto L_1A142B8;
L_1A142B8:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A142C8;
L_1A142C3:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A142C8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A142FD;
    goto L_1A142CF;
L_1A142CF:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A142FD:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A1430F;
    goto L_1A14307;
L_1A14307:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14314;
L_1A1430F:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14314:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A143D7;
    goto L_1A1431F;
L_1A1431F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1434E;
    goto L_1A14323;
L_1A14323:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A1434E:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14360;
    goto L_1A14355;
L_1A14355:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14365;
L_1A14360:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14365:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14396;
    goto L_1A1436D;
L_1A1436D:
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A14396:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A143A8;
    goto L_1A143A0;
L_1A143A0:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A143AD;
L_1A143A8:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A143AD:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A143D7;
    goto L_1A143B4;
L_1A143B4:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A143CF;
    goto L_1A143BB;
L_1A143BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
L_1A143CF:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_1A14AD9;
L_1A143D7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14409;
    goto L_1A143DB;
L_1A143DB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A14409:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1441E;
    goto L_1A14413;
L_1A14413:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14423;
L_1A1441E:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14423:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14459;
    goto L_1A1442B;
L_1A1442B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A14459:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A1446B;
    goto L_1A14463;
L_1A14463:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14470;
L_1A1446B:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14470:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A1455C;
    goto L_1A1447B;
L_1A1447B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1449B;
    goto L_1A1447F;
L_1A1447F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A1449B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A144AD;
    goto L_1A144A2;
L_1A144A2:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A144B2;
L_1A144AD:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A144B2:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A144DBu; SPILL(); f_1A13900(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14500;
    goto L_1A144E4;
L_1A144E4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14500:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A14515;
    goto L_1A1450A;
L_1A1450A:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1451A;
L_1A14515:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1451A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14541;
    goto L_1A14525;
L_1A14525:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14541:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14553;
    goto L_1A14548;
L_1A14548:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14558;
L_1A14553:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14558:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1A1455C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1457C;
    goto L_1A14560;
L_1A14560:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A1457C:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A1458E;
    goto L_1A14583;
L_1A14583:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14593;
L_1A1458E:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14593:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A145E8;
    goto L_1A145BF;
L_1A145BF:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A145E8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A145F9;
    goto L_1A145F2;
L_1A145F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A145FE;
L_1A145F9:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A145FE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14619u; SPILL(); f_1A13420(c); RELOAD();
    goto L_1A14AD0;
L_1A1461E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1463E;
    goto L_1A14622;
L_1A14622:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A1463E:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14650;
    goto L_1A14645;
L_1A14645:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14655;
L_1A14650:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14655:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1468A;
    goto L_1A1465C;
L_1A1465C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A1468A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1469E;
    goto L_1A14694;
L_1A14694:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A146A3;
L_1A1469E:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A146A3:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A14754;
    goto L_1A146AE;
L_1A146AE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A146D4u; SPILL(); f_1A13900(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A146F9;
    goto L_1A146DD;
L_1A146DD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A146F9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A1470E;
    goto L_1A14703;
L_1A14703:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14713;
L_1A1470E:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14713:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1473A;
    goto L_1A1471E;
L_1A1471E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A1473A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1474C;
    goto L_1A14741;
L_1A14741:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14751;
L_1A1474C:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14751:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1A14754:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14786;
    goto L_1A14758;
L_1A14758:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A14786:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1479B;
    goto L_1A14790;
L_1A14790:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A147A0;
L_1A1479B:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A147A0:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A147D6;
    goto L_1A147A8;
L_1A147A8:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A147D6:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A147E8;
    goto L_1A147E0;
L_1A147E0:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A147ED;
L_1A147E8:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A147ED:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A14890;
    goto L_1A147F8;
L_1A147F8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14827;
    goto L_1A147FC;
L_1A147FC:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A14827:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14839;
    goto L_1A1482E;
L_1A1482E:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1483E;
L_1A14839:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1483E:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1486E;
    goto L_1A14845;
L_1A14845:
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A1486E:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A14880;
    goto L_1A14878;
L_1A14878:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14885;
L_1A14880:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14885:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1A143B4;
    goto L_1A14890;
L_1A14890:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A148C2;
    goto L_1A14894;
L_1A14894:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A148C2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A148D7;
    goto L_1A148CC;
L_1A148CC:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A148DC;
L_1A148D7:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A148DC:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14911;
    goto L_1A148E3;
L_1A148E3:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ebx)));
L_1A14911:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A14923;
    goto L_1A1491B;
L_1A1491B:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14928;
L_1A14923:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14928:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1A14A14;
    goto L_1A14933;
L_1A14933:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14953;
    goto L_1A14937;
L_1A14937:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14953:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14965;
    goto L_1A1495A;
L_1A1495A:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1496A;
L_1A14965:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A1496A:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14994u; SPILL(); f_1A13420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A149B9;
    goto L_1A1499D;
L_1A1499D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A149B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A149CE;
    goto L_1A149C3;
L_1A149C3:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A149D3;
L_1A149CE:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A149D3:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A149FA;
    goto L_1A149DE;
L_1A149DE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A149FA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14A0C;
    goto L_1A14A01;
L_1A14A01:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14A11;
L_1A14A0C:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14A11:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1A14A14:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14A34;
    goto L_1A14A18;
L_1A14A18:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14A34:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14A46;
    goto L_1A14A3B;
L_1A14A3B:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14A4B;
L_1A14A46:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14A4B:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A524E4u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A14AA0;
    goto L_1A14A77;
L_1A14A77:
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A524E4u)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A524DCu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524DEu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1A524E0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1A524E2u), (uint16_t)(((uint16_t)ecx)));
L_1A14AA0:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14AB1;
    goto L_1A14AAA;
L_1A14AAA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A14AB6;
L_1A14AB1:
    ecx = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14AB6:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14AD0u; SPILL(); f_1A13900(c); RELOAD();
L_1A14AD0:
    eax = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_1A14AD9:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1A14080;
    goto L_1A14AE6;
L_1A14AE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A14AE7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A14B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A14B10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A14B50;
    goto L_1A14B18;
L_1A14B18:
    (void)sub8(TL8((uint32_t)(ecx + 0x68u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A14B50;
    goto L_1A14B1E;
L_1A14B1E:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A14B47;
    goto L_1A14B24;
L_1A14B24:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A14B40;
    goto L_1A14B2A;
L_1A14B2A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A14B3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A14B40:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1A14B47:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A14B4Du; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A14B50:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A14BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A14BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14E7A;
    goto L_1A14BEB;
L_1A14BEB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A14BF1u; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14CB0;
    goto L_1A14BFF;
L_1A14BFF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14C07u; SPILL(); f_1A13170(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A14CB0;
    goto L_1A14C15;
L_1A14C15:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14C1Du; SPILL(); f_1A13170(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A524E4u)));
    edi = (uint32_t)(((uint16_t)eax));
L_1A14C26:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14C48;
    goto L_1A14C2B;
L_1A14C2B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14C48:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14C5D;
    goto L_1A14C52;
L_1A14C52:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A14C62;
L_1A14C5D:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
L_1A14C62:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A14CB3;
    goto L_1A14C6C;
L_1A14C6C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A14C8E;
    goto L_1A14C71;
L_1A14C71:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A524E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A524DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A524E0u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A14C8E:
    eax = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14CA3;
    goto L_1A14C95;
L_1A14C95:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A14C26;
L_1A14CA3:
    eax = (uint32_t)((uint32_t)0x1A524DCu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A14C26;
L_1A14CB0:
    edi = (uint32_t)(((uint16_t)edi));
L_1A14CB3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14CBCu; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1A14CD6;
    goto L_1A14CC9;
L_1A14CC9:
    esp -= 4; M32(esp) = 0x1A14CCEu; SPILL(); f_1A13110(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1A14CE3;
L_1A14CD6:
    esp -= 4; M32(esp) = 0x1A14CDBu; SPILL(); f_1A13170(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ebx = (uint32_t)(edx);
L_1A14CE3:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14D05;
    goto L_1A14CED;
L_1A14CED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14CF5u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1A14D05:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A14D4D;
    goto L_1A14D0B;
L_1A14D0B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14D13u; SPILL(); f_1A132C0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14D1Eu; SPILL(); f_1A13110(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1A14D39;
    goto L_1A14D26;
L_1A14D26:
    esp -= 4; M32(esp) = 0x1A14D2Bu; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    goto L_1A14D51;
L_1A14D39:
    esp -= 4; M32(esp) = 0x1A14D3Eu; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_1A14D51;
L_1A14D4D:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_1A14D51:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14D59u; SPILL(); f_1A128F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14E61;
    goto L_1A14D68;
L_1A14D68:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14D70u; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS16((uint32_t)(edx + ebx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14D8Bu; SPILL(); f_1A13170(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14DA1u; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A14DF9;
    goto L_1A14DB4;
L_1A14DB4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14DBCu; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14DC7u; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_1A14DE5;
    goto L_1A14DD2;
L_1A14DD2:
    esp -= 4; M32(esp) = 0x1A14DD7u; SPILL(); f_1A132C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1A14DFD;
L_1A14DE5:
    esp -= 4; M32(esp) = 0x1A14DEAu; SPILL(); f_1A132C0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1A14DFD;
L_1A14DF9:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1A14DFD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E05u; SPILL(); f_1A13110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14E24;
    goto L_1A14E0F;
L_1A14E0F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E17u; SPILL(); f_1A13110(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A14E24:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E2Cu; SPILL(); f_1A13170(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A14E4B;
    goto L_1A14E36;
L_1A14E36:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E3Eu; SPILL(); f_1A13170(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A14E4B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E56u; SPILL(); f_1A128F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + ebx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A14E61:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A14E79;
    goto L_1A14E6B;
L_1A14E6B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A14E79;
    goto L_1A14E71;
L_1A14E71:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14E79u; SPILL(); f_1A14060(c); RELOAD();
L_1A14E79:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A14E7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A14E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A14E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14EBDu; SPILL(); f_1A131D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14EC4u; SPILL(); f_1A13320(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A14ED7u; SPILL(); f_1A13FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A14EF5;
    goto L_1A14EEA;
L_1A14EEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_1A14EF5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A14F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A14F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A14F2Cu; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A14F3Au; SPILL(); f_1A249F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A14F43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1A14F59;
    goto L_1A14F4B;
L_1A14F4B:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A14F5E;
    goto L_1A14F59;
L_1A14F59:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_1A14F6B;
L_1A14F5E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A14F6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A14F6B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A14F86u; SPILL(); f_1A13750(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1A14FF4;
    goto L_1A14F90;
L_1A14F90:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A14F97u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A14FBA;
    goto L_1A14F9E;
L_1A14F9E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1A47ABCu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    goto L_1A14FC4;
L_1A14FBA:
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)((uint32_t)0x0u);
L_1A14FC4:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A14FD0u; SPILL(); f_1A01020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1A14FEFu; SPILL(); f_1A14E90(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1A1500B;
L_1A14FF4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
L_1A1500B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1A15017;
    goto L_1A15013;
L_1A15013:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_1A15017:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A15023u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A15030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A15030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1A15130;
    goto L_1A15047;
L_1A15047:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A1504Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1A15064;
    goto L_1A15056;
L_1A15056:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A15069;
    goto L_1A15064;
L_1A15064:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_1A15076;
L_1A15069:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A15076u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A15076:
    eax = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A15123;
    goto L_1A15099;
L_1A15099:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A150A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A150C7;
    goto L_1A150AD;
L_1A150AD:
    esp -= 4; M32(esp) = 0x1A150B2u; SPILL(); f_1A01360(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A150C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A150C7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A150DA;
    goto L_1A150D2;
L_1A150D2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A150DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A150DA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A150E7u; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A15123;
    goto L_1A150F7;
L_1A150F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x1A15100u; SPILL(); f_1A14BD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(edx + esi*8), (uint16_t)(((uint16_t)eax)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS16((uint32_t)(ecx + esi*8 + 0x2u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(edi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x1Au), (uint16_t)(add16(TL16((uint32_t)(edi + 0x1Au)), ((uint16_t)eax), &f)));
L_1A15123:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_1A15130;
    goto L_1A1512C;
L_1A1512C:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1A15130:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F611F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F611F7:
    { jt_ = TL32((uint32_t)(esi + 0xFu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xF611F7u: goto L_F611F7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F6122C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F6122C:
    M8((uint32_t)(esp + ecx)) = (uint8_t)(add8(M8((uint32_t)(esp + ecx)), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    M32((uint32_t)(esp + ecx)) = (uint32_t)(add32(M32((uint32_t)(esp + ecx)), ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), M8((uint32_t)(esp + ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x6u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x7u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x9u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xAu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    SPILL(); rt_int3(c, 0xF61283u);
    { SPILL(); rt_call(c, 0xF61284u); return; }
}

void f_F61290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61290:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F612EA;
    goto L_F6129F;
L_F6129F:
L_F612A0:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF612A9u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F612BD;
    goto L_F612B0;
L_F612B0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFD0u));
    goto L_F612E1;
L_F612BD:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF612C6u; SPILL(); f_F734C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F612E4;
    goto L_F612CD;
L_F612CD:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF612D6u; SPILL(); f_F7444F(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFC9u));
L_F612E1:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_F612E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F612A0;
    goto L_F612EA;
L_F612EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F612F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F612F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF61317u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61335;
    goto L_F61324;
L_F61324:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF61332u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F61335:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6133E;
    goto L_F61339;
L_F61339:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F61345;
L_F6133E:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F61345:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_F615AA;
    goto L_F61352;
L_F61352:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6135Cu; SPILL(); f_F7444F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_F61374;
    goto L_F61364;
L_F61364:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_F615AA;
    goto L_F61374;
L_F61374:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_F614A2;
    goto L_F61384;
L_F61384:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    goto L_F61390;
L_F61390:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_F6142B;
    goto L_F613A2;
L_F613A2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F613D4;
    goto L_F613AA;
L_F613AA:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F613B6;
    goto L_F613B1;
L_F613B1:
    edi = (uint32_t)((uint32_t)0x4u);
L_F613B6:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF613C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
L_F613D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F613E6;
    goto L_F613E4;
L_F613E4:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F613E6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF613EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6140D;
    goto L_F613FC;
L_F613FC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6140Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F6140D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6141C;
    goto L_F61411;
L_F61411:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F61390;
L_F6141C:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_F61390;
L_F6142B:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61435u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6144D;
    goto L_F6143C;
L_F6143C:
    { uint32_t v_ = 0xF8E738u; esp -= 4; M32(esp) = v_; }
L_F61441:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6144Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F6144D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F6147B;
    goto L_F61455;
L_F61455:
    ebx = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F61461;
    goto L_F6145C;
L_F6145C:
    ebx = (uint32_t)((uint32_t)0x4u);
L_F61461:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61475u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_F6147B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F6148E;
    goto L_F6148B;
L_F6148B:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_F6148E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_F618BE;
    goto L_F6149B;
L_F6149B:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF618C8u)); goto L_dispatch; }
L_F614A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF614ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F614C9;
    goto L_F614B8;
L_F614B8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF614C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F614C9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F614D2;
    goto L_F614CD;
L_F614CD:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F614D9;
L_F614D2:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F614D9:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0xF614EDu; SPILL(); f_F734C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F61596;
    goto L_F614F8;
L_F614F8:
    goto L_F61500;
L_F61500:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F61535;
    goto L_F6150B;
L_F6150B:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F61517;
    goto L_F61512;
L_F61512:
    edi = (uint32_t)((uint32_t)0x4u);
L_F61517:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6152Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
L_F61535:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F61547;
    goto L_F61545;
L_F61545:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F61547:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF61550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6156E;
    goto L_F6155D;
L_F6155D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6156Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F6156E:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F61577;
    goto L_F61572;
L_F61572:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F6157E;
L_F61577:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F6157E:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6158Bu; SPILL(); f_F734C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F61500;
    goto L_F61596;
L_F61596:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_F6144D;
    goto L_F615A0;
L_F615A0:
    { uint32_t v_ = 0xF8E750u; esp -= 4; M32(esp) = v_; }
    goto L_F61441;
L_F615AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F615D8;
    goto L_F615B2;
L_F615B2:
    ebx = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F615BE;
    goto L_F615B9;
L_F615B9:
    ebx = (uint32_t)((uint32_t)0x4u);
L_F615BE:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF615D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
L_F615D8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F615ED;
    goto L_F615E8;
L_F615E8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_F615ED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    ebx = (uint32_t)((uint32_t)0x2u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_F6162F;
    goto L_F615F9;
L_F615F9:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61602u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F6161B;
    goto L_F61609;
L_F61609:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_F6161B;
    goto L_F61612;
L_F61612:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (!f.zf) goto L_F6144D;
    goto L_F6161B;
L_F6161B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_F6162F;
    goto L_F61622;
L_F61622:
    ecx = (uint32_t)(((uint8_t)eax));
    (void)sub32(ecx, (uint32_t)0x65u, &f);
    if (f.zf) goto L_F6162F;
    goto L_F6162A;
L_F6162A:
    (void)sub32(ecx, (uint32_t)0x45u, &f);
    if (!f.zf) goto L_F61632;
    goto L_F6162F;
L_F6162F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_F61632:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_F61643;
    goto L_F6163A;
L_F6163A:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (!f.zf) goto L_F61790;
    goto L_F61643;
L_F61643:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_F61659;
    goto L_F61648;
L_F61648:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E774u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF61656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F61659:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F61696;
    goto L_F6166B;
L_F6166B:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F61677;
    goto L_F61672;
L_F61672:
    edi = (uint32_t)((uint32_t)0x4u);
L_F61677:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6168Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
L_F61696:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F616A8;
    goto L_F616A6;
L_F616A6:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F616A8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF616B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F616CF;
    goto L_F616BE;
L_F616BE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF616CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F616CF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F616D8;
    goto L_F616D3;
L_F616D3:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F616DF;
L_F616D8:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F616DF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_F616EF;
    goto L_F616EA;
L_F616EA:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_F6176E;
    goto L_F616EF;
L_F616EF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F61722;
    goto L_F616F7;
L_F616F7:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F61703;
    goto L_F616FE;
L_F616FE:
    edi = (uint32_t)((uint32_t)0x4u);
L_F61703:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
L_F61722:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F61734;
    goto L_F61732;
L_F61732:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F61734:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6173Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6175B;
    goto L_F6174A;
L_F6174A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF61758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F6175B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F61764;
    goto L_F6175F;
L_F6175F:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F6176B;
L_F61764:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F6176B:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
L_F6176E:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61778u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F61790;
    goto L_F6177F;
L_F6177F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E78Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF6178Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F61790:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F617C6;
    goto L_F6179B;
L_F6179B:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F617A7;
    goto L_F617A2;
L_F617A2:
    edi = (uint32_t)((uint32_t)0x4u);
L_F617A7:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF617BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)0x1u);
L_F617C6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F617D8;
    goto L_F617D6;
L_F617D6:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F617D8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF617E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F617FF;
    goto L_F617EE;
L_F617EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF617FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F617FF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6180E;
    goto L_F61803;
L_F61803:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F615ED;
L_F6180E:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x18u)), edi, &f)));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    goto L_F615ED;
L_F6181D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF6182Au; SPILL(); f_F73ED4(c); RELOAD();
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x105u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F6183B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F61865;
    goto L_F61849;
L_F61849:
    esp = (uint32_t)((uint32_t)(esp));
L_F61850:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*2 + 0xFFFFFFD0u));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F61850;
    goto L_F61865;
L_F61865:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x104u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F61870:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0xF6187Bu; SPILL(); f_F61290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x104u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F61886:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F618B3;
    goto L_F61896;
L_F61896:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFD0u));
    (void)sub32(edx, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_F618AD;
    goto L_F618A1;
L_F618A1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFD0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, edi, &f));
L_F618AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F61896;
    goto L_F618B3;
L_F618B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x104u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F618BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF612F0u: goto L_F612F0; case 0xF61324u: goto L_F61324; case 0xF61335u: goto L_F61335; case 0xF61339u: goto L_F61339; case 0xF6133Eu: goto L_F6133E; case 0xF61345u: goto L_F61345; case 0xF61352u: goto L_F61352; case 0xF61364u: goto L_F61364; case 0xF61374u: goto L_F61374; case 0xF61384u: goto L_F61384; case 0xF61390u: goto L_F61390; case 0xF613A2u: goto L_F613A2; case 0xF613AAu: goto L_F613AA; case 0xF613B1u: goto L_F613B1; case 0xF613B6u: goto L_F613B6; case 0xF613D4u: goto L_F613D4; case 0xF613E4u: goto L_F613E4; case 0xF613E6u: goto L_F613E6; case 0xF613FCu: goto L_F613FC; case 0xF6140Du: goto L_F6140D; case 0xF61411u: goto L_F61411; case 0xF6141Cu: goto L_F6141C; case 0xF6142Bu: goto L_F6142B; case 0xF6143Cu: goto L_F6143C; case 0xF61441u: goto L_F61441; case 0xF6144Du: goto L_F6144D; case 0xF61455u: goto L_F61455; case 0xF6145Cu: goto L_F6145C; case 0xF61461u: goto L_F61461; case 0xF6147Bu: goto L_F6147B; case 0xF6148Bu: goto L_F6148B; case 0xF6148Eu: goto L_F6148E; case 0xF6149Bu: goto L_F6149B; case 0xF614A2u: goto L_F614A2; case 0xF614B8u: goto L_F614B8; case 0xF614C9u: goto L_F614C9; case 0xF614CDu: goto L_F614CD; case 0xF614D2u: goto L_F614D2; case 0xF614D9u: goto L_F614D9; case 0xF614F8u: goto L_F614F8; case 0xF61500u: goto L_F61500; case 0xF6150Bu: goto L_F6150B; case 0xF61512u: goto L_F61512; case 0xF61517u: goto L_F61517; case 0xF61535u: goto L_F61535; case 0xF61545u: goto L_F61545; case 0xF61547u: goto L_F61547; case 0xF6155Du: goto L_F6155D; case 0xF6156Eu: goto L_F6156E; case 0xF61572u: goto L_F61572; case 0xF61577u: goto L_F61577; case 0xF6157Eu: goto L_F6157E; case 0xF61596u: goto L_F61596; case 0xF615A0u: goto L_F615A0; case 0xF615AAu: goto L_F615AA; case 0xF615B2u: goto L_F615B2; case 0xF615B9u: goto L_F615B9; case 0xF615BEu: goto L_F615BE; case 0xF615D8u: goto L_F615D8; case 0xF615E8u: goto L_F615E8; case 0xF615EDu: goto L_F615ED; case 0xF615F9u: goto L_F615F9; case 0xF61609u: goto L_F61609; case 0xF61612u: goto L_F61612; case 0xF6161Bu: goto L_F6161B; case 0xF61622u: goto L_F61622; case 0xF6162Au: goto L_F6162A; case 0xF6162Fu: goto L_F6162F; case 0xF61632u: goto L_F61632; case 0xF6163Au: goto L_F6163A; case 0xF61643u: goto L_F61643; case 0xF61648u: goto L_F61648; case 0xF61659u: goto L_F61659; case 0xF6166Bu: goto L_F6166B; case 0xF61672u: goto L_F61672; case 0xF61677u: goto L_F61677; case 0xF61696u: goto L_F61696; case 0xF616A6u: goto L_F616A6; case 0xF616A8u: goto L_F616A8; case 0xF616BEu: goto L_F616BE; case 0xF616CFu: goto L_F616CF; case 0xF616D3u: goto L_F616D3; case 0xF616D8u: goto L_F616D8; case 0xF616DFu: goto L_F616DF; case 0xF616EAu: goto L_F616EA; case 0xF616EFu: goto L_F616EF; case 0xF616F7u: goto L_F616F7; case 0xF616FEu: goto L_F616FE; case 0xF61703u: goto L_F61703; case 0xF61722u: goto L_F61722; case 0xF61732u: goto L_F61732; case 0xF61734u: goto L_F61734; case 0xF6174Au: goto L_F6174A; case 0xF6175Bu: goto L_F6175B; case 0xF6175Fu: goto L_F6175F; case 0xF61764u: goto L_F61764; case 0xF6176Bu: goto L_F6176B; case 0xF6176Eu: goto L_F6176E; case 0xF6177Fu: goto L_F6177F; case 0xF61790u: goto L_F61790; case 0xF6179Bu: goto L_F6179B; case 0xF617A2u: goto L_F617A2; case 0xF617A7u: goto L_F617A7; case 0xF617C6u: goto L_F617C6; case 0xF617D6u: goto L_F617D6; case 0xF617D8u: goto L_F617D8; case 0xF617EEu: goto L_F617EE; case 0xF617FFu: goto L_F617FF; case 0xF61803u: goto L_F61803; case 0xF6180Eu: goto L_F6180E; case 0xF6181Du: goto L_F6181D; case 0xF6183Bu: goto L_F6183B; case 0xF61849u: goto L_F61849; case 0xF61850u: goto L_F61850; case 0xF61865u: goto L_F61865; case 0xF61870u: goto L_F61870; case 0xF61886u: goto L_F61886; case 0xF61896u: goto L_F61896; case 0xF618A1u: goto L_F618A1; case 0xF618ADu: goto L_F618AD; case 0xF618B3u: goto L_F618B3; case 0xF618BEu: goto L_F618BE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F618C6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F618C6:
    edi = (uint32_t)(edi);
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x1Du), &f);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sbb8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    TS8((uint32_t)(eax + 0x18u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x18u)), ((uint8_t)(edx >> 8)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x1Du), &f);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sbb8(((uint8_t)(edx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    TS8((uint32_t)(esi + 0xCC00F618u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xCC00F618u)), ((uint8_t)eax), &f)));
    SPILL(); rt_int3(c, 0xF618DDu);
    { SPILL(); rt_call(c, 0xF618DEu); return; }
}

void f_F618E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F618E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_F618E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x30u)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F61919;
    goto L_F618F4;
L_F618F4:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F61900;
    goto L_F618FB;
L_F618FB:
    edi = (uint32_t)((uint32_t)0x4u);
L_F61900:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF61913u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
L_F61919:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F6192B;
    goto L_F61929;
L_F61929:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_F6192B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF61934u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61952;
    goto L_F61941;
L_F61941:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = 0xF8E634u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6194Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F61952:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F6195B;
    goto L_F61956;
L_F61956:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    goto L_F61966;
L_F6195B:
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
L_F61966:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x18u)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61973u; SPILL(); f_F73644(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F618E9;
    goto L_F6197E;
L_F6197E:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x5Fu, &f);
    if (f.zf) goto L_F618E9;
    goto L_F61988;
L_F61988:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F619B6;
    goto L_F61990;
L_F61990:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F6199C;
    goto L_F61997;
L_F61997:
    edi = (uint32_t)((uint32_t)0x4u);
L_F6199C:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF619B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
L_F619B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    if (f.zf) goto L_F619C9;
    goto L_F619C6;
L_F619C6:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_F619C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF619D3u; SPILL(); f_F60B00(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F619E1;
    goto L_F619DA;
L_F619DA:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (!f.zf) goto L_F619E7;
    goto L_F619E1;
L_F619E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
L_F619E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F619F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F619F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F61A20;
    goto L_F619FB;
L_F619FB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F61A08;
    goto L_F61A03;
L_F61A03:
    edi = (uint32_t)((uint32_t)0x4u);
L_F61A08:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF61A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F61A20:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (f.zf) goto L_F61A3A;
    goto L_F61A2F;
L_F61A2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F61A3A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F61A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61A79;
    goto L_F61A50;
L_F61A50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    if (f.zf) goto L_F61A73;
    goto L_F61A5F;
L_F61A5F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F61A73;
    goto L_F61A67;
L_F61A67:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61A73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61A73:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x44u)), &f);
    if ((f.sf != f.of)) goto L_F61A50;
    goto L_F61A79;
L_F61A79:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61AA9;
    goto L_F61A80;
L_F61A80:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    if (f.zf) goto L_F61AA3;
    goto L_F61A8F;
L_F61A8F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F61AA3;
    goto L_F61A97;
L_F61A97:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61AA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61AA3:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4Cu)), &f);
    if ((f.sf != f.of)) goto L_F61A80;
    goto L_F61AA9;
L_F61AA9:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61AD9;
    goto L_F61AB0;
L_F61AB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    if (f.zf) goto L_F61AD3;
    goto L_F61ABF;
L_F61ABF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F61AD3;
    goto L_F61AC7;
L_F61AC7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61AD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61AD3:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x54u)), &f);
    if ((f.sf != f.of)) goto L_F61AB0;
    goto L_F61AD9;
L_F61AD9:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61B2F;
    goto L_F61AE3;
L_F61AE3:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61B03;
    goto L_F61AF1;
L_F61AF1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F61B03;
    goto L_F61AF9;
L_F61AF9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61B03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61B03:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61B20;
    goto L_F61B0C;
L_F61B0C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F61B20;
    goto L_F61B14;
L_F61B14:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61B20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61B20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F61AE3;
    goto L_F61B2F;
L_F61B2F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61B6B;
    goto L_F61B36;
L_F61B36:
    edi = (uint32_t)(logic32(0, &f));
    goto L_F61B40;
L_F61B40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61B62;
    goto L_F61B4C;
L_F61B4C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F61B62;
    goto L_F61B55;
L_F61B55:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61B62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61B62:
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F61B40;
    goto L_F61B6B;
L_F61B6B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61B75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61B85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F61B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61B90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x44u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F61BD4;
    goto L_F61B9B;
L_F61B9B:
    goto L_F61BA0;
L_F61BA0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61BCE;
    goto L_F61BC2;
L_F61BC2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F61BCE;
    goto L_F61BC7;
L_F61BC7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61BCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61BCE:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x44u)), &f);
    if ((f.sf != f.of)) goto L_F61BA0;
    goto L_F61BD4;
L_F61BD4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F61BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61BE0:
    eax = (uint32_t)((uint32_t)0x8002000u);
    esp += 4; SPILL(); return;
}

void f_F61BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61BF0:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61C81;
    goto L_F61C00;
L_F61C00:
    if (f.zf) goto L_F61C7B;
    goto L_F61C02;
L_F61C02:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61C45;
    goto L_F61C07;
L_F61C07:
    if (f.zf) goto L_F61C3F;
    goto L_F61C09;
L_F61C09:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_F61CEA;
    goto L_F61C13;
L_F61C13:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF61D0Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF61CF4u)); goto L_dispatch; }
L_F61C21:
    eax = (uint32_t)((uint32_t)0xF8E578u);
    esp += 4; SPILL(); return;
L_F61C27:
    eax = (uint32_t)((uint32_t)0xF8E7F8u);
    esp += 4; SPILL(); return;
L_F61C2D:
    eax = (uint32_t)((uint32_t)0xF8C728u);
    esp += 4; SPILL(); return;
L_F61C33:
    eax = (uint32_t)((uint32_t)0xF8C75Cu);
    esp += 4; SPILL(); return;
L_F61C39:
    eax = (uint32_t)((uint32_t)0xF8C750u);
    esp += 4; SPILL(); return;
L_F61C3F:
    eax = (uint32_t)((uint32_t)0xF8E800u);
    esp += 4; SPILL(); return;
L_F61C45:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61C6E;
    goto L_F61C4C;
L_F61C4C:
    if (f.zf) goto L_F61C68;
    goto L_F61C4E;
L_F61C4E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_F61C62;
    goto L_F61C53;
L_F61C53:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_F61CEA;
    goto L_F61C5C;
L_F61C5C:
    eax = (uint32_t)((uint32_t)0xF8E824u);
    esp += 4; SPILL(); return;
L_F61C62:
    eax = (uint32_t)((uint32_t)0xF8DA94u);
    esp += 4; SPILL(); return;
L_F61C68:
    eax = (uint32_t)((uint32_t)0xF8E580u);
    esp += 4; SPILL(); return;
L_F61C6E:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_F61CEA;
    goto L_F61C75;
L_F61C75:
    eax = (uint32_t)((uint32_t)0xF8E814u);
    esp += 4; SPILL(); return;
L_F61C7B:
    eax = (uint32_t)((uint32_t)0xF8E808u);
    esp += 4; SPILL(); return;
L_F61C81:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61CBA;
    goto L_F61C88;
L_F61C88:
    if (f.zf) goto L_F61CB4;
    goto L_F61C8A;
L_F61C8A:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61CA7;
    goto L_F61C91;
L_F61C91:
    if (f.zf) goto L_F61C68;
    goto L_F61C93;
L_F61C93:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_F61C5C;
    goto L_F61C9A;
L_F61C9A:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (!f.zf) goto L_F61CEA;
    goto L_F61CA1;
L_F61CA1:
    eax = (uint32_t)((uint32_t)0xF8E830u);
    esp += 4; SPILL(); return;
L_F61CA7:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (!f.zf) goto L_F61CEA;
    goto L_F61CAE;
L_F61CAE:
    eax = (uint32_t)((uint32_t)0xF8E600u);
    esp += 4; SPILL(); return;
L_F61CB4:
    eax = (uint32_t)((uint32_t)0xF8D890u);
    esp += 4; SPILL(); return;
L_F61CBA:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F61CE3;
    goto L_F61CC1;
L_F61CC1:
    if (f.zf) goto L_F61CDD;
    goto L_F61CC3;
L_F61CC3:
    (void)sub32(eax, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_F61CD7;
    goto L_F61CCA;
L_F61CCA:
    (void)sub32(eax, (uint32_t)0x20000u, &f);
    if (!f.zf) goto L_F61CEA;
    goto L_F61CD1;
L_F61CD1:
    eax = (uint32_t)((uint32_t)0xF8E838u);
    esp += 4; SPILL(); return;
L_F61CD7:
    eax = (uint32_t)((uint32_t)0xF8DA24u);
    esp += 4; SPILL(); return;
L_F61CDD:
    eax = (uint32_t)((uint32_t)0xF8E840u);
    esp += 4; SPILL(); return;
L_F61CE3:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (f.zf) goto L_F61CED;
    goto L_F61CEA;
L_F61CEA:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F61CED:
    eax = (uint32_t)((uint32_t)0xF8C738u);
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF61BF0u: goto L_F61BF0; case 0xF61C00u: goto L_F61C00; case 0xF61C02u: goto L_F61C02; case 0xF61C07u: goto L_F61C07; case 0xF61C09u: goto L_F61C09; case 0xF61C13u: goto L_F61C13; case 0xF61C21u: goto L_F61C21; case 0xF61C27u: goto L_F61C27; case 0xF61C2Du: goto L_F61C2D; case 0xF61C33u: goto L_F61C33; case 0xF61C39u: goto L_F61C39; case 0xF61C3Fu: goto L_F61C3F; case 0xF61C45u: goto L_F61C45; case 0xF61C4Cu: goto L_F61C4C; case 0xF61C4Eu: goto L_F61C4E; case 0xF61C53u: goto L_F61C53; case 0xF61C5Cu: goto L_F61C5C; case 0xF61C62u: goto L_F61C62; case 0xF61C68u: goto L_F61C68; case 0xF61C6Eu: goto L_F61C6E; case 0xF61C75u: goto L_F61C75; case 0xF61C7Bu: goto L_F61C7B; case 0xF61C81u: goto L_F61C81; case 0xF61C88u: goto L_F61C88; case 0xF61C8Au: goto L_F61C8A; case 0xF61C91u: goto L_F61C91; case 0xF61C93u: goto L_F61C93; case 0xF61C9Au: goto L_F61C9A; case 0xF61CA1u: goto L_F61CA1; case 0xF61CA7u: goto L_F61CA7; case 0xF61CAEu: goto L_F61CAE; case 0xF61CB4u: goto L_F61CB4; case 0xF61CBAu: goto L_F61CBA; case 0xF61CC1u: goto L_F61CC1; case 0xF61CC3u: goto L_F61CC3; case 0xF61CCAu: goto L_F61CCA; case 0xF61CD1u: goto L_F61CD1; case 0xF61CD7u: goto L_F61CD7; case 0xF61CDDu: goto L_F61CDD; case 0xF61CE3u: goto L_F61CE3; case 0xF61CEAu: goto L_F61CEA; case 0xF61CEDu: goto L_F61CED; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F61D0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61D0C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050502u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCC0405u, &f));
    SPILL(); rt_int3(c, 0xF61D1Eu);
    { SPILL(); rt_call(c, 0xF61D1Fu); return; }
}

void f_F61D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61D20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ecx + 0x18u))), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F61D7B;
    goto L_F61D3C;
L_F61D3C:
    esp = (uint32_t)((uint32_t)(esp));
L_F61D40:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_F61D50;
    goto L_F61D44;
L_F61D44:
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F61D40;
    goto L_F61D4D;
L_F61D4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F61D50:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F61D5C;
    goto L_F61D57;
L_F61D57:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    goto L_F61D5E;
L_F61D5C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F61D5E:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x8u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61D6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61D7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61D7B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F61D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F61DA0;
    goto L_F61D94;
L_F61D94:
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F61DA0;
    goto L_F61D9B;
L_F61D9B:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_F61DA2;
L_F61DA0:
    edi = (uint32_t)(logic32(0, &f));
L_F61DA2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_F61E02;
    goto L_F61DAA;
L_F61DAA:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61DC4;
    goto L_F61DB2;
L_F61DB2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F61DC4;
    goto L_F61DBA;
L_F61DBA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61DC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61DC4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5000002u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + ecx + 0x1Cu)));
    if (f.zf) goto L_F61DEF;
    goto L_F61DDD;
L_F61DDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F61DEF;
    goto L_F61DE5;
L_F61DE5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61DEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61DEF:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5000002u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F61E02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F61E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F61E53;
    goto L_F61E19;
L_F61E19:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61E29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F61E44;
    goto L_F61E30;
L_F61E30:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8E990u));
L_F61E44:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F61E53:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F61E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F61E84;
    goto L_F61E73;
L_F61E73:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F61E84:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F61E9A;
    goto L_F61E8A;
L_F61E8A:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61E9A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F61EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61EB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F61EC6;
    goto L_F61EBC;
L_F61EBC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
L_F61EC6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61ECEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF61EDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F61EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F61F0C;
    goto L_F61EEA;
L_F61EEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61F07u; SPILL(); f_F67E30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F61F0C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F61F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61F20:
    eax = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_F61F29;
    goto L_F61F26;
L_F61F26:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_F61F29:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F61F3E;
    goto L_F61F2D;
L_F61F2D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F61F30:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F61F26;
    goto L_F61F37;
L_F61F37:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F61F30;
    goto L_F61F3B;
L_F61F3B:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F61F3E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F61F5F;
    goto L_F61F45;
L_F61F45:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F61F58;
    goto L_F61F51;
L_F61F51:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF61F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F61F58:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_F61F5F:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_F61F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F61F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F61FA3;
    goto L_F61F8B;
L_F61F8B:
    { uint32_t v_ = 0xF8E850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61F95u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F61FA3:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F61FC0;
    goto L_F61FA8;
L_F61FA8:
    { uint32_t v_ = 0xF8E87Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF61FB2u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F61FC0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF61FE0u; SPILL(); f_F4BF30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62024;
    goto L_F61FFB;
L_F61FFB:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8010000u);
    esp -= 4; M32(esp) = 0xF62011u; SPILL(); f_F61E10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    goto L_F6202A;
L_F62024:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
L_F6202A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6204D;
    goto L_F6204A;
L_F6204A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F6204D:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62065;
    goto L_F62056;
L_F62056:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62065;
    goto L_F6205E;
L_F6205E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62065u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62065:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F62082;
    goto L_F6206B;
L_F6206B:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62082;
    goto L_F62074;
L_F62074:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F62082;
    goto L_F62079;
L_F62079:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62082u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62082:
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F620E1;
    goto L_F6208C;
L_F6208C:
    esp = (uint32_t)((uint32_t)(esp));
L_F62090:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F620C3;
    goto L_F620BE;
L_F620BE:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F620C3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F620DB;
    goto L_F620CC;
L_F620CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F620DB;
    goto L_F620D4;
L_F620D4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF620DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F620DB:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_F62090;
    goto L_F620E1;
L_F620E1:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6211F;
    goto L_F620E8;
L_F620E8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62119;
    goto L_F6210D;
L_F6210D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62119;
    goto L_F62112;
L_F62112:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62119u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62119:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_F620E8;
    goto L_F6211F;
L_F6211F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6214F;
    goto L_F62149;
L_F62149:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6214F:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62163;
    goto L_F62157;
L_F62157:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62163;
    goto L_F6215C;
L_F6215C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62163u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62163:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(ebx + 0x4Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(ebx + 0x50u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx + 0x40u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62228;
    goto L_F6219E;
L_F6219E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x60u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F621E9;
    goto L_F621BB;
L_F621BB:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F621C7;
    goto L_F621C2;
L_F621C2:
    esi = (uint32_t)((uint32_t)0x4u);
L_F621C7:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF621E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(esi));
L_F621E9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x58u)), &f));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)(edx));
    if (f.zf) goto L_F62212;
    goto L_F621FC;
L_F621FC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_F62212:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x84u)), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x40u)), &f);
    if ((f.sf != f.of)) goto L_F6219E;
    goto L_F62228;
L_F62228:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)((uint32_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F62240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F62270;
    goto L_F62256;
L_F62256:
    { uint32_t v_ = 0xF8E8ACu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62262u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F62265:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F62270:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F6228E;
    goto L_F62274;
L_F62274:
    { uint32_t v_ = 0xF8E8C4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62280u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F6228E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebx + 0x20u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF622B6u; SPILL(); f_F6F220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F62265;
    goto L_F622BA;
L_F622BA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F622F2;
    goto L_F622EC;
L_F622EC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F622F2:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62306;
    goto L_F622FA;
L_F622FA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62306;
    goto L_F622FF;
L_F622FF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62306u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62306:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0x40u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_F62375;
    goto L_F6234E;
L_F6234E:
    esi = (uint32_t)((uint32_t)(ebx + 0x80u));
L_F62354:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF62366u; SPILL(); f_F63DB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x5Cu)), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x40u)), &f);
    if ((f.sf != f.of)) goto L_F62354;
    goto L_F62375;
L_F62375:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(eax + 0xCu));
    (void)sub32(ecx, (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F62391;
    goto L_F6238E;
L_F6238E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_F62391:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F623B9;
    goto L_F623B4;
L_F623B4:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F623B9:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F623CE;
    goto L_F623C2;
L_F623C2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F623CE;
    goto L_F623C7;
L_F623C7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF623CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F623CE:
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62472;
    goto L_F623DF;
L_F623DF:
    goto L_F623E4;
L_F623E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F623E4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6241D;
    goto L_F62418;
L_F62418:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F6241D:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62435;
    goto L_F62426;
L_F62426:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62435;
    goto L_F6242E;
L_F6242E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62435u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62435:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62462;
    goto L_F62456;
L_F62456:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62462;
    goto L_F6245B;
L_F6245B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62462:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_F623E1;
    goto L_F62472;
L_F62472:
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx + 0x50u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F6248A;
    goto L_F6247F;
L_F6247F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF6248Au; SPILL(); f_F6D570(c); RELOAD();
L_F6248A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F624A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F624A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6257C;
    goto L_F624BE;
L_F624BE:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_F6257C;
    goto L_F624CC;
L_F624CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    if (f.zf) goto L_F624F1;
    goto L_F624EE;
L_F624EE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F624F1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F6253A;
    goto L_F624FC;
L_F624FC:
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F62508;
    goto L_F62503;
L_F62503:
    edi = (uint32_t)((uint32_t)0x4u);
L_F62508:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6252Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
L_F6253A:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F62557;
    goto L_F6254B;
L_F6254B:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F62569;
    goto L_F62554;
L_F62554:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F62557:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F62569;
    goto L_F6255B;
L_F6255B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F62569;
    goto L_F62560;
L_F62560:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62569:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(esp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_F624CC;
    goto L_F6257C;
L_F6257C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F62590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_F62657;
    goto L_F625AC;
L_F625AC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F62657;
    goto L_F625B6;
L_F625B6:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp = (uint32_t)((uint32_t)(esp));
L_F625C0:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F625D5;
    goto L_F625C5;
L_F625C5:
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (f.cf) goto L_F625D5;
    goto L_F625C9;
L_F625C9:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F625E6;
    goto L_F625CF;
L_F625CF:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_F625D5:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_F625C0;
    goto L_F625DD;
L_F625DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F625E6:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(ecx + ecx*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi + 0x10u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    ecx = (uint32_t)((uint32_t)(eax + ecx*8));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F6262B;
    goto L_F62626;
L_F62626:
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F6262B:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62643;
    goto L_F62634;
L_F62634:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F62643;
    goto L_F6263C;
L_F6263C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62643:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F62657:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F62660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFF90u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_F626BE;
    goto L_F62681;
L_F62681:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_F62682:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x4u)));
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F6269A;
    goto L_F62695;
L_F62695:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_F626AD;
L_F6269A:
    if ((f.sf == f.of)) goto L_F626CA;
    goto L_F6269C;
L_F6269C:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_F626AA;
    goto L_F626A1;
L_F626A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xCu)), edi, &f);
    if ((f.sf == f.of)) goto L_F626B4;
    goto L_F626AA;
L_F626AA:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F626AD:
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62682;
    goto L_F626B1;
L_F626B1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
L_F626B4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F626BE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F626CA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F626E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F626E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D7F4u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F62705;
    goto L_F626F0;
L_F626F0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F62702;
    goto L_F626FB;
L_F626FB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62702:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_F62705:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F62721;
    goto L_F6270C;
L_F6270C:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F6271E;
    goto L_F62717;
L_F62717:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6271Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6271E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_F62721:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F62755;
    goto L_F6272A;
L_F6272A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F6273C;
    goto L_F62734;
L_F62734:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62742;
L_F6273C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62742:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F6274F;
    goto L_F62749;
L_F62749:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F6274F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
L_F62755:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F6276F;
    goto L_F62762;
L_F62762:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
L_F6276F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F62780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF6278Bu; SPILL(); f_F627B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F627A0;
    goto L_F62791;
L_F62791:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF627A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F627A0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F627B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F627B0:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8E974u));
    if (!f.zf) goto L_F627EC;
    goto L_F627BF;
L_F627BF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F627D3;
    goto L_F627CB;
L_F627CB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F627D9;
L_F627D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F627D9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F627E6;
    goto L_F627E0;
L_F627E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F627E6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
L_F627EC:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62807;
    goto L_F627F5;
L_F627F5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F62807;
    goto L_F627FD;
L_F627FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62807u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62807:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F62822;
    goto L_F62810;
L_F62810:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F62822;
    goto L_F62818;
L_F62818:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62822u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62822:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F62840;
    goto L_F6282F;
L_F6282F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F62840:
    esp += 4; SPILL(); return;
}

void f_F62850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62921;
    goto L_F62861;
L_F62861:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62878u; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x48u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62882u; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF6288Cu; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62896u; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF628A0u; SPILL(); f_F66D80(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F628BA;
    goto L_F628A7;
L_F628A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + ebx*8));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF628B4u; SPILL(); f_F66D80(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x24u)), &f);
    if (f.cf) goto L_F628A7;
    goto L_F628BA;
L_F628BA:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F628DF;
    goto L_F628C1;
L_F628C1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
L_F628C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + ecx + 0x8u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF628D5u; SPILL(); f_F66D80(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2Cu, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x6Cu)), &f);
    if ((f.sf != f.of)) goto L_F628C4;
    goto L_F628DF;
L_F628DF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F628F6;
    goto L_F628EE;
L_F628EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F628FC;
L_F628F6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F628FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62909;
    goto L_F62903;
L_F62903:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62909:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F6291D;
    goto L_F6291A;
L_F6291A:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F6291D:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62921:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F629A5;
    goto L_F6293D;
L_F6293D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F62963;
    goto L_F62950;
L_F62950:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    esp -= 4; M32(esp) = 0xF6295Eu; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_F62950;
    goto L_F62963;
L_F62963:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62979;
    goto L_F62971;
L_F62971:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F6297F;
L_F62979:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F6297F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F6298C;
    goto L_F62986;
L_F62986:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F6298C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F629A3;
    goto L_F629A0;
L_F629A0:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F629A3:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_F629A5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F629B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F629B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62A51;
    goto L_F629C1;
L_F629C1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F629DC;
    goto L_F629D4;
L_F629D4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF629DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F629DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F62A13;
    goto L_F629E3;
L_F629E3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_F629F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + eax + 0x8u));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF629FEu; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62A0Au; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F629F0;
    goto L_F62A12;
L_F62A12:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F62A13:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62A27;
    goto L_F62A1F;
L_F62A1F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62A2D;
L_F62A27:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62A2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62A3A;
    goto L_F62A34;
L_F62A34:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62A3A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62A4E;
    goto L_F62A4B;
L_F62A4B:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62A4E:
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62A51:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62B66;
    goto L_F62A71;
L_F62A71:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62A89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F62A9A;
    goto L_F62A92;
L_F62A92:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62A9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62A9A:
    eax = (uint32_t)((uint32_t)(esi + 0xC8u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62AA7u; SPILL(); f_F66D80(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F62AD9;
    goto L_F62AAF;
L_F62AAF:
L_F62AB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62ABCu; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + eax + 0x8u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62ACAu; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x24u)), &f);
    if (f.cf) goto L_F62AB0;
    goto L_F62AD9;
L_F62AD9:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F62B0C;
    goto L_F62AE3;
L_F62AE3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62AEFu; SPILL(); f_F66D80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + ebx + 0x8u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62AFDu; SPILL(); f_F66D80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x30u)), &f);
    if (f.cf) goto L_F62AE3;
    goto L_F62B0C;
L_F62B0C:
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x12u);
L_F62B16:
    edx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62B1Fu; SPILL(); f_F66D80(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F62B16;
    goto L_F62B27;
L_F62B27:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62B3B;
    goto L_F62B33;
L_F62B33:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62B41;
L_F62B3B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62B41:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62B4E;
    goto L_F62B48;
L_F62B48:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62B4E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62B62;
    goto L_F62B5F;
L_F62B5F:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62B62:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62B66:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62BF5;
    goto L_F62B7D;
L_F62B7D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62B94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F62BB7;
    goto L_F62B9E;
L_F62B9E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_F62BA5:
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62BAEu; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F62BA5;
    goto L_F62BB6;
L_F62BB6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F62BB7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62BCB;
    goto L_F62BC3;
L_F62BC3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62BD1;
L_F62BCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62BD1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62BDE;
    goto L_F62BD8;
L_F62BD8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62BDE:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62BF2;
    goto L_F62BEF;
L_F62BEF:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62BF2:
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62BF5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62C7D;
    goto L_F62C0D;
L_F62C0D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if ((f.cf || f.zf)) goto L_F62C34;
    goto L_F62C21;
L_F62C21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62C2Eu; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x24u)), &f);
    if (f.cf) goto L_F62C21;
    goto L_F62C34;
L_F62C34:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62C3Eu; SPILL(); f_F66D80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62C52;
    goto L_F62C4A;
L_F62C4A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62C58;
L_F62C52:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62C58:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62C65;
    goto L_F62C5F;
L_F62C5F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62C65:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62C79;
    goto L_F62C76;
L_F62C76:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62C79:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62C7D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62D22;
    goto L_F62CA1;
L_F62CA1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62CC8;
    goto L_F62CB5;
L_F62CB5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62CC2u; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x44u)), &f);
    if ((f.sf != f.of)) goto L_F62CB5;
    goto L_F62CC8;
L_F62CC8:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62CE3;
    goto L_F62CCF;
L_F62CCF:
L_F62CD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62CDDu; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x54u)), &f);
    if ((f.sf != f.of)) goto L_F62CD0;
    goto L_F62CE3;
L_F62CE3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62CF7;
    goto L_F62CEF;
L_F62CEF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62CFD;
L_F62CF7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62CFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62D0A;
    goto L_F62D04;
L_F62D04:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62D0A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62D1E;
    goto L_F62D1B;
L_F62D1B:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62D1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62D22:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62DE6;
    goto L_F62D41;
L_F62D41:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F62D5B;
    goto L_F62D50;
L_F62D50:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62D5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62D5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62D6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x5Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62D88;
    goto L_F62D74;
L_F62D74:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + ebx*8));
    esp -= 4; M32(esp) = 0xF62D82u; SPILL(); f_F66D80(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F62D74;
    goto L_F62D88;
L_F62D88:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x64u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F62DA4;
    goto L_F62D8F;
L_F62D8F:
L_F62D90:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*8));
    esp -= 4; M32(esp) = 0xF62D9Eu; SPILL(); f_F66D80(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F62D90;
    goto L_F62DA4;
L_F62DA4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62DBA;
    goto L_F62DB2;
L_F62DB2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62DC0;
L_F62DBA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62DC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62DCD;
    goto L_F62DC7;
L_F62DC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62DCD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62DE4;
    goto L_F62DE1;
L_F62DE1:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62DE4:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_F62DE6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62E63;
    goto L_F62DFD;
L_F62DFD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), edi, &f);
    if ((f.cf || f.zf)) goto L_F62E24;
    goto L_F62E11;
L_F62E11:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF62E1Eu; SPILL(); f_F66D80(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2Cu)), &f);
    if (f.cf) goto L_F62E11;
    goto L_F62E24;
L_F62E24:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62E38;
    goto L_F62E30;
L_F62E30:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62E3E;
L_F62E38:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62E3E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62E4B;
    goto L_F62E45;
L_F62E45:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62E4B:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62E5F;
    goto L_F62E5C;
L_F62E5C:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62E5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F62E63:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62ED6;
    goto L_F62E7D;
L_F62E7D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), eax, &f);
    if (!f.zf) goto L_F62E98;
    goto L_F62E91;
L_F62E91:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF62E98u; SPILL(); f_F66D80(c); RELOAD();
L_F62E98:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F62EAC;
    goto L_F62EA4;
L_F62EA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62EB2;
L_F62EAC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62EB2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62EBF;
    goto L_F62EB9;
L_F62EB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F62EBF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F62ED3;
    goto L_F62ED0;
L_F62ED0:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62ED3:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F62ED6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F62F4C;
    goto L_F62EED;
L_F62EED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F62F08;
    goto L_F62F00;
L_F62F00:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62F08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F62F08:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F62F1A;
    goto L_F62F12;
L_F62F12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F62F20;
L_F62F1A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F62F20:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F62F2D;
    goto L_F62F27;
L_F62F27:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F62F2D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F62F49;
    goto L_F62F46;
L_F62F46:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
L_F62F49:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F62F4C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F62F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F62F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0xF8E8E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62F7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF62F89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F62FB6;
    goto L_F62F92;
L_F62F92:
    if (f.zf) goto L_F62FD6;
    goto L_F62F94;
L_F62F94:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F62FAD;
    goto L_F62F9B;
L_F62F9B:
    if (f.zf) goto L_F62FD6;
    goto L_F62F9D;
L_F62F9D:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F62FD6;
    goto L_F62FA4;
L_F62FA4:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F62FD6;
    goto L_F62FAB;
L_F62FAB:
    goto L_F6300D;
L_F62FAD:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F62FD6;
    goto L_F62FB4;
L_F62FB4:
    goto L_F6300D;
L_F62FB6:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F62FCF;
    goto L_F62FBD;
L_F62FBD:
    if (f.zf) goto L_F62FD6;
    goto L_F62FBF;
L_F62FBF:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F62FD6;
    goto L_F62FC6;
L_F62FC6:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F62FD6;
    goto L_F62FCD;
L_F62FCD:
    goto L_F6300D;
L_F62FCF:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F6300D;
    goto L_F62FD6;
L_F62FD6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F6300D;
    goto L_F62FE2;
L_F62FE2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF62FEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6300D;
    goto L_F62FEF;
L_F62FEF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6300Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6300D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E8ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6301Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63027u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63054;
    goto L_F63030;
L_F63030:
    if (f.zf) goto L_F63074;
    goto L_F63032;
L_F63032:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6304B;
    goto L_F63039;
L_F63039:
    if (f.zf) goto L_F63074;
    goto L_F6303B;
L_F6303B:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63074;
    goto L_F63042;
L_F63042:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63074;
    goto L_F63049;
L_F63049:
    goto L_F630AB;
L_F6304B:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63074;
    goto L_F63052;
L_F63052:
    goto L_F630AB;
L_F63054:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6306D;
    goto L_F6305B;
L_F6305B:
    if (f.zf) goto L_F63074;
    goto L_F6305D;
L_F6305D:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63074;
    goto L_F63064;
L_F63064:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63074;
    goto L_F6306B;
L_F6306B:
    goto L_F630AB;
L_F6306D:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F630AB;
    goto L_F63074;
L_F63074:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F630AB;
    goto L_F63080;
L_F63080:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F630AB;
    goto L_F6308D;
L_F6308D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF630A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF630ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F630AB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E8FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF630BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF630C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F630F2;
    goto L_F630CE;
L_F630CE:
    if (f.zf) goto L_F63112;
    goto L_F630D0;
L_F630D0:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F630E9;
    goto L_F630D7;
L_F630D7:
    if (f.zf) goto L_F63112;
    goto L_F630D9;
L_F630D9:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63112;
    goto L_F630E0;
L_F630E0:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63112;
    goto L_F630E7;
L_F630E7:
    goto L_F63149;
L_F630E9:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63112;
    goto L_F630F0;
L_F630F0:
    goto L_F63149;
L_F630F2:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6310B;
    goto L_F630F9;
L_F630F9:
    if (f.zf) goto L_F63112;
    goto L_F630FB;
L_F630FB:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63112;
    goto L_F63102;
L_F63102:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63112;
    goto L_F63109;
L_F63109:
    goto L_F63149;
L_F6310B:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63149;
    goto L_F63112;
L_F63112:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63149;
    goto L_F6311E;
L_F6311E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63127u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63149;
    goto L_F6312B;
L_F6312B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63140u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63149:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E908u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + 0x60u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63159u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63163u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63190;
    goto L_F6316C;
L_F6316C:
    if (f.zf) goto L_F631B0;
    goto L_F6316E;
L_F6316E:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63187;
    goto L_F63175;
L_F63175:
    if (f.zf) goto L_F631B0;
    goto L_F63177;
L_F63177:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F631B0;
    goto L_F6317E;
L_F6317E:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F631B0;
    goto L_F63185;
L_F63185:
    goto L_F631E4;
L_F63187:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F631B0;
    goto L_F6318E;
L_F6318E:
    goto L_F631E4;
L_F63190:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F631A9;
    goto L_F63197;
L_F63197:
    if (f.zf) goto L_F631B0;
    goto L_F63199;
L_F63199:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F631B0;
    goto L_F631A0;
L_F631A0:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F631B0;
    goto L_F631A7;
L_F631A7:
    goto L_F631E4;
L_F631A9:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F631E4;
    goto L_F631B0;
L_F631B0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x80000000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & ebx), &f);
    if (!f.zf) goto L_F631E4;
    goto L_F631BD;
L_F631BD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF631C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F631E4;
    goto L_F631CA;
L_F631CA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF631DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF631E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F631E4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E914u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF631F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF631FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F632BD;
    goto L_F63202;
L_F63202:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F632B4;
    goto L_F63210;
L_F63210:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(eax + ebx*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63250;
    goto L_F6322C;
L_F6322C:
    if (f.zf) goto L_F63270;
    goto L_F6322E;
L_F6322E:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63247;
    goto L_F63235;
L_F63235:
    if (f.zf) goto L_F63270;
    goto L_F63237;
L_F63237:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63270;
    goto L_F6323E;
L_F6323E:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63270;
    goto L_F63245;
L_F63245:
    goto L_F632A7;
L_F63247:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63270;
    goto L_F6324E;
L_F6324E:
    goto L_F632A7;
L_F63250:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63269;
    goto L_F63257;
L_F63257:
    if (f.zf) goto L_F63270;
    goto L_F63259;
L_F63259:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63270;
    goto L_F63260;
L_F63260:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63270;
    goto L_F63267;
L_F63267:
    goto L_F632A7;
L_F63269:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F632A7;
    goto L_F63270;
L_F63270:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F632A7;
    goto L_F6327C;
L_F6327C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63285u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F632A7;
    goto L_F63289;
L_F63289:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6329Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF632A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F632A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x24u)), &f);
    if (f.cf) goto L_F63210;
    goto L_F632B4;
L_F632B4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF632BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F632BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F632D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F632D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F63394;
    goto L_F632EA;
L_F632EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_F632F4;
L_F632F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F632F4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(eax + ebx*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63304u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63331;
    goto L_F6330D;
L_F6330D:
    if (f.zf) goto L_F63351;
    goto L_F6330F;
L_F6330F:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63328;
    goto L_F63316;
L_F63316:
    if (f.zf) goto L_F63351;
    goto L_F63318;
L_F63318:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63351;
    goto L_F6331F;
L_F6331F:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63351;
    goto L_F63326;
L_F63326:
    goto L_F63388;
L_F63328:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63351;
    goto L_F6332F;
L_F6332F:
    goto L_F63388;
L_F63331:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6334A;
    goto L_F63338;
L_F63338:
    if (f.zf) goto L_F63351;
    goto L_F6333A;
L_F6333A:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63351;
    goto L_F63341;
L_F63341:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63351;
    goto L_F63348;
L_F63348:
    goto L_F63388;
L_F6334A:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63388;
    goto L_F63351;
L_F63351:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63388;
    goto L_F6335D;
L_F6335D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63366u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63388;
    goto L_F6336A;
L_F6336A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6337Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63388u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63388:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_F632F1;
    goto L_F63392;
L_F63392:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F63394:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F633A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F633A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F633F9;
    goto L_F633B7;
L_F633B7:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xA000020u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xF8E91Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF633D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF633DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F633F9;
    goto L_F633E7;
L_F633E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F633F9;
    goto L_F633EF;
L_F633EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF633F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F633F9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F634D2;
    goto L_F63404;
L_F63404:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F63413;
L_F63410:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F63413:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ebx + eax + 0x8u)), (uint32_t)0x1000001u, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax + 0x8u));
    if (f.zf) goto L_F634C5;
    goto L_F63428;
L_F63428:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63432u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63441u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6346E;
    goto L_F6344A;
L_F6344A:
    if (f.zf) goto L_F6348E;
    goto L_F6344C;
L_F6344C:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63465;
    goto L_F63453;
L_F63453:
    if (f.zf) goto L_F6348E;
    goto L_F63455;
L_F63455:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F6348E;
    goto L_F6345C;
L_F6345C:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F6348E;
    goto L_F63463;
L_F63463:
    goto L_F634C5;
L_F63465:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F6348E;
    goto L_F6346C;
L_F6346C:
    goto L_F634C5;
L_F6346E:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63487;
    goto L_F63475;
L_F63475:
    if (f.zf) goto L_F6348E;
    goto L_F63477;
L_F63477:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F6348E;
    goto L_F6347E;
L_F6347E:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F6348E;
    goto L_F63485;
L_F63485:
    goto L_F634C5;
L_F63487:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F634C5;
    goto L_F6348E;
L_F6348E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F634C5;
    goto L_F6349A;
L_F6349A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF634A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F634C5;
    goto L_F634A7;
L_F634A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF634BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF634C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F634C5:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F63410;
    goto L_F634D1;
L_F634D1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F634D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F634E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F634E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0xF8E928u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF634FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63678;
    goto L_F6350E;
L_F6350E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63517u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63678;
    goto L_F6351F;
L_F6351F:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x5000002u);
    edi = (uint32_t)(edi);
L_F63540:
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF63557u; SPILL(); f_F511E0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6362E;
    goto L_F63567;
L_F63567:
    (void)sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F635B7;
    goto L_F63571;
L_F63571:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F63585;
    goto L_F6357C;
L_F6357C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63585u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63585:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63593u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F635C5;
    goto L_F6359E;
L_F6359E:
    if (f.zf) goto L_F635E7;
    goto L_F635A0;
L_F635A0:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F635BE;
    goto L_F635A7;
L_F635A7:
    if (f.zf) goto L_F635E7;
    goto L_F635A9;
L_F635A9:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F635E7;
    goto L_F635B0;
L_F635B0:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    goto L_F635E1;
L_F635B7:
    eax = (uint32_t)((uint32_t)0xF8E934u);
    goto L_F6357C;
L_F635BE:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    goto L_F635E1;
L_F635C5:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F635DC;
    goto L_F635CC;
L_F635CC:
    if (f.zf) goto L_F635E7;
    goto L_F635CE;
L_F635CE:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F635E7;
    goto L_F635D5;
L_F635D5:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    goto L_F635E1;
L_F635DC:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
L_F635E1:
    if (!f.zf) goto L_F63540;
    goto L_F635E7;
L_F635E7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63540;
    goto L_F635F8;
L_F635F8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63601u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63540;
    goto L_F63609;
L_F63609:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63620u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63629u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F63540;
L_F6362E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63641u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x8000000u);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & edi), &f);
    if (f.zf) goto L_F63660;
    goto L_F6364C;
L_F6364C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F63660;
    goto L_F63655;
L_F63655:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63660:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & edi), &f);
    if (f.zf) goto L_F6367D;
    goto L_F63666;
L_F63666:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F6367D;
    goto L_F6366F;
L_F6366F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63676u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F6367D;
L_F63678:
    edi = (uint32_t)((uint32_t)0x8000000u);
L_F6367D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F636C8;
    goto L_F63684;
L_F63684:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x8004000u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E944u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF636A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF636AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & edi), &f);
    if (f.zf) goto L_F636C8;
    goto L_F636B4;
L_F636B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F636C8;
    goto L_F636BD;
L_F636BD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF636C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F636C8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xF8E94Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + 0xC8u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF636DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF636E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63712;
    goto L_F636EE;
L_F636EE:
    if (f.zf) goto L_F63732;
    goto L_F636F0;
L_F636F0:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63709;
    goto L_F636F7;
L_F636F7:
    if (f.zf) goto L_F63732;
    goto L_F636F9;
L_F636F9:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63732;
    goto L_F63700;
L_F63700:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63732;
    goto L_F63707;
L_F63707:
    goto L_F63769;
L_F63709:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63732;
    goto L_F63710;
L_F63710:
    goto L_F63769;
L_F63712:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F6372B;
    goto L_F63719;
L_F63719:
    if (f.zf) goto L_F63732;
    goto L_F6371B;
L_F6371B:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63732;
    goto L_F63722;
L_F63722:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63732;
    goto L_F63729;
L_F63729:
    goto L_F63769;
L_F6372B:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63769;
    goto L_F63732;
L_F63732:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63769;
    goto L_F6373E;
L_F6373E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63747u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63769;
    goto L_F6374B;
L_F6374B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63769u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63769:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0xF8E958u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6377Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_F63788:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x1000001u, &f);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    if (f.zf) goto L_F63833;
    goto L_F63798;
L_F63798:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF9FA18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F637AB;
    goto L_F637A2;
L_F637A2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF637ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F637AB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF637B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F637E2;
    goto L_F637BE;
L_F637BE:
    if (f.zf) goto L_F63802;
    goto L_F637C0;
L_F637C0:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F637D9;
    goto L_F637C7;
L_F637C7:
    if (f.zf) goto L_F63802;
    goto L_F637C9;
L_F637C9:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63802;
    goto L_F637D0;
L_F637D0:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63802;
    goto L_F637D7;
L_F637D7:
    goto L_F63833;
L_F637D9:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63802;
    goto L_F637E0;
L_F637E0:
    goto L_F63833;
L_F637E2:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F637FB;
    goto L_F637E9;
L_F637E9:
    if (f.zf) goto L_F63802;
    goto L_F637EB;
L_F637EB:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63802;
    goto L_F637F2;
L_F637F2:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63802;
    goto L_F637F9;
L_F637F9:
    goto L_F63833;
L_F637FB:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63833;
    goto L_F63802;
L_F63802:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)0x80000000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & edi), &f);
    if (!f.zf) goto L_F63833;
    goto L_F6380E;
L_F6380E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63817u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63833;
    goto L_F6381B;
L_F6381B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | edi), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6382Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63833:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x48u, &f);
    if (f.cf) goto L_F63788;
    goto L_F6384A;
L_F6384A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63853u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x8004000u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xF8E968u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF6388Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63897u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F63948;
    goto L_F638A5;
L_F638A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + 0x30u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_F638B0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF638BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F638EA;
    goto L_F638C6;
L_F638C6:
    if (f.zf) goto L_F6390A;
    goto L_F638C8;
L_F638C8:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F638E1;
    goto L_F638CF;
L_F638CF:
    if (f.zf) goto L_F6390A;
    goto L_F638D1;
L_F638D1:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F6390A;
    goto L_F638D8;
L_F638D8:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F6390A;
    goto L_F638DF;
L_F638DF:
    goto L_F6393B;
L_F638E1:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F6390A;
    goto L_F638E8;
L_F638E8:
    goto L_F6393B;
L_F638EA:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63903;
    goto L_F638F1;
L_F638F1:
    if (f.zf) goto L_F6390A;
    goto L_F638F3;
L_F638F3:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F6390A;
    goto L_F638FA;
L_F638FA:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F6390A;
    goto L_F63901;
L_F63901:
    goto L_F6393B;
L_F63903:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F6393B;
    goto L_F6390A;
L_F6390A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)0x80000000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & edi), &f);
    if (!f.zf) goto L_F6393B;
    goto L_F63916;
L_F63916:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6391Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F6393B;
    goto L_F63923;
L_F63923:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | edi), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63932u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF6393Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F6393B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F638B0;
    goto L_F63947;
L_F63947:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F63948:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F63965;
    goto L_F63953;
L_F63953:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F63965;
    goto L_F6395B;
L_F6395B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63965u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63965:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x24u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_F63A37;
    goto L_F6398D;
L_F6398D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F63990:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(eax + ecx*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF639A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F639D0;
    goto L_F639AC;
L_F639AC:
    if (f.zf) goto L_F639F0;
    goto L_F639AE;
L_F639AE:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F639C7;
    goto L_F639B5;
L_F639B5:
    if (f.zf) goto L_F639F0;
    goto L_F639B7;
L_F639B7:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F639F0;
    goto L_F639BE;
L_F639BE:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F639F0;
    goto L_F639C5;
L_F639C5:
    goto L_F63A27;
L_F639C7:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F639F0;
    goto L_F639CE;
L_F639CE:
    goto L_F63A27;
L_F639D0:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F639E9;
    goto L_F639D7;
L_F639D7:
    if (f.zf) goto L_F639F0;
    goto L_F639D9;
L_F639D9:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F639F0;
    goto L_F639E0;
L_F639E0:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F639F0;
    goto L_F639E7;
L_F639E7:
    goto L_F63A27;
L_F639E9:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63A27;
    goto L_F639F0;
L_F639F0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63A27;
    goto L_F639FC;
L_F639FC:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63A05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63A27;
    goto L_F63A09;
L_F63A09:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63A1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63A27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63A27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x24u)), &f);
    if (f.cf) goto L_F63990;
    goto L_F63A37;
L_F63A37:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63A44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63A7F;
    goto L_F63A4D;
L_F63A4D:
    if (f.zf) goto L_F63AA6;
    goto L_F63A4F;
L_F63A4F:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63A6F;
    goto L_F63A56;
L_F63A56:
    if (f.zf) goto L_F63AA6;
    goto L_F63A58;
L_F63A58:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63AA6;
    goto L_F63A5F;
L_F63A5F:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63AA6;
    goto L_F63A66;
L_F63A66:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F63A6F:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63AA6;
    goto L_F63A76;
L_F63A76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F63A7F:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63A9F;
    goto L_F63A86;
L_F63A86:
    if (f.zf) goto L_F63AA6;
    goto L_F63A88;
L_F63A88:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63AA6;
    goto L_F63A8F;
L_F63A8F:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63AA6;
    goto L_F63A96;
L_F63A96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F63A9F:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63ADA;
    goto L_F63AA6;
L_F63AA6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)((uint32_t)0x80000000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & edi), &f);
    if (!f.zf) goto L_F63ADA;
    goto L_F63AB3;
L_F63AB3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63ABCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63ADA;
    goto L_F63AC0;
L_F63AC0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | edi), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63AD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63ADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63ADA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x5Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F63BB4;
    goto L_F63B0B;
L_F63B0B:
    goto L_F63B10;
L_F63B10:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + ebx*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63B20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63B4D;
    goto L_F63B29;
L_F63B29:
    if (f.zf) goto L_F63B6D;
    goto L_F63B2B;
L_F63B2B:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63B44;
    goto L_F63B32;
L_F63B32:
    if (f.zf) goto L_F63B6D;
    goto L_F63B34;
L_F63B34:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63B6D;
    goto L_F63B3B;
L_F63B3B:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63B6D;
    goto L_F63B42;
L_F63B42:
    goto L_F63BA4;
L_F63B44:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63B6D;
    goto L_F63B4B;
L_F63B4B:
    goto L_F63BA4;
L_F63B4D:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63B66;
    goto L_F63B54;
L_F63B54:
    if (f.zf) goto L_F63B6D;
    goto L_F63B56;
L_F63B56:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63B6D;
    goto L_F63B5D;
L_F63B5D:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63B6D;
    goto L_F63B64;
L_F63B64:
    goto L_F63BA4;
L_F63B66:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63BA4;
    goto L_F63B6D;
L_F63B6D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63BA4;
    goto L_F63B79;
L_F63B79:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63B82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63BA4;
    goto L_F63B86;
L_F63B86:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63B9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63BA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63BA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F63B10;
    goto L_F63BB4;
L_F63BB4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edx + 0x64u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F63C6C;
    goto L_F63BC5;
L_F63BC5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63BD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63C02;
    goto L_F63BDE;
L_F63BDE:
    if (f.zf) goto L_F63C22;
    goto L_F63BE0;
L_F63BE0:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63BF9;
    goto L_F63BE7;
L_F63BE7:
    if (f.zf) goto L_F63C22;
    goto L_F63BE9;
L_F63BE9:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63C22;
    goto L_F63BF0;
L_F63BF0:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63C22;
    goto L_F63BF7;
L_F63BF7:
    goto L_F63C56;
L_F63BF9:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63C22;
    goto L_F63C00;
L_F63C00:
    goto L_F63C56;
L_F63C02:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63C1B;
    goto L_F63C09;
L_F63C09:
    if (f.zf) goto L_F63C22;
    goto L_F63C0B;
L_F63C0B:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63C22;
    goto L_F63C12;
L_F63C12:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63C22;
    goto L_F63C19;
L_F63C19:
    goto L_F63C56;
L_F63C1B:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63C56;
    goto L_F63C22;
L_F63C22:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x80000000u);
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & ebx), &f);
    if (!f.zf) goto L_F63C56;
    goto L_F63C2F;
L_F63C2F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63C38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63C56;
    goto L_F63C3C;
L_F63C3C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63C4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63C56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63C56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F63BC5;
    goto L_F63C6C;
L_F63C6C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x2Cu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F63D3B;
    goto L_F63C93;
L_F63C93:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F63C98:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(eax + ebx*8));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x8001000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63CD5;
    goto L_F63CB1;
L_F63CB1:
    if (f.zf) goto L_F63CF5;
    goto L_F63CB3;
L_F63CB3:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63CCC;
    goto L_F63CBA;
L_F63CBA:
    if (f.zf) goto L_F63CF5;
    goto L_F63CBC;
L_F63CBC:
    (void)sub32(eax, (uint32_t)0x8000040u, &f);
    if (f.zf) goto L_F63CF5;
    goto L_F63CC3;
L_F63CC3:
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F63CF5;
    goto L_F63CCA;
L_F63CCA:
    goto L_F63D2C;
L_F63CCC:
    (void)sub32(eax, (uint32_t)0x8000400u, &f);
    if (f.zf) goto L_F63CF5;
    goto L_F63CD3;
L_F63CD3:
    goto L_F63D2C;
L_F63CD5:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F63CEE;
    goto L_F63CDC;
L_F63CDC:
    if (f.zf) goto L_F63CF5;
    goto L_F63CDE;
L_F63CDE:
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F63CF5;
    goto L_F63CE5;
L_F63CE5:
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F63CF5;
    goto L_F63CEC;
L_F63CEC:
    goto L_F63D2C;
L_F63CEE:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F63D2C;
    goto L_F63CF5;
L_F63CF5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F63D2C;
    goto L_F63D01;
L_F63D01:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63D0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F63D2C;
    goto L_F63D0E;
L_F63D0E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x80000000u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63D23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63D2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63D2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x2Cu)), &f);
    if (f.cf) goto L_F63C98;
    goto L_F63D39;
L_F63D39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F63D3B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F63DA4;
    goto L_F63D5D;
L_F63D5D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xA000020u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xF8E91Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63D7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63D88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F63DA4;
    goto L_F63D92;
L_F63D92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F63DA4;
    goto L_F63D9A;
L_F63D9A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63DA4:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F63DE9;
    goto L_F63DBF;
L_F63DBF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F63DCC;
    goto L_F63DC7;
L_F63DC7:
    edi = (uint32_t)((uint32_t)0x4u);
L_F63DCC:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF63DE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F63DE9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (f.zf) goto L_F63E16;
    goto L_F63DFB;
L_F63DFB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F63E16:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F63E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1B0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830ECu)); esp -= 4; M32(esp) = 0xF63E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F63F21;
    goto L_F63E53;
L_F63E53:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xA70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63E67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F63E77;
    goto L_F63E6B;
L_F63E6B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF63E73u; SPILL(); f_F59050(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_F63E79;
L_F63E77:
    edi = (uint32_t)(logic32(0, &f));
L_F63E79:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0xA51u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0xF83104u)); esp -= 4; M32(esp) = 0xF63E8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0xA20u), (uint32_t)(eax));
    { uint32_t v_ = 0x4D2u; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t t_ = TL32((uint32_t)(0xF830F4u)); esp -= 4; M32(esp) = 0xF63EA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    { uint32_t t_ = TL32((uint32_t)(0xF830F0u)); esp -= 4; M32(esp) = 0xF63EB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83100u)); esp -= 4; M32(esp) = 0xF63EC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F63F34;
    goto L_F63ECD;
L_F63ECD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF63ED3u; SPILL(); f_F591B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63EE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8E99Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF63EFAu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F63F21;
    goto L_F63F15;
L_F63F15:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F63F21;
    goto L_F63F1A;
L_F63F1A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63F21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F63F21:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF63F30u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F63F34:
    esp -= 4; M32(esp) = 0xF63F39u; SPILL(); f_F59320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F63F72;
    goto L_F63F3D;
L_F63F3D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF63F43u; SPILL(); f_F591B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF63F53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xF8E9B8u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF63F5Fu; SPILL(); f_F4B070(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF63F6Eu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F63F72:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF63F81u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F63F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F63F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x134u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF93D40u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F63FB0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F63FB0;
    goto L_F63FB7;
L_F63FB7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    { uint32_t v_ = 0xF8E9DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)((uint32_t)0xF93D40u);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF63FEDu; SPILL(); f_F48E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F6404C;
    goto L_F63FF4;
L_F63FF4:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8E9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF64011u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F64038;
    goto L_F6402C;
L_F6402C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F64038;
    goto L_F64031;
L_F64031:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF64038u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F64038:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF64048u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F6404C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xA54u));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F64099;
    goto L_F64078;
L_F64078:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFECCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF64096u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
L_F64099:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F640D2;
    goto L_F640C6;
L_F640C6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F640D2;
    goto L_F640CB;
L_F640CB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF640D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F640D2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)((uint32_t)0x10u);
    { uint32_t t_ = TL32((uint32_t)(0xF8310Cu)); esp -= 4; M32(esp) = 0xF640EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F64147;
    goto L_F640EF;
L_F640EF:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8EA18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF6410Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F64133;
    goto L_F64127;
L_F64127:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F64133;
    goto L_F6412C;
L_F6412C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF64133u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F64133:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF64143u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F64147:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA20u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0xFu);
    { uint32_t t_ = TL32((uint32_t)(0xF83114u)); esp -= 4; M32(esp) = 0xF64180u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F641A4;
    goto L_F64184;
L_F64184:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83110u)); esp -= 4; M32(esp) = 0xF6419Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xA24u), (uint32_t)(eax));
    goto L_F641B4;
L_F641A4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)((uint32_t)0xF8EA30u);
    esp -= 4; M32(esp) = 0xF641B4u; SPILL(); f_F4B070(c); RELOAD();
L_F641B4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83118u)); esp -= 4; M32(esp) = 0xF641C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi + 0xA20u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0xA24u)), eax, &f);
    if (!f.zf) goto L_F641F3;
    goto L_F641D2;
L_F641D2:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)((uint32_t)0xF8EA60u);
    esp -= 4; M32(esp) = 0xF641E2u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF641EFu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F641F3:
    (void)sub8(TL8((uint32_t)(edi + 0xA50u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F6420F;
    goto L_F641FB;
L_F641FB:
    goto L_F64200;
L_F64200:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF64207u; SPILL(); f_F64230(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0xA50u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F64200;
    goto L_F6420F;
L_F6420F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF6421Eu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F64230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F64230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x520u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x51Cu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = TL32((uint32_t)(0xF83114u)); esp -= 4; M32(esp) = 0xF6427Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83108u)); esp -= 4; M32(esp) = 0xF6428Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F64379;
    goto L_F64297;
L_F64297:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x124u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF642AEu; SPILL(); f_F75070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_F642F9;
    goto L_F642BB;
L_F642BB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
L_F642C1:
    (void)sub32(M32((uint32_t)(esp + eax*4 + 0x1Cu)), edx, &f);
    if (f.zf) goto L_F642CE;
    goto L_F642C7;
L_F642C7:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_F642C1;
    goto L_F642CC;
L_F642CC:
    goto L_F642F9;
L_F642CE:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_F642F4;
    goto L_F642D5;
L_F642D5:
    goto L_F642E0;
L_F642E0:
    ecx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x20u)));
    M32((uint32_t)(esp + eax*4 + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_F642E0;
    goto L_F642F4;
L_F642F4:
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_F642F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xF830FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x13u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF64310u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F64348;
    goto L_F64314;
L_F64314:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xBu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_F64348;
    goto L_F6431D;
L_F6431D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xDu, &f);
    if (f.zf) goto L_F64332;
    goto L_F64322;
L_F64322:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    M8((uint32_t)(esp + eax + 0x120u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_F64332:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xF64344u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F64314;
    goto L_F64348;
L_F64348:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F643E8;
    goto L_F64353;
L_F64353:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F6438F;
    goto L_F64357;
L_F64357:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)((uint32_t)(esp + 0x120u));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(esp + eax + 0x120u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(esp + eax + 0x121u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF64379u; SPILL(); f_F59AB0(c); RELOAD();
L_F64379:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x51Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF6438Bu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F6438F:
    { uint32_t v_ = 0xF8EA78u; esp -= 4; M32(esp) = v_; }
L_F64394:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF643ABu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F643D2;
    goto L_F643C6;
L_F643C6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F643D2;
    goto L_F643CB;
L_F643CB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF643D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F643D2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x524u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF643E4u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F643E8:
    { uint32_t v_ = 0xF8EA88u; esp -= 4; M32(esp) = v_; }
    goto L_F64394;
}


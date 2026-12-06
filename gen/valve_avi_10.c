#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E89330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x208u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8936B;
    goto L_E89357;
L_E89357:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE89365u; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_E8936B:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x5Bu, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_E893C3;
    goto L_E89371;
L_E89371:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89377u; SPILL(); f_E84FD0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if ((f.cf || f.zf)) goto L_E8939C;
    goto L_E89387;
L_E89387:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE89396u; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_E8939C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE893ABu; SPILL(); f_E85290(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(ebp + ebx + 0xFFFFFDFAu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_E893BD;
    goto L_E893BA;
L_E893BA:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
L_E893BD:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
L_E893C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E893D2;
    goto L_E893CD;
L_E893CD:
    eax = (uint32_t)((uint32_t)0xE88C40u);
L_E893D2:
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E893E4;
    goto L_E893DF;
L_E893DF:
    eax = (uint32_t)((uint32_t)0xE88CF0u);
L_E893E4:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x20u, &f);
    if (!f.zf) goto L_E8940C;
    goto L_E89400;
L_E89400:
    eax = (uint32_t)(logic32(0, &f));
L_E89402:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)sub8(TL8((uint32_t)(eax + edi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E89402;
    goto L_E8940C;
L_E8940C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE89421u; SPILL(); f_E89230(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_E89437;
    goto L_E89427;
L_E89427:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE8942Fu; SPILL(); f_E88E40(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_E89437:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E89463;
    goto L_E8943D;
L_E8943D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE89445u; SPILL(); f_E88D20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE89452u; SPILL(); f_E88D20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8945Au; SPILL(); f_E84EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E89463:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE89478u; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_E89480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E894B4;
    goto L_E8948C;
L_E8948C:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E894B4;
    goto L_E89495;
L_E89495:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8949Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E894AE;
    goto L_E894A2;
L_E894A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE894AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E894AE:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E894B4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E894C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E894C0:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_E894D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E894D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E89501;
    goto L_E894DC;
L_E894DC:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89501;
    goto L_E894E5;
L_E894E5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE894ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E894FB;
    goto L_E894F2;
L_E894F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE894FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E894FB:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E89501:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E89510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89510:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8952F;
    goto L_E89519;
L_E89519:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8952F;
    goto L_E89522;
L_E89522:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE89529u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E8952F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E89562;
    goto L_E8954C;
L_E8954C:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89562;
    goto L_E89555;
L_E89555:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8955Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E89562:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE9D754u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x118u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8957Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E89590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E895AF;
    goto L_E89599;
L_E89599:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E895AF;
    goto L_E895A2;
L_E895A2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE895A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E895AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E895C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E895C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E895E2;
    goto L_E895CC;
L_E895CC:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E895E2;
    goto L_E895D5;
L_E895D5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE895DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_E895E2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE9D754u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8960Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_E89620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0xE9D754u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89645u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E89657;
    goto L_E8964B;
L_E8964B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89657u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E89657:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_E89686;
    goto L_E8965D;
L_E8965D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E89677;
    goto L_E89661;
L_E89661:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89677;
    goto L_E8966A;
L_E8966A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89671u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_E89677:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E89686;
    goto L_E8967D;
L_E8967D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89686u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E89686:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E89690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E896B3;
    goto L_E896A3;
L_E896A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE896B3u; SPILL(); f_E89620(c); RELOAD();
L_E896B3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E896C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E896C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E89884;
    goto L_E896D2;
L_E896D2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E896D6:
    (void)sub32(TL32((uint32_t)(0xE9D750u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E896F3;
    goto L_E896DF;
L_E896DF:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE896EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D750u), (uint32_t)(eax));
L_E896F3:
    (void)sub32(TL32((uint32_t)(0xE9D754u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89715;
    goto L_E896FC;
L_E896FC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89708u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D754u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D758u), (uint32_t)(eax));
L_E89715:
    (void)sub32(TL32((uint32_t)(0xE9D75Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89732;
    goto L_E8971E;
L_E8971E:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8972Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D75Cu), (uint32_t)(eax));
L_E89732:
    (void)sub32(TL32((uint32_t)(0xE9D760u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8974F;
    goto L_E8973B;
L_E8973B:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95EF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89747u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D760u), (uint32_t)(eax));
L_E8974F:
    (void)sub32(TL32((uint32_t)(0xE9D764u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8976C;
    goto L_E89758;
L_E89758:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95ED4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D764u), (uint32_t)(eax));
L_E8976C:
    (void)sub32(TL32((uint32_t)(0xE9D768u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89789;
    goto L_E89775;
L_E89775:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95EC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE89781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D768u), (uint32_t)(eax));
L_E89789:
    (void)sub32(TL32((uint32_t)(0xE9D76Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E897A6;
    goto L_E89792;
L_E89792:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8979Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D76Cu), (uint32_t)(eax));
L_E897A6:
    (void)sub32(TL32((uint32_t)(0xE9D770u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E897C3;
    goto L_E897AF;
L_E897AF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE897BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D770u), (uint32_t)(eax));
L_E897C3:
    (void)sub32(TL32((uint32_t)(0xE9D774u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E897E0;
    goto L_E897CC;
L_E897CC:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE897D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D774u), (uint32_t)(eax));
L_E897E0:
    (void)sub32(TL32((uint32_t)(0xE9D778u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E897FD;
    goto L_E897E9;
L_E897E9:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE897F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D778u), (uint32_t)(eax));
L_E897FD:
    (void)sub32(TL32((uint32_t)(0xE9D77Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8981A;
    goto L_E89806;
L_E89806:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D77Cu), (uint32_t)(eax));
L_E8981A:
    (void)sub32(TL32((uint32_t)(0xE9D780u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89837;
    goto L_E89823;
L_E89823:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E48u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8982Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D780u), (uint32_t)(eax));
L_E89837:
    (void)sub32(TL32((uint32_t)(0xE9D784u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8985D;
    goto L_E89840;
L_E89840:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8984Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D784u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8985D;
    goto L_E89858;
L_E89858:
    esp -= 4; M32(esp) = 0xE8985Du; SPILL(); f_E898E0(c); RELOAD();
L_E8985D:
    (void)sub32(TL32((uint32_t)(0xE9D788u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8987A;
    goto L_E89866;
L_E89866:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89872u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D788u), (uint32_t)(eax));
L_E8987A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_E896D6;
    goto L_E89883;
L_E89883:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E89884:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89890:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0xE9D750u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D758u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D754u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D764u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D768u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D75Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D760u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D770u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D774u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D778u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D77Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D780u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D784u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D788u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E898E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E898E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    goto L_E898F0;
L_E898F0:
    ecx = (uint32_t)(TL32((uint32_t)(0xE9D784u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0xE9D7A8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89906u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E898F0;
    goto L_E8990C;
L_E8990C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E89B0A;
    goto L_E89922;
L_E89922:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E89926:
    (void)sub32(TL32((uint32_t)(0xE9D7C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89948;
    goto L_E8992F;
L_E8992F:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE96030u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8993Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7CCu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7C8u), (uint32_t)(eax));
L_E89948:
    (void)sub32(TL32((uint32_t)(0xE9D7E0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89965;
    goto L_E89951;
L_E89951:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE96020u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE8995Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7E0u), (uint32_t)(eax));
L_E89965:
    (void)sub32(TL32((uint32_t)(0xE9D7D4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89982;
    goto L_E8996E;
L_E8996E:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE96010u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8997Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7D4u), (uint32_t)(eax));
L_E89982:
    (void)sub32(TL32((uint32_t)(0xE9D7DCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8999F;
    goto L_E8998B;
L_E8998B:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE96000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7DCu), (uint32_t)(eax));
L_E8999F:
    (void)sub32(TL32((uint32_t)(0xE9D7D8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E899BC;
    goto L_E899A8;
L_E899A8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95FF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE899B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7D8u), (uint32_t)(eax));
L_E899BC:
    (void)sub32(TL32((uint32_t)(0xE9D7E8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E899D9;
    goto L_E899C5;
L_E899C5:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95FE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE899D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7E8u), (uint32_t)(eax));
L_E899D9:
    (void)sub32(TL32((uint32_t)(0xE9D7ECu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E899F6;
    goto L_E899E2;
L_E899E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95FD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE899EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7ECu), (uint32_t)(eax));
L_E899F6:
    (void)sub32(TL32((uint32_t)(0xE9D7E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89A13;
    goto L_E899FF;
L_E899FF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95FBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89A0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7E4u), (uint32_t)(eax));
L_E89A13:
    (void)sub32(TL32((uint32_t)(0xE9D7D0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89A30;
    goto L_E89A1C;
L_E89A1C:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95FA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE89A28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7D0u), (uint32_t)(eax));
L_E89A30:
    (void)sub32(TL32((uint32_t)(0xE9D7F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89A4D;
    goto L_E89A39;
L_E89A39:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89A45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7F0u), (uint32_t)(eax));
L_E89A4D:
    (void)sub32(TL32((uint32_t)(0xE9D7F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89A6F;
    goto L_E89A56;
L_E89A56:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89A62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7F8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7F4u), (uint32_t)(eax));
L_E89A6F:
    (void)sub32(TL32((uint32_t)(0xE9D7FCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89A8C;
    goto L_E89A78;
L_E89A78:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE955D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE89A84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D7FCu), (uint32_t)(eax));
L_E89A8C:
    (void)sub32(TL32((uint32_t)(0xE9D800u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89AA9;
    goto L_E89A95;
L_E89A95:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE957B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89AA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D800u), (uint32_t)(eax));
L_E89AA9:
    (void)sub32(TL32((uint32_t)(0xE9D804u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89AC6;
    goto L_E89AB2;
L_E89AB2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xE89ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D804u), (uint32_t)(eax));
L_E89AC6:
    (void)sub32(TL32((uint32_t)(0xE9D80Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89AE3;
    goto L_E89ACF;
L_E89ACF:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE89ADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D80Cu), (uint32_t)(eax));
L_E89AE3:
    (void)sub32(TL32((uint32_t)(0xE9D810u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E89B00;
    goto L_E89AEC;
L_E89AEC:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95F50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0xE9D810u), (uint32_t)(eax));
L_E89B00:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_E89926;
    goto L_E89B09;
L_E89B09:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E89B0A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89B10:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0xE9D7C8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7CCu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7E0u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7D4u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7DCu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7D8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7E4u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7E8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7ECu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7D0u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7F0u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7F4u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7F8u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D7FCu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D800u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D804u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D80Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D808u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D810u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E89B72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89B72:
    eax = (uint32_t)((uint32_t)0xE8C16Cu);
    TS32((uint32_t)(0xE9AAB0u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9AAB4u), (uint32_t)((uint32_t)0xE8B860u));
    TS32((uint32_t)(0xE9AAB8u), (uint32_t)((uint32_t)0xE8B814u));
    TS32((uint32_t)(0xE9AABCu), (uint32_t)((uint32_t)0xE8B84Du));
    TS32((uint32_t)(0xE9AAC0u), (uint32_t)((uint32_t)0xE8B7B6u));
    TS32((uint32_t)(0xE9AAC4u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9AAC8u), (uint32_t)((uint32_t)0xE8C0E4u));
    TS32((uint32_t)(0xE9AACCu), (uint32_t)((uint32_t)0xE8B7D2u));
    TS32((uint32_t)(0xE9AAD0u), (uint32_t)((uint32_t)0xE8B734u));
    TS32((uint32_t)(0xE9AAD4u), (uint32_t)((uint32_t)0xE8B6C0u));
    esp += 4; SPILL(); return;
}

void f_E89BD2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89BD2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0xE89BDCu; SPILL(); f_E89B72(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89BE7;
    goto L_E89BE2;
L_E89BE2:
    esp -= 4; M32(esp) = 0xE89BE7u; SPILL(); f_E8C1B2(c); RELOAD();
L_E89BE7:
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89BF0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_E89C0B;
    goto L_E89BF5;
L_E89BF5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_E89C00;
    goto L_E89BFA;
L_E89BFA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_E89C00:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_E89C0B:
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_E89C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89C20:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_E89C3A;
    goto L_E89C25;
L_E89C25:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_E89C30;
    goto L_E89C2A;
L_E89C2A:
    edx = (uint32_t)(shld32(edx, eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_E89C30:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_E89C3A:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_E89C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89C40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E89CDF;
    goto L_E89C4D;
L_E89C4D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_E89C6C;
    goto L_E89C61;
L_E89C61:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_E89CEF;
    goto L_E89C6A;
L_E89C6A:
    goto L_E89C93;
L_E89C6C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_E89CA6;
    goto L_E89C7B;
L_E89C7B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E89CAE;
    goto L_E89C7F;
L_E89C7F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E89C6C;
    goto L_E89C87;
L_E89C87:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_E89CEF;
    goto L_E89C8E;
L_E89C8E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E89CA6;
    goto L_E89C93;
L_E89C93:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E89CD8;
    goto L_E89CA1;
L_E89CA1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E89C93;
    goto L_E89CA6;
L_E89CA6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E89CAE:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_E89CCC;
    goto L_E89CB6;
L_E89CB6:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_E89D5C;
    goto L_E89CC4;
L_E89CC4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E89CB6;
    goto L_E89CCC;
L_E89CCC:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_E89D47;
    goto L_E89CD3;
L_E89CD3:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_E89CD8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E89CD3;
    goto L_E89CDD;
L_E89CDD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E89CDF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E89CE5:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_E89C8E;
    goto L_E89CEF;
L_E89CEF:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_E89CE5;
    goto L_E89D09;
L_E89D09:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E89D39;
    goto L_E89D0D;
L_E89D0D:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_E89D2F;
    goto L_E89D11;
L_E89D11:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_E89D25;
    goto L_E89D19;
L_E89D19:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_E89CE5;
    goto L_E89D21;
L_E89D21:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_E89D3D;
L_E89D25:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_E89D3D;
L_E89D2F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_E89D3D;
L_E89D39:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_E89D3D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_E89D53;
    goto L_E89D47;
L_E89D47:
    eax = (uint32_t)(logic32(0, &f));
L_E89D49:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E89D49;
    goto L_E89D53;
L_E89D53:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_E89CD3;
    goto L_E89D5C;
L_E89D5C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89D64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89D64:
    (void)sub32(ecx, TL32((uint32_t)(0xE9AA90u)), &f);
    if (!f.zf) goto L_E89D6E;
    goto L_E89D6C;
L_E89D6C:
    esp += 4; SPILL(); return;
L_E89D6E:
    goto L_E8C1DA;
L_E8C1DA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    TS32((uint32_t)(0xE9D958u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D954u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE9D950u), (uint32_t)(edx));
    TS32((uint32_t)(0xE9D94Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0xE9D948u), (uint32_t)(esi));
    TS32((uint32_t)(0xE9D944u), (uint32_t)(edi));
    TS16((uint32_t)(0xE9D970u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xE9D964u), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0xE9D940u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xE9D93Cu), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xE9D938u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0xE9D934u), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0xE9D968u), (uint32_t)(v_)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    TS32((uint32_t)(0xE9D95Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0xE9D960u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0xE9D96Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCE0u)));
    TS32((uint32_t)(0xE9D8A8u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0xE9D960u)));
    TS32((uint32_t)(0xE9D85Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE9D850u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0xE9D854u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    TS32((uint32_t)(ebp + 0xFFFFFCD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA94u)));
    TS32((uint32_t)(ebp + 0xFFFFFCDCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0xE950DCu)); esp -= 4; M32(esp) = 0xE8C29Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9D8A0u), (uint32_t)(eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C2A7u; SPILL(); f_E8DB5E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950D8u)); esp -= 4; M32(esp) = 0xE8C2B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xE9605Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950D4u)); esp -= 4; M32(esp) = 0xE8C2BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0xE9D8A0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8C2CC;
    goto L_E8C2C4;
L_E8C2C4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C2CBu; SPILL(); f_E8DB5E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8C2CC:
    { uint32_t v_ = 0xC0000409u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950E4u)); esp -= 4; M32(esp) = 0xE8C2D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950E0u)); esp -= 4; M32(esp) = 0xE8C2DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E89D73(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89D73:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xE9604Cu));
    esp -= 4; M32(esp) = 0xE89D81u; SPILL(); f_E8C2E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89D83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89D83:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE89D90u; SPILL(); f_E89D73(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E89D9D;
    goto L_E89D96;
L_E89D96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89D9Cu; SPILL(); f_E84EC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E89D9D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E89DA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89DA4:
    { uint32_t v_ = TL32((uint32_t)(0xE9E1A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950CCu)); esp -= 4; M32(esp) = 0xE89DB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E89DB6;
    goto L_E89DB4;
L_E89DB4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE89DB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E89DB6:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89DBDu; SPILL(); f_E8C452(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89DC6u; SPILL(); f_E8C40B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E8C3D8;
L_E8C3D8:
    esp -= 4; M32(esp) = 0xE8C3DDu; SPILL(); f_E90787(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8C3E9;
    goto L_E8C3E1;
L_E8C3E1:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C3E8u; SPILL(); f_E90794(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8C3E9:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE9AAE0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E8C403;
    goto L_E8C3F2;
L_E8C3F2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C400u; SPILL(); f_E8A4A9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E8C403:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8C40Au; SPILL(); f_E8C996(c); RELOAD();
    SPILL(); rt_int3(c, 0xE8C40Au);
    { SPILL(); f_E8C40B(c); return; }
}

void f_E89DCE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89DCE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9E1A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950CCu)); esp -= 4; M32(esp) = 0xE89DE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE950D0u)); esp -= 4; M32(esp) = 0xE89DEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9E1A8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E89E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89E00:
    (void)sub32(TL32((uint32_t)(0xE9F63Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89E36;
    goto L_E89E09;
L_E89E09:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E89E36:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E89E95;
    goto L_E89E59;
L_E89E59:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_E89E7D;
    goto L_E89E5F;
L_E89E5F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_E89EA9;
L_E89E7D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_E89EA9;
L_E89E95:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E89E59;
    goto L_E89EA1;
L_E89EA1:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_E89EA9:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E89E1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E89E1C;
L_E89E09:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E89E1C:
    (void)sub32(TL32((uint32_t)(0xE9F63Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89E36;
    goto L_E89E25;
L_E89E25:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    M16((uint32_t)(esp)) = c->fpu_cw;
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
    if (f.zf) goto L_E89E09;
    goto L_E89E36;
L_E89E36:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E89E95;
    goto L_E89E59;
L_E89E59:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_E89E7D;
    goto L_E89E5F;
L_E89E5F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_E89EA9;
L_E89E7D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_E89EA9;
L_E89E95:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E89E59;
    goto L_E89EA1;
L_E89EA1:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_E89EA9:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E89EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89EB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E89F25;
    goto L_E89EBC;
L_E89EBC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E89EDC;
    goto L_E89EC6;
L_E89EC6:
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_E89EDC;
    goto L_E89ECE;
L_E89ECE:
    (void)sub32(TL32((uint32_t)(0xE9F63Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E89EDC;
    goto L_E89ED7;
L_E89ED7:
    goto L_E8C659;
L_E89EDC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E89F15;
    goto L_E89EE4;
L_E89EE4:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E89EF7;
    goto L_E89EEB;
L_E89EEB:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_E89EED:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E89EED;
    goto L_E89EF7;
L_E89EF7:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E89F15;
    goto L_E89F0F;
L_E89F0F:
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E89F1F;
    goto L_E89F15;
L_E89F15:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_E89F15;
    goto L_E89F1F;
L_E89F1F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E89F25:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_E8C659:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8C6E7;
    goto L_E8C668;
L_E8C668:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7Fu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    if (f.zf) goto L_E8C6A9;
    goto L_E8C672;
L_E8C672:
    esp = (uint32_t)((uint32_t)(esp));
L_E8C679:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x50u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x60u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x70u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x80u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8C679;
    goto L_E8C6A9;
L_E8C6A9:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E8C6E4;
    goto L_E8C6AD;
L_E8C6AD:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    if (f.zf) goto L_E8C6C3;
    goto L_E8C6B4;
L_E8C6B4:
    goto L_E8C6B9;
L_E8C6B9:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8C6B9;
    goto L_E8C6C3;
L_E8C6C3:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_E8C6E4;
    goto L_E8C6C8;
L_E8C6C8:
    eax = (uint32_t)(edx);
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8C6D9;
    goto L_E8C6D1;
L_E8C6D1:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E8C6D1;
    goto L_E8C6D9;
L_E8C6D9:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8C6E4;
    goto L_E8C6DE;
L_E8C6DE:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8C6DE;
    goto L_E8C6E4;
L_E8C6E4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8C6E7:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8C700;
    goto L_E8C6FA;
L_E8C6FA:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E8C6FA;
    goto L_E8C700;
L_E8C700:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8C70D;
    goto L_E8C705;
L_E8C705:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_E8C705;
    goto L_E8C70D;
L_E8C70D:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    goto L_E8C668;
}

void f_E89F2A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89F2A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE950CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9F630u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE89F41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0xE9F62Cu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE89F4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_E89FD9;
    goto L_E89F58;
L_E89F58:
    edi = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E89FD9;
    goto L_E89F64;
L_E89F64:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89F6Au; SPILL(); f_E84E60(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E89FBC;
    goto L_E89F74;
L_E89F74:
    eax = (uint32_t)((uint32_t)0x800u);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_E89F7F;
    goto L_E89F7D;
L_E89F7D:
    eax = (uint32_t)(ebx);
L_E89F7F:
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_E89F94;
    goto L_E89F85;
L_E89F85:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89F8Eu; SPILL(); f_E84E40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E89FAA;
    goto L_E89F94;
L_E89F94:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_E89FD9;
    goto L_E89F9B;
L_E89F9B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89FA4u; SPILL(); f_E84E40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E89FD9;
    goto L_E89FAA;
L_E89FAA:
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edi*4));
    { uint32_t t_ = TL32((uint32_t)(0xE950D0u)); esp -= 4; M32(esp) = 0xE89FB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9F630u), (uint32_t)(eax));
L_E89FBC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xE950D0u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE89FC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE89FCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9F62Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_E89FDB;
L_E89FD9:
    eax = (uint32_t)(logic32(0, &f));
L_E89FDB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


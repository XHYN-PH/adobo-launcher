#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F45860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F45860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F458C9;
    goto L_F45881;
L_F45881:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45898u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F458F6;
    goto L_F458B3;
L_F458B3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F458F6;
    goto L_F458B8;
L_F458B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF458BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F45AE4;
L_F458C9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F458D7:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F45900;
    goto L_F458DF;
L_F458DF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F458D7;
    goto L_F458E6;
L_F458E6:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF458F2u; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F45900;
    goto L_F458F6;
L_F458F6:
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F45AE4;
L_F45900:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F45ADF;
    goto L_F45908;
L_F45908:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F45ADF;
    goto L_F45919;
L_F45919:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F45941;
    goto L_F4592D;
L_F4592D:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4593C;
    goto L_F45935;
L_F45935:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    goto L_F45945;
L_F4593C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F45945;
L_F45941:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F45945:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Eu, &f));
    (void)sub32(eax, (uint32_t)0x15u, &f);
    if ((!f.cf && !f.zf)) goto L_F45ACC;
    goto L_F45951;
L_F45951:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF45B4Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF45B28u)); goto L_dispatch; }
L_F4595F:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F4596A:
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4596Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_F45986;
    goto L_F45973;
L_F45973:
    ecx = (uint32_t)((uint32_t)0xF8D28Cu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4597Fu; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45986:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45991u; SPILL(); f_F490F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4599D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_F4596A;
L_F459AA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF459B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F459BE;
L_F459BE:
    esi = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF459CAu; SPILL(); f_F490F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F459D6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF459E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F459EA;
L_F459EA:
    esi = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF459F6u; SPILL(); f_F490F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45A02:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F45A1A;
L_F45A1A:
    esi = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45A26u; SPILL(); f_F490F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45A32:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45A41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F45A4A;
L_F45A4A:
    esi = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45A56u; SPILL(); f_F490F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45A62:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45A71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F45A7A;
L_F45A7A:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45A87u; SPILL(); f_F49180(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45A93:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45AA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_F45973;
    goto L_F45AAB;
L_F45AAB:
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0xF45AC0u; SPILL(); f_F49180(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45ACC:
    ecx = (uint32_t)((uint32_t)0xF8D298u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45AD8u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45ADF:
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
L_F45AE4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45AF6u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45B1D;
    goto L_F45B11;
L_F45B11:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45B1D;
    goto L_F45B16;
L_F45B16:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45B1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F45B1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF45860u: goto L_F45860; case 0xF45881u: goto L_F45881; case 0xF458B3u: goto L_F458B3; case 0xF458B8u: goto L_F458B8; case 0xF458C9u: goto L_F458C9; case 0xF458D7u: goto L_F458D7; case 0xF458DFu: goto L_F458DF; case 0xF458E6u: goto L_F458E6; case 0xF458F6u: goto L_F458F6; case 0xF45900u: goto L_F45900; case 0xF45908u: goto L_F45908; case 0xF45919u: goto L_F45919; case 0xF4592Du: goto L_F4592D; case 0xF45935u: goto L_F45935; case 0xF4593Cu: goto L_F4593C; case 0xF45941u: goto L_F45941; case 0xF45945u: goto L_F45945; case 0xF45951u: goto L_F45951; case 0xF4595Fu: goto L_F4595F; case 0xF4596Au: goto L_F4596A; case 0xF45973u: goto L_F45973; case 0xF45986u: goto L_F45986; case 0xF4599Du: goto L_F4599D; case 0xF459AAu: goto L_F459AA; case 0xF459BEu: goto L_F459BE; case 0xF459D6u: goto L_F459D6; case 0xF459EAu: goto L_F459EA; case 0xF45A02u: goto L_F45A02; case 0xF45A1Au: goto L_F45A1A; case 0xF45A32u: goto L_F45A32; case 0xF45A4Au: goto L_F45A4A; case 0xF45A62u: goto L_F45A62; case 0xF45A7Au: goto L_F45A7A; case 0xF45A93u: goto L_F45A93; case 0xF45AABu: goto L_F45AAB; case 0xF45ACCu: goto L_F45ACC; case 0xF45ADFu: goto L_F45ADF; case 0xF45AE4u: goto L_F45AE4; case 0xF45B11u: goto L_F45B11; case 0xF45B16u: goto L_F45B16; case 0xF45B1Du: goto L_F45B1D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F45B4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F45B4C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    TS8((uint32_t)(eax + ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(0x8080808u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(0x8080808u)) | ((uint8_t)eax)), &f)));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ecx)), &f)));
    TS8((uint32_t)(edi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi)) | ((uint8_t)eax)), &f)));
    SPILL(); rt_int3(c, 0xF45B62u);
    { SPILL(); rt_call(c, 0xF45B63u); return; }
}

void f_F45B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F45B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F45BD4;
    goto L_F45B8C;
L_F45B8C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45BA3u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45C04;
    goto L_F45BBE;
L_F45BBE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45C04;
    goto L_F45BC3;
L_F45BC3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45BCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F45DA1;
L_F45BD4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F45BE5:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F45C0E;
    goto L_F45BED;
L_F45BED:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F45BE5;
    goto L_F45BF4;
L_F45BF4:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45C00u; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F45C0E;
    goto L_F45C04;
L_F45C04:
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F45DA1;
L_F45C0E:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F45D9C;
    goto L_F45C16;
L_F45C16:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45C1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F45D9C;
    goto L_F45C27;
L_F45C27:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    if (f.zf) goto L_F45C8C;
    goto L_F45C3B;
L_F45C3B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45C52u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45C79;
    goto L_F45C6D;
L_F45C6D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45C79;
    goto L_F45C72;
L_F45C72:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F45C79:
    ecx = (uint32_t)((uint32_t)0xF8D2A8u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45C85u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45C8C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F45CA0;
L_F45CA0:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), (uint32_t)0x80000002u, &f);
    if (f.zf) goto L_F45CC3;
    goto L_F45CAC;
L_F45CAC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F45CA0;
    goto L_F45CB3;
L_F45CB3:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45CBFu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F45C79;
    goto L_F45CC3;
L_F45CC3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0x8u)), (uint32_t)0xA008000u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_F45D20;
    goto L_F45CDD;
L_F45CDD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45CF4u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45D53;
    goto L_F45D0F;
L_F45D0F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45D53;
    goto L_F45D14;
L_F45D14:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45D1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F45D63;
L_F45D20:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)((uint32_t)(esp));
L_F45D30:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), (uint32_t)0x80000002u, &f);
    if (f.zf) goto L_F45D58;
    goto L_F45D3C;
L_F45D3C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F45D30;
    goto L_F45D43;
L_F45D43:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45D4Fu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F45D58;
    goto L_F45D53;
L_F45D53:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F45D63;
L_F45D58:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45D61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
L_F45D63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45D72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F45D89;
    goto L_F45D76;
L_F45D76:
    ecx = (uint32_t)((uint32_t)0xF8D28Cu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45D82u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45D89:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF45D90u; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45D9C:
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
L_F45DA1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45DB3u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45DDA;
    goto L_F45DCE;
L_F45DCE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45DDA;
    goto L_F45DD3;
L_F45DD3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45DDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F45DDA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F45DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F45DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F45E55;
    goto L_F45E0D;
L_F45E0D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF45E24u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F45E80;
    goto L_F45E3F;
L_F45E3F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F45E80;
    goto L_F45E44;
L_F45E44:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F46051;
L_F45E55:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F45E63:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F45E8A;
    goto L_F45E6B;
L_F45E6B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F45E63;
    goto L_F45E72;
L_F45E72:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esp -= 4; M32(esp) = 0xF45E7Cu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F45E8A;
    goto L_F45E80;
L_F45E80:
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F46051;
L_F45E8A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F4604C;
    goto L_F45E92;
L_F45E92:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF45E9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4604C;
    goto L_F45EA3;
L_F45EA3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F45ECB;
    goto L_F45EB5;
L_F45EB5:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F45EC5;
    goto L_F45EBD;
L_F45EBD:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0x14u)))));
    goto L_F45ECE;
L_F45EC5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    goto L_F45ECE;
L_F45ECB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F45ECE:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFF9Eu, &f));
    (void)sub32(edx, (uint32_t)0x15u, &f);
    if ((!f.cf && !f.zf)) goto L_F4603C;
    goto L_F45EDA;
L_F45EDA:
    edx = (uint32_t)(TL8((uint32_t)(edx + 0xF460ACu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF46094u)); goto L_dispatch; }
L_F45EE8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF45EF8u; SPILL(); f_F4A0D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45F10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45F18:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF45F28u; SPILL(); f_F4A0D0(c); RELOAD();
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45F41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45F49:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF45F59u; SPILL(); f_F4A0D0(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xBu));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45F71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45F79:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F45FD4;
    goto L_F45F85;
L_F45F85:
    (void)sub32(edx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F45FB2;
    goto L_F45F8D;
L_F45F8D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*8 + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45FAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45FB2:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*8 + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45FCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45FD4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF45FEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F45FF5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4601F;
    goto L_F46001;
L_F46001:
    (void)sub32(edx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F46014;
    goto L_F46009;
L_F46009:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*8 + 0xCu));
    goto L_F4601A;
L_F46014:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax*8 + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F4601A:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
L_F4601F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46034u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4603C:
    ecx = (uint32_t)((uint32_t)0xF8D298u);
    esp -= 4; M32(esp) = 0xF46046u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4604C:
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
L_F46051:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46063u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4608A;
    goto L_F4607E;
L_F4607E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4608A;
    goto L_F46083;
L_F46083:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4608Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4608A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF45DF0u: goto L_F45DF0; case 0xF45E0Du: goto L_F45E0D; case 0xF45E3Fu: goto L_F45E3F; case 0xF45E44u: goto L_F45E44; case 0xF45E55u: goto L_F45E55; case 0xF45E63u: goto L_F45E63; case 0xF45E6Bu: goto L_F45E6B; case 0xF45E72u: goto L_F45E72; case 0xF45E80u: goto L_F45E80; case 0xF45E8Au: goto L_F45E8A; case 0xF45E92u: goto L_F45E92; case 0xF45EA3u: goto L_F45EA3; case 0xF45EB5u: goto L_F45EB5; case 0xF45EBDu: goto L_F45EBD; case 0xF45EC5u: goto L_F45EC5; case 0xF45ECBu: goto L_F45ECB; case 0xF45ECEu: goto L_F45ECE; case 0xF45EDAu: goto L_F45EDA; case 0xF45EE8u: goto L_F45EE8; case 0xF45F18u: goto L_F45F18; case 0xF45F49u: goto L_F45F49; case 0xF45F79u: goto L_F45F79; case 0xF45F85u: goto L_F45F85; case 0xF45F8Du: goto L_F45F8D; case 0xF45FB2u: goto L_F45FB2; case 0xF45FD4u: goto L_F45FD4; case 0xF45FF5u: goto L_F45FF5; case 0xF46001u: goto L_F46001; case 0xF46009u: goto L_F46009; case 0xF46014u: goto L_F46014; case 0xF4601Au: goto L_F4601A; case 0xF4601Fu: goto L_F4601F; case 0xF4603Cu: goto L_F4603C; case 0xF4604Cu: goto L_F4604C; case 0xF46051u: goto L_F46051; case 0xF4607Eu: goto L_F4607E; case 0xF46083u: goto L_F46083; case 0xF4608Au: goto L_F4608A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F460AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F460AC:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(0x3050502u), (uint32_t)(add32(TL32((uint32_t)(0x3050502u)), eax, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050305u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCC040505u, &f));
    SPILL(); rt_int3(c, 0xF460C3u);
    { SPILL(); rt_call(c, 0xF460C4u); return; }
}

void f_F460D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F460D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ebx = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F46134;
    goto L_F460F0;
L_F460F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46107u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46164;
    goto L_F4611E;
L_F4611E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46164;
    goto L_F46123;
L_F46123:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4612Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F46233;
L_F46134:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F46145:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F46171;
    goto L_F4614D;
L_F4614D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F46145;
    goto L_F46154;
L_F46154:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46160u; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F4616E;
    goto L_F46164;
L_F46164:
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    goto L_F46233;
L_F4616E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F46171:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F4622E;
    goto L_F46179;
L_F46179:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F4622E;
    goto L_F4618A;
L_F4618A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    esi = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F461B7;
    goto L_F461A1;
L_F461A1:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F461B1;
    goto L_F461A9;
L_F461A9:
    ebx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0xCu)))));
    goto L_F461BA;
L_F461B1:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    goto L_F461BA;
L_F461B7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F461BA:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4620F;
    goto L_F461C3;
L_F461C3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F461E5;
    goto L_F461CF;
L_F461CF:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F461DF;
    goto L_F461D7;
L_F461D7:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + eax*8 + 0x14u)))));
    goto L_F461E8;
L_F461DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x14u)));
    goto L_F461E8;
L_F461E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F461E8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x62u, &f));
    if (f.zf) goto L_F4620F;
    goto L_F461ED;
L_F461ED:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F4620D;
    goto L_F461F0;
L_F461F0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F46206;
    goto L_F461F5;
L_F461F5:
    ecx = (uint32_t)((uint32_t)0xF8D2BCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46201u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46206:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_F4620F;
L_F4620D:
    esi = (uint32_t)(logic32(0, &f));
L_F4620F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4621Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46224u; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4622E:
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
L_F46233:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46245u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46268;
    goto L_F4625C;
L_F4625C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46268;
    goto L_F46261;
L_F46261:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46268u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46268:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F462DA;
    goto L_F4628B;
L_F4628B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF462A2u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46307;
    goto L_F462BD;
L_F462BD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46307;
    goto L_F462C2;
L_F462C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF462C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F46354;
L_F462DA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F462E8:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F46318;
    goto L_F462F0;
L_F462F0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F462E8;
    goto L_F462F7;
L_F462F7:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46303u; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F46318;
    goto L_F46307;
L_F46307:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F46354;
L_F46318:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F46345;
    goto L_F4631C;
L_F4631C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46325u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F46345;
    goto L_F46329;
L_F46329:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46332u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4633Bu; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46345:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F46354:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4635Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46383;
    goto L_F46377;
L_F46377:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46383;
    goto L_F4637C;
L_F4637C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46383u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46383:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F463FA;
    goto L_F463AB;
L_F463AB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF463C2u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46427;
    goto L_F463DD;
L_F463DD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46427;
    goto L_F463E2;
L_F463E2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF463E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F46474;
L_F463FA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
L_F46408:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F46438;
    goto L_F46410;
L_F46410:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F46408;
    goto L_F46417;
L_F46417:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46423u; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F46438;
    goto L_F46427;
L_F46427:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F46474;
L_F46438:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F46465;
    goto L_F4643C;
L_F4643C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F46465;
    goto L_F46449;
L_F46449:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46452u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4645Bu; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46465:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F46474:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4647Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F464A3;
    goto L_F46497;
L_F46497:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F464A3;
    goto L_F4649C;
L_F4649C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF464A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F464A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F464B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F464B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F4651D;
    goto L_F464CB;
L_F464CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF464E2u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4654F;
    goto L_F464FD;
L_F464FD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4654F;
    goto L_F46502;
L_F46502:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F465AF;
L_F4651D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
    goto L_F46530;
L_F46530:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F46560;
    goto L_F46538;
L_F46538:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F46530;
    goto L_F4653F;
L_F4653F:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4654Bu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F46560;
    goto L_F4654F;
L_F4654F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F465AF;
L_F46560:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F465A0;
    goto L_F46564;
L_F46564:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4656Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F465A0;
    goto L_F46571;
L_F46571:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4657Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(edi);
    if (!f.zf) goto L_F46591;
    goto L_F46580;
L_F46580:
    esi = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF4658Au; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46591:
    esp -= 4; M32(esp) = 0xF46596u; SPILL(); f_F48FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F465A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F465AF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF465B7u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F465DE;
    goto L_F465D2;
L_F465D2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F465DE;
    goto L_F465D7;
L_F465D7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF465DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F465DE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F465F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F465F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F4665D;
    goto L_F4660B;
L_F4660B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46622u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4668F;
    goto L_F4663D;
L_F4663D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4668F;
    goto L_F46642;
L_F46642:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46649u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F466EF;
L_F4665D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x80000000u);
    goto L_F46670;
L_F46670:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), ecx, &f);
    if (f.zf) goto L_F466A0;
    goto L_F46678;
L_F46678:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F46670;
    goto L_F4667F;
L_F4667F:
    ecx = (uint32_t)((uint32_t)0xF8CFBCu);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4668Bu; SPILL(); f_F4B070(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F466A0;
    goto L_F4668F;
L_F4668F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F466EF;
L_F466A0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F466E0;
    goto L_F466A4;
L_F466A4:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF466ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F466E0;
    goto L_F466B1;
L_F466B1:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF466BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_F466D1;
    goto L_F466C0;
L_F466C0:
    esi = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF466CAu; SPILL(); f_F490F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F466D1:
    esp -= 4; M32(esp) = 0xF466D6u; SPILL(); f_F48FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F466E0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F466EF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF466F7u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4671E;
    goto L_F46712;
L_F46712:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4671E;
    goto L_F46717;
L_F46717:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4671Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4671E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D2CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4674Eu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46776;
    goto L_F4676A;
L_F4676A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46776;
    goto L_F4676F;
L_F4676F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46776:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x25u));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi)));
    eax = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D348u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF467ADu; SPILL(); f_F738D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F467CC;
    goto L_F467B4;
L_F467B4:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D348u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF467C5u; SPILL(); f_F738D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F467B4;
    goto L_F467CC;
L_F467CC:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF467D6u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F467FF;
    goto L_F467DD;
L_F467DD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F467E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    M8((uint32_t)(ebp + ebx + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_F4681B;
    goto L_F467EE;
L_F467EE:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF467F8u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F467E0;
    goto L_F467FF;
L_F467FF:
    M8((uint32_t)(ebp + ebx + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F46866;
    goto L_F46808;
L_F46808:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46811u; SPILL(); f_F7307D(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_F4686F;
L_F4681B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46835u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4685C;
    goto L_F46850;
L_F46850:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4685C;
    goto L_F46855;
L_F46855:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4685Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4685C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46866:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
L_F4686F:
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_F468C9;
    goto L_F46875;
L_F46875:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF46883u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F468AF;
    goto L_F4688A;
L_F4688A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_F46890:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    M8((uint32_t)(ebp + ebx + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)edx));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_F468E9;
    goto L_F4689E;
L_F4689E:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF468A8u; SPILL(); f_F7343C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F46890;
    goto L_F468AF;
L_F468AF:
    M8((uint32_t)(ebp + ebx + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F468C9;
    goto L_F468B8;
L_F468B8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF468C1u; SPILL(); f_F7307D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
L_F468C9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F468FD;
    goto L_F468D5;
L_F468D5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xF8D384u);
    esp -= 4; M32(esp) = 0xF468E2u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F468E9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xF8D368u);
    esp -= 4; M32(esp) = 0xF468F6u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F468FD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4690Fu; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    TS8((uint32_t)(esi + edi + 0x2u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4695Bu; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4696Au; SPILL(); f_F4A1B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F46983;
    goto L_F4697A;
L_F4697A:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF46981u; SPILL(); f_F67140(c); RELOAD();
    goto L_F46989;
L_F46983:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
L_F46989:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_F46BE4;
    goto L_F469A8;
L_F469A8:
    goto L_F469B0;
L_F469B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x25u, &f);
    if (f.zf) goto L_F469C8;
    goto L_F469BB;
L_F469BB:
    TS8((uint32_t)(edx + esi), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F46BD7;
L_F469C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x1u)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_F469E2;
    goto L_F469D2;
L_F469D2:
    TS8((uint32_t)(edx + esi), (uint8_t)((uint8_t)0x25u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_F46BD7;
L_F469E2:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi + 0x30u)), &f));
    (void)sub32(ebx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F46C04;
    goto L_F469F0;
L_F469F0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF469FFu; SPILL(); f_F46780(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_F46CB2;
    goto L_F46A0C;
L_F46A0C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFBBu, &f));
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if ((!f.cf && !f.zf)) goto L_F46C74;
    goto L_F46A1F;
L_F46A1F:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF46CD8u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF46CC8u)); goto L_dispatch; }
L_F46A2D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46A3Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F46C20;
    goto L_F46A45;
L_F46A45:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46A4Eu; SPILL(); f_F4A1B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x73u);
    goto L_F46B08;
L_F46A61:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F46A73;
    goto L_F46A65;
L_F46A65:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    goto L_F46A7E;
L_F46A73:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
L_F46A7E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F46C3C;
    goto L_F46A8C;
L_F46A8C:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F46AA5;
    goto L_F46A94;
L_F46A94:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x69u);
    goto L_F46B02;
L_F46AA5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x69u);
    goto L_F46B02;
L_F46AB4:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F46AC6;
    goto L_F46AB8;
L_F46AB8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    goto L_F46AD1;
L_F46AC6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
L_F46AD1:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F46C58;
    goto L_F46ADF;
L_F46ADF:
    (void)sub32(ecx, (uint32_t)0x5000002u, &f);
    if (!f.zf) goto L_F46AF1;
    goto L_F46AE7;
L_F46AE7:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x4u));
    goto L_F46AF6;
L_F46AF1:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_F46AF6:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x66u);
L_F46B02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x65u, &f));
L_F46B08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F46B7A;
    goto L_F46B20;
L_F46B20:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_F46B49;
    goto L_F46B2A;
L_F46B2A:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF46B47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F46B6B;
L_F46B49:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_F46B7A;
    goto L_F46B50;
L_F46B50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46B6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46B6B:
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
L_F46B7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (f.zf) goto L_F46BAF;
    goto L_F46B88;
L_F46B88:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_F46BAA;
    goto L_F46B8D;
L_F46B8D:
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_F46BCD;
    goto L_F46B92;
L_F46B92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_F46B95:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46BA5u; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_F46BCA;
L_F46BAA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_F46B95;
L_F46BAF:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46BC7u; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F46BCA:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
L_F46BCD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
L_F46BD7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F469B0;
    goto L_F46BE4;
L_F46BE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS8((uint32_t)(edx + esi), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF46C00u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46C04:
    ecx = (uint32_t)((uint32_t)0xF8D394u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46C10u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF46C1Cu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46C20:
    ecx = (uint32_t)((uint32_t)0xF8D3C8u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46C2Cu; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF46C38u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46C3C:
    ecx = (uint32_t)((uint32_t)0xF8D3F4u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46C48u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF46C54u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46C58:
    ecx = (uint32_t)((uint32_t)0xF8D420u);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46C64u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF46C70u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46C74:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF46C8Bu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F46CB2;
    goto L_F46CA6;
L_F46CA6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F46CB2;
    goto L_F46CAB;
L_F46CAB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46CB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46CB2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF46CC1u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF46930u: goto L_F46930; case 0xF4697Au: goto L_F4697A; case 0xF46983u: goto L_F46983; case 0xF46989u: goto L_F46989; case 0xF469A8u: goto L_F469A8; case 0xF469B0u: goto L_F469B0; case 0xF469BBu: goto L_F469BB; case 0xF469C8u: goto L_F469C8; case 0xF469D2u: goto L_F469D2; case 0xF469E2u: goto L_F469E2; case 0xF469F0u: goto L_F469F0; case 0xF46A0Cu: goto L_F46A0C; case 0xF46A1Fu: goto L_F46A1F; case 0xF46A2Du: goto L_F46A2D; case 0xF46A45u: goto L_F46A45; case 0xF46A61u: goto L_F46A61; case 0xF46A65u: goto L_F46A65; case 0xF46A73u: goto L_F46A73; case 0xF46A7Eu: goto L_F46A7E; case 0xF46A8Cu: goto L_F46A8C; case 0xF46A94u: goto L_F46A94; case 0xF46AA5u: goto L_F46AA5; case 0xF46AB4u: goto L_F46AB4; case 0xF46AB8u: goto L_F46AB8; case 0xF46AC6u: goto L_F46AC6; case 0xF46AD1u: goto L_F46AD1; case 0xF46ADFu: goto L_F46ADF; case 0xF46AE7u: goto L_F46AE7; case 0xF46AF1u: goto L_F46AF1; case 0xF46AF6u: goto L_F46AF6; case 0xF46B02u: goto L_F46B02; case 0xF46B08u: goto L_F46B08; case 0xF46B20u: goto L_F46B20; case 0xF46B2Au: goto L_F46B2A; case 0xF46B49u: goto L_F46B49; case 0xF46B50u: goto L_F46B50; case 0xF46B6Bu: goto L_F46B6B; case 0xF46B7Au: goto L_F46B7A; case 0xF46B88u: goto L_F46B88; case 0xF46B8Du: goto L_F46B8D; case 0xF46B92u: goto L_F46B92; case 0xF46B95u: goto L_F46B95; case 0xF46BAAu: goto L_F46BAA; case 0xF46BAFu: goto L_F46BAF; case 0xF46BCAu: goto L_F46BCA; case 0xF46BCDu: goto L_F46BCD; case 0xF46BD7u: goto L_F46BD7; case 0xF46BE4u: goto L_F46BE4; case 0xF46C04u: goto L_F46C04; case 0xF46C20u: goto L_F46C20; case 0xF46C3Cu: goto L_F46C3C; case 0xF46C58u: goto L_F46C58; case 0xF46C74u: goto L_F46C74; case 0xF46CA6u: goto L_F46CA6; case 0xF46CABu: goto L_F46CAB; case 0xF46CB2u: goto L_F46CB2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F46CD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46CD8:
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    SPILL(); rt_int3(c, 0xF46D0Cu);
    { SPILL(); rt_call(c, 0xF46D0Du); return; }
}

void f_F46D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46D10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF46D35u; SPILL(); f_F46930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F46D44;
    goto L_F46D3C;
L_F46D3C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46D44:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46D54u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F46DFF;
    goto L_F46D8D;
L_F46D8D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46D94u; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF46DA7u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF46DB4u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F46DC5;
    goto L_F46DBC;
L_F46DBC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46DC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46DC5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F46DC8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F46E1F;
    goto L_F46DDB;
L_F46DDB:
    if (f.zf) goto L_F46E17;
    goto L_F46DDD;
L_F46DDD:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F46E0F;
    goto L_F46DE7;
L_F46DE7:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F46E07;
    goto L_F46DEC;
L_F46DEC:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F46E2D;
    goto L_F46DF4;
L_F46DF4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    goto L_F46E4E;
L_F46DFF:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    goto L_F46DC8;
L_F46E07:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F46E4E;
L_F46E0F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_F46E4E;
L_F46E17:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_F46E4E;
L_F46E1F:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F46E48;
    goto L_F46E26;
L_F46E26:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F46E3A;
    goto L_F46E2D;
L_F46E2D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46E33u; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    goto L_F46E4E;
L_F46E3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    goto L_F46E4E;
L_F46E48:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
L_F46E4E:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edi);
    if (f.zf) goto L_F46E6B;
    goto L_F46E55;
L_F46E55:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46E5Eu; SPILL(); f_F73541(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F46E6B;
    goto L_F46E65;
L_F46E65:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F46E55;
    goto L_F46E6B;
L_F46E6B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F46E73;
    goto L_F46E6F;
L_F46E6F:
    eax = (uint32_t)(edi);
    goto L_F46E98;
L_F46E73:
    ebx = (uint32_t)((uint32_t)(ebx + edi + 0xFFFFFFFFu));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_F46E95;
    goto L_F46E7B;
L_F46E7B:
    goto L_F46E80;
L_F46E80:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46E89u; SPILL(); f_F73541(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F46E95;
    goto L_F46E90;
L_F46E90:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) goto L_F46E80;
    goto L_F46E95;
L_F46E95:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
L_F46E98:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF46EA5u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F46EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    if (f.zf) goto L_F46F4D;
    goto L_F46EDC;
L_F46EDC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46EE3u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF46EF6u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46F01u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F46F12;
    goto L_F46F09;
L_F46F09:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46F12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46F12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F46F15:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F46F36;
    goto L_F46F1C;
L_F46F1C:
    esp = (uint32_t)((uint32_t)(esp));
L_F46F20:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46F29u; SPILL(); f_F73541(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F46F36;
    goto L_F46F30;
L_F46F30:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F46F20;
    goto L_F46F36;
L_F46F36:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF46F41u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F46F4D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    goto L_F46F15;
}

void f_F46F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F46F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F46FEF;
    goto L_F46F7D;
L_F46F7D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF46F84u; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF46F97u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF46FA4u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F46FB5;
    goto L_F46FAC;
L_F46FAC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF46FB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F46FB5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F46FB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F4700F;
    goto L_F46FCB;
L_F46FCB:
    if (f.zf) goto L_F47007;
    goto L_F46FCD;
L_F46FCD:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F46FFF;
    goto L_F46FD7;
L_F46FD7:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F46FF7;
    goto L_F46FDC;
L_F46FDC:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F4701D;
    goto L_F46FE4;
L_F46FE4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    goto L_F4703C;
L_F46FEF:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    goto L_F46FB8;
L_F46FF7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F4703C;
L_F46FFF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_F4703C;
L_F47007:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_F4703C;
L_F4700F:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F47036;
    goto L_F47016;
L_F47016:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F47028;
    goto L_F4701D;
L_F4701D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47023u; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F4703C;
L_F47028:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    goto L_F4703C;
L_F47036:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
L_F4703C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F47044;
    goto L_F47040;
L_F47040:
    eax = (uint32_t)(edi);
    goto L_F47068;
L_F47044:
    ebx = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFFFu));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_F47065;
    goto L_F4704C;
L_F4704C:
    esp = (uint32_t)((uint32_t)(esp));
L_F47050:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47059u; SPILL(); f_F73541(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F47065;
    goto L_F47060;
L_F47060:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) goto L_F47050;
    goto L_F47065;
L_F47065:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
L_F47068:
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47074u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    if (f.zf) goto L_F470F0;
    goto L_F470B3;
L_F470B3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF470BAu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF470D2u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF470DDu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F470FF;
    goto L_F470E5;
L_F470E5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF470EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F470FF;
L_F470F0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
L_F470FF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x10u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    if (f.zf) goto L_F4714B;
    goto L_F47113;
L_F47113:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4711Au; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4712Du; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47138u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F47155;
    goto L_F47140;
L_F47140:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF47149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F47155;
L_F4714B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_F47155:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F471A4;
    goto L_F47168;
L_F47168:
    if (f.zf) goto L_F4719C;
    goto L_F4716A;
L_F4716A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F47194;
    goto L_F47174;
L_F47174:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F4718C;
    goto L_F47179;
L_F47179:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F471B2;
    goto L_F47181;
L_F47181:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    goto L_F471D3;
L_F4718C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F471D3;
L_F47194:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_F471D3;
L_F4719C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_F471D3;
L_F471A4:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F471CD;
    goto L_F471AB;
L_F471AB:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F471BF;
    goto L_F471B2;
L_F471B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF471BAu; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F471D3;
L_F471BF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    goto L_F471D3;
L_F471CD:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
L_F471D3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F4721F;
    goto L_F471D7;
L_F471D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF471EEu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47215;
    goto L_F47209;
L_F47209:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47215;
    goto L_F4720E;
L_F4720E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47215u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47215:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4721F:
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4722Bu; SPILL(); f_F4A1B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F47243;
    goto L_F47238;
L_F47238:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF4723Fu; SPILL(); f_F67140(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_F47249;
L_F47243:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
L_F47249:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47255u; SPILL(); f_F75120(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47263u; SPILL(); f_F7398E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4726Fu; SPILL(); f_F49360(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F47299;
    goto L_F47273;
L_F47273:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF4727Eu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF47288u; SPILL(); f_F49500(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47290u; SPILL(); f_F7398E(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F47273;
    goto L_F47299;
L_F47299:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F472B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F472B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF472BCu; SPILL(); f_F45580(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F472D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F472D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0EE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF472FAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F47349;
    goto L_F47301;
L_F47301:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF47318u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4733F;
    goto L_F47333;
L_F47333:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4733F;
    goto L_F47338;
L_F47338:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4733Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4733F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47349:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    if (f.zf) goto L_F4741D;
    goto L_F47361;
L_F47361:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47368u; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF4737Bu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47388u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F47399;
    goto L_F47390;
L_F47390:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47399:
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_F4739D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F473B0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F473B0;
    goto L_F473B7;
L_F473B7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xF473D1u; SPILL(); f_F44FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F47428;
    goto L_F473D8;
L_F473D8:
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_F47428;
    goto L_F473DC;
L_F473DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4745D;
    goto L_F47405;
L_F47405:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4745D;
    goto L_F4740A;
L_F4740A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F4741D:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    goto L_F4739D;
L_F47428:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000008u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4745D;
    goto L_F47451;
L_F47451:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4745D;
    goto L_F47456;
L_F47456:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4745Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4745D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF47483u; SPILL(); f_F49290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8D460u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47494u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F474CB;
    goto L_F474BF;
L_F474BF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F474CB;
    goto L_F474C4;
L_F474C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF474CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F474CB:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF474D2u; SPILL(); f_F4A710(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8D468u);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF474E0u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47517;
    goto L_F4750B;
L_F4750B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47517;
    goto L_F47510;
L_F47510:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF47517u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47517:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4751Eu; SPILL(); f_F4A710(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0EE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF47553u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F475A2;
    goto L_F4755A;
L_F4755A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF47571u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47598;
    goto L_F4758C;
L_F4758C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47598;
    goto L_F47591;
L_F47591:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47598u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47598:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F475A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if (f.zf) goto L_F47626;
    goto L_F475B9;
L_F475B9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF475C0u; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF475D3u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF475E0u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F475F1;
    goto L_F475E8;
L_F475E8:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF475F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F475F1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F475F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4763E;
    goto L_F47601;
L_F47601:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x10u));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F4763E;
    goto L_F47614;
L_F47614:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F4762E;
    goto L_F4761C;
L_F4761C:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_F47634;
L_F47626:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
    goto L_F475F4;
L_F4762E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_F47634:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_F47598;
    goto L_F4763E;
L_F4763E:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F47643:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F47643;
    goto L_F4764A;
L_F4764A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_F47598;
    goto L_F47657;
L_F47657:
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_F47660:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F47660;
    goto L_F47667;
L_F47667:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF4767Du; SPILL(); f_F455E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F476A1;
    goto L_F47685;
L_F47685:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47692u; SPILL(); f_F47470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F476A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F476B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F476B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0EE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x18u));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF476D8u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F47727;
    goto L_F476DF;
L_F476DF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF476F6u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4771D;
    goto L_F47711;
L_F47711:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4771D;
    goto L_F47716;
L_F47716:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4771Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4771D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47727:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    if (f.zf) goto L_F477AC;
    goto L_F4773F;
L_F4773F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47746u; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF47759u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47766u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F47777;
    goto L_F4776E;
L_F4776E:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47777:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F4777B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F477CA;
    goto L_F47788;
L_F47788:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x10u));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F477CA;
    goto L_F47799;
L_F47799:
    (void)sub32(edx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F477B8;
    goto L_F477A1;
L_F477A1:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_F477BF;
L_F477AC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    goto L_F4777B;
L_F477B8:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
L_F477BF:
    (void)sub32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_F47889;
    goto L_F477CA;
L_F477CA:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F477D0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F477D0;
    goto L_F477D7;
L_F477D7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_F47889;
    goto L_F477E5;
L_F477E5:
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F477F0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F477F0;
    goto L_F477F7;
L_F477F7:
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47810u; SPILL(); f_F455E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F47889;
    goto L_F47818;
L_F47818:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(esi);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF47826u; SPILL(); f_F49360(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F4787D;
    goto L_F4782C;
L_F4782C:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_F47830:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F4784D;
    goto L_F47834;
L_F47834:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x20u)), &f);
    if ((f.sf == f.of)) goto L_F4784D;
    goto L_F4783D;
L_F4783D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edi*8)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x4u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_F47851;
L_F4784D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_F47851:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F47861;
    goto L_F47855;
L_F47855:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    goto L_F47867;
L_F47861:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F47867:
    esp -= 4; M32(esp) = 0xF4786Cu; SPILL(); f_F47470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47876u; SPILL(); f_F49500(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_F47830;
    goto L_F4787D;
L_F4787D:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F478A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F478A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0EE0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF478C4u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F47912;
    goto L_F478CB;
L_F478CB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF478E2u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47909;
    goto L_F478FD;
L_F478FD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47909;
    goto L_F47902;
L_F47902:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47909:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47912:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4794A;
    goto L_F4793E;
L_F4793E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4794A;
    goto L_F47943;
L_F47943:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4794Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4794A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xFB0EE0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF47989u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F479D8;
    goto L_F47990;
L_F47990:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_F4799F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF479A7u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F479CE;
    goto L_F479C2;
L_F479C2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F479CE;
    goto L_F479C7;
L_F479C7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF479CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F479CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F479D8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F479EF;
    goto L_F479DE;
L_F479DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D46Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_F4799F;
L_F479EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0x8u)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    if (f.zf) goto L_F47A5E;
    goto L_F47A03;
L_F47A03:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47A0Au; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF47A1Du; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47A2Au; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F47A3B;
    goto L_F47A32;
L_F47A32:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47A3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47A3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F47A3E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47A48u; SPILL(); f_F45410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F47A66;
    goto L_F47A4F;
L_F47A4F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0xF47A57u; SPILL(); f_F4B070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47A5E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    goto L_F47A3E;
L_F47A66:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF47A71u; SPILL(); f_F4A360(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F47AD4;
    goto L_F47A81;
L_F47A81:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F47AC7;
    goto L_F47A91;
L_F47A91:
    (void)sub32(ecx, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F47AB4;
    goto L_F47A99;
L_F47A99:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F47AD4;
    goto L_F47AA1;
L_F47AA1:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x24u), (uint32_t)((uint32_t)0xF472B0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47AB4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0xF472B0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F47AC7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)((uint32_t)0xF472B0u));
L_F47AD4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8D484u);
    esp -= 4; M32(esp) = 0xF47AF2u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8D484u);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF47B15u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47B1Fu; SPILL(); f_F493D0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF95A68u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(0xFB0EE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xF47B34u; SPILL(); f_F4A2E0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xF95A68u)), ebx, &f);
    if (f.zf) goto L_F47B96;
    goto L_F47B3E;
L_F47B3E:
    edi = (uint32_t)(edi);
L_F47B40:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47B4Bu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47B58u; SPILL(); f_F49810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47B69u; SPILL(); f_F499C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47B75u; SPILL(); f_F49920(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47B81u; SPILL(); f_F4A530(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xF95A68u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xF95A68u));
    if (!f.zf) goto L_F47B40;
    goto L_F47B96;
L_F47B96:
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47BA2u; SPILL(); f_F4A530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF95AD8u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F47C1A;
    goto L_F47BB1;
L_F47BB1:
    ebx = (uint32_t)((uint32_t)0xF95AD8u);
L_F47BB6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47BBFu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF95ADCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF47BCFu; SPILL(); f_F49810(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xF95AE0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF95AE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47BE6u; SPILL(); f_F499C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47BF2u; SPILL(); f_F49920(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF47BFEu; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF95AD8u)));
    ebx = (uint32_t)((uint32_t)(edi + 0xF95AD8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F47BB6;
    goto L_F47C1A;
L_F47C1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47C30:
    esp += 8; SPILL(); return;
}

void f_F47C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F47C64;
    goto L_F47C53;
L_F47C53:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F47C64:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F47C7A;
    goto L_F47C6A;
L_F47C6A:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47C7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47C7A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F47C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47C90:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x8000100u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47CB5;
    goto L_F47CA9;
L_F47CA9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47CB5;
    goto L_F47CAE;
L_F47CAE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF47CB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47CB5:
    eax = (uint32_t)(esi);
    esp += 4; SPILL(); return;
}

void f_F47CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47CC0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47CDE;
    goto L_F47CD8;
L_F47CD8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F47CDE:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47CF2;
    goto L_F47CE6;
L_F47CE6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47CF2;
    goto L_F47CEB;
L_F47CEB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF47CF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47CF2:
    eax = (uint32_t)(esi);
    esp += 4; SPILL(); return;
}

void f_F47D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47D00:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47D26;
    goto L_F47D1A;
L_F47D1A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47D26;
    goto L_F47D1F;
L_F47D1F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { jt_ = edx; goto L_dispatch; }
L_F47D26:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF47D00u: goto L_F47D00; case 0xF47D1Au: goto L_F47D1A; case 0xF47D1Fu: goto L_F47D1F; case 0xF47D26u: goto L_F47D26; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F47D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47D30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x5000002u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F47D54;
    goto L_F47D39;
L_F47D39:
    if (f.zf) goto L_F47D50;
    goto L_F47D3B;
L_F47D3B:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_F47D50;
    goto L_F47D42;
L_F47D42:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (f.zf) goto L_F47D50;
    goto L_F47D49;
L_F47D49:
    (void)sub32(eax, (uint32_t)0x1000008u, &f);
    if (!f.zf) goto L_F47D62;
    goto L_F47D50;
L_F47D50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
L_F47D54:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (f.zf) goto L_F47D70;
    goto L_F47D5B;
L_F47D5B:
    (void)sub32(eax, (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F47D69;
    goto L_F47D62;
L_F47D62:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_F47D69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp += 4; SPILL(); return;
L_F47D70:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + 0x4u)))));
    esp += 4; SPILL(); return;
}

void f_F47D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47D80:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D7D8u));
    if (!f.zf) goto L_F47DC2;
    goto L_F47D8F;
L_F47D8F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F47DA1;
    goto L_F47D99;
L_F47D99:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F47DA7;
L_F47DA1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F47DA7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F47DB4;
    goto L_F47DAE;
L_F47DAE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F47DB4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F47DC2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0xF47DCBu; SPILL(); f_F4BEE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F47DEA;
    goto L_F47DD9;
L_F47DD9:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F47DEA:
    esp += 4; SPILL(); return;
}

void f_F47DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47E09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F47E60;
    goto L_F47E11;
L_F47E11:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xF8D7D8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF47E3Fu; SPILL(); f_F4BF30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F47E5B;
    goto L_F47E58;
L_F47E58:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edi));
L_F47E5B:
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edi));
    eax = (uint32_t)(edi);
L_F47E60:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47E70:
    eax = (uint32_t)((uint32_t)0x8000040u);
    esp += 4; SPILL(); return;
}

void f_F47E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF47EA3u; SPILL(); f_F4BF30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_F47F1F;
    goto L_F47EC0;
L_F47EC0:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8)), (uint32_t)0x8010000u, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    if (f.zf) goto L_F47EDF;
    goto L_F47ECF;
L_F47ECF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    goto L_F47EE5;
L_F47EDF:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
L_F47EE5:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47F01;
    goto L_F47EFC;
L_F47EFC:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F47F01:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F47F15;
    goto L_F47F09;
L_F47F09:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F47F15;
    goto L_F47F0E;
L_F47F0E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47F15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47F15:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F47F1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F47F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF47F56u; SPILL(); f_F4BF30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F47F91;
    goto L_F47F61;
L_F47F61:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_F47F91;
    goto L_F47F69;
L_F47F69:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F47F72;
    goto L_F47F6D;
L_F47F6D:
    edi = (uint32_t)((uint32_t)0x4u);
L_F47F72:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47F8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F47F91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F47FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F47FA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    if (f.zf) goto L_F47FCC;
    goto L_F47FB8;
L_F47FB8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
    if (!f.zf) goto L_F47FCC;
    goto L_F47FC0;
L_F47FC0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF47FCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F47FCC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F4800B;
    goto L_F47FD7;
L_F47FD7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_F4800A;
    goto L_F47FE0;
L_F47FE0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F47FE9;
    goto L_F47FE4;
L_F47FE4:
    edi = (uint32_t)((uint32_t)0x4u);
L_F47FE9:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
L_F4800A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F4800B:
    esp += 4; SPILL(); return;
}

void f_F48010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48010:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F4804F;
    goto L_F4801B;
L_F4801B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_F4804E;
    goto L_F48024;
L_F48024:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F4802D;
    goto L_F48028;
L_F48028:
    esi = (uint32_t)((uint32_t)0x4u);
L_F4802D:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48048u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(esi));
L_F4804E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F4804F:
    esp += 4; SPILL(); return;
}

void f_F48050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48050:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4805Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4806Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF4807Bu; SPILL(); f_F47D80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F48090;
    goto L_F48081;
L_F48081:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48090:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F480A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F480A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x64u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x2Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF480BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F480F8;
    goto L_F480C4;
L_F480C4:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8D7F4u));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F480F2;
    goto L_F480EF;
L_F480EF:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_F480F2:
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
L_F480F8:
    ecx = (uint32_t)((uint32_t)(eax + 0x2Cu));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48129;
    goto L_F4810E;
L_F4810E:
    edi = (uint32_t)(edi);
L_F48110:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F48123;
    goto L_F4811A;
L_F4811A:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
L_F48123:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F48110;
    goto L_F48129;
L_F48129:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48149;
    goto L_F48130;
L_F48130:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F48143;
    goto L_F4813A;
L_F4813A:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
L_F48143:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F48130;
    goto L_F48149;
L_F48149:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48150:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x5Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48189;
    goto L_F4815F;
L_F4815F:
L_F48160:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    if (f.zf) goto L_F48183;
    goto L_F4816F;
L_F4816F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48183;
    goto L_F48177;
L_F48177:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48183u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48183:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F48160;
    goto L_F48189;
L_F48189:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x64u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F481B9;
    goto L_F48190;
L_F48190:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    if (f.zf) goto L_F481B3;
    goto L_F4819F;
L_F4819F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F481B3;
    goto L_F481A7;
L_F481A7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF481B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F481B3:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F48190;
    goto L_F481B9;
L_F481B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F481DA;
    goto L_F481C0;
L_F481C0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F481D3;
    goto L_F481CC;
L_F481CC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF481D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F481D3:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_F481DA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF481E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF481F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF4821Au; SPILL(); f_F480A0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F4822C;
    goto L_F48229;
L_F48229:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4822C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x5Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48294;
    goto L_F48236;
L_F48236:
    goto L_F48240;
L_F48240:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48273;
    goto L_F4826E;
L_F4826E:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F48273:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4828B;
    goto L_F4827C;
L_F4827C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4828B;
    goto L_F48284;
L_F48284:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4828Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4828B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F48240;
    goto L_F48294;
L_F48294:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x64u)), edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F482B3;
    goto L_F4829E;
L_F4829E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F482B0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_F482B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F482E4;
    goto L_F482DF;
L_F482DF:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F482E4:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F482F9;
    goto L_F482ED;
L_F482ED:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F482F9;
    goto L_F482F2;
L_F482F2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF482F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F482F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F482B0;
    goto L_F48302;
L_F48302:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F48310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48310:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x5Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48354;
    goto L_F4831F;
L_F4831F:
L_F48320:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edi*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4834E;
    goto L_F48342;
L_F48342:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4834E;
    goto L_F48347;
L_F48347:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4834Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4834E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F48320;
    goto L_F48354;
L_F48354:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x64u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48393;
    goto L_F4835B;
L_F4835B:
    goto L_F48360;
L_F48360:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi*8)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4838D;
    goto L_F48381;
L_F48381:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4838D;
    goto L_F48386;
L_F48386:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4838Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4838D:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_F48360;
    goto L_F48393;
L_F48393:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F483A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F483A0:
    eax = (uint32_t)((uint32_t)0x8000100u);
    esp += 4; SPILL(); return;
}

void f_F483B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F483B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF483BBu; SPILL(); f_F626E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F483D0;
    goto L_F483C1;
L_F483C1:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF483D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F483D0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F483E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F483E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8 + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF483FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F48446;
    goto L_F48402;
L_F48402:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8D810u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F48440;
    goto L_F4843D;
L_F4843D:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_F48440:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
L_F48446:
    ecx = (uint32_t)((uint32_t)(eax + 0x40u));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edi));
    (void)sub32(edi, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F4846E;
    goto L_F48455;
L_F48455:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F48468;
    goto L_F4845F;
L_F4845F:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_F48468:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_F48455;
    goto L_F4846E;
L_F4846E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esp -= 4; M32(esp) = 0xF48499u; SPILL(); f_F483E0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F484AB;
    goto L_F484A8;
L_F484A8:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F484AB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F484CA;
    goto L_F484C4;
L_F484C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F484CA:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F484DE;
    goto L_F484D2;
L_F484D2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F484DE;
    goto L_F484D7;
L_F484D7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF484DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F484DE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48541;
    goto L_F484E5;
L_F484E5:
    goto L_F484F0;
L_F484F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48523;
    goto L_F4851E;
L_F4851E:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F48523:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4853B;
    goto L_F4852C;
L_F4852C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4853B;
    goto L_F48534;
L_F48534:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF4853Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4853B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_F484F0;
    goto L_F48541;
L_F48541:
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0xF4854Du; SPILL(); f_F4C180(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F48560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48560:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D810u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F48585;
    goto L_F48570;
L_F48570:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if (!f.zf) goto L_F48582;
    goto L_F4857B;
L_F4857B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48582u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48582:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
L_F48585:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F485B9;
    goto L_F4858E;
L_F4858E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F485A0;
    goto L_F48598;
L_F48598:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F485A6;
L_F485A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F485A6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F485B3;
    goto L_F485AD;
L_F485AD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F485B3:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_F485B9:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x38u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F485D4;
    goto L_F485C2;
L_F485C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F485D4;
    goto L_F485CA;
L_F485CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF485D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F485D4:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if (f.zf) goto L_F485EB;
    goto L_F485D9;
L_F485D9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF485EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F485EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F48605;
    goto L_F485F8;
L_F485F8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
L_F48605:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48610:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F48649;
    goto L_F4861B;
L_F4861B:
    goto L_F48620;
L_F48620:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edi*8)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edi*8));
    if (f.zf) goto L_F48643;
    goto L_F4862F;
L_F4862F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48643;
    goto L_F48637;
L_F48637:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48643:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_F48620;
    goto L_F48649;
L_F48649:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48653u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F486B4;
    goto L_F4867B;
L_F4867B:
    goto L_F48680;
L_F48680:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F486AE;
    goto L_F486A2;
L_F486A2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F486AE;
    goto L_F486A7;
L_F486A7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF486AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F486AE:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_F48680;
    goto L_F486B4;
L_F486B4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F486C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F486C0:
    eax = (uint32_t)((uint32_t)0x8000200u);
    esp += 4; SPILL(); return;
}

void f_F486D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F486D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF486DBu; SPILL(); f_F48560(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F486F0;
    goto L_F486E1;
L_F486E1:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF486F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F486F0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F48700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48700:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D82Cu));
    if (!f.zf) goto L_F4873D;
    goto L_F48712;
L_F48712:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F48724;
    goto L_F4871C;
L_F4871C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F4872A;
L_F48724:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F4872A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F48737;
    goto L_F48731;
L_F48731:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F48737:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_F4873D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F48759;
    goto L_F48744;
L_F48744:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if (!f.zf) goto L_F48756;
    goto L_F4874F;
L_F4874F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48756u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48756:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_F48759:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F48776;
    goto L_F48769;
L_F48769:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
L_F48776:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48780:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F487AF;
    goto L_F48787;
L_F48787:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F487A8;
    goto L_F4878E;
L_F4878E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F487A1;
    goto L_F4879A;
L_F4879A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF487A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F487A1:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_F487A8:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_F487AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F487C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F487C0:
    eax = (uint32_t)((uint32_t)0xA000080u);
    esp += 4; SPILL(); return;
}

void f_F487D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F487D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F487EA;
    goto L_F487DA;
L_F487DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(esi + 0x2Bu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF487E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F487EA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF487F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48803u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF4881Bu; SPILL(); f_F48700(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F48830;
    goto L_F48821;
L_F48821:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48830:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F48840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF48858u; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F488CD;
    goto L_F4885C;
L_F4885C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F48894;
    goto L_F48871;
L_F48871:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F4888C;
    goto L_F4887C;
L_F4887C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    goto L_F48897;
L_F4888C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_F48897;
L_F48894:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x2Cu)), &f));
L_F48897:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F488AF;
    goto L_F488AA;
L_F488AA:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F488AF:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F488C3;
    goto L_F488B7;
L_F488B7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F488C3;
    goto L_F488BC;
L_F488BC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF488C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F488C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F488CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F488E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F488E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF488FBu; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F489B6;
    goto L_F48903;
L_F48903:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F48970;
    goto L_F4890E;
L_F4890E:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + edx*8 + 0x2Cu)), (uint32_t)0x8010000u, &f);
    eax = (uint32_t)((uint32_t)(esi + edx*8 + 0x2Cu));
    if (f.zf) goto L_F48934;
    goto L_F48924;
L_F48924:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    goto L_F4893A;
L_F48934:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F4893A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48952;
    goto L_F4894D;
L_F4894D:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F48952:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F489AC;
    goto L_F4895A;
L_F4895A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F489AC;
    goto L_F4895F;
L_F4895F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48966u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F48970:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0x2Cu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48998;
    goto L_F48993;
L_F48993:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F48998:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F489AC;
    goto L_F489A0;
L_F489A0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F489AC;
    goto L_F489A5;
L_F489A5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF489ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F489AC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F489B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F489C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F489C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF489EEu; SPILL(); f_F67E30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F48A60;
    goto L_F489F5;
L_F489F5:
    (void)logic32((uint32_t)(edi & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F48A60;
    goto L_F489FD;
L_F489FD:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edx*8 + 0x30u)));
    eax = (uint32_t)((uint32_t)(ebx + edx*8 + 0x2Cu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48A27;
    goto L_F48A21;
L_F48A21:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F48A27:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48A3E;
    goto L_F48A32;
L_F48A32:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F48A3E;
    goto L_F48A37;
L_F48A37:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48A3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48A3E:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48A55;
    goto L_F48A47;
L_F48A47:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F48A55;
    goto L_F48A4C;
L_F48A4C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48A55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48A55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F48A60:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48A77;
    goto L_F48A69;
L_F48A69:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F48A77;
    goto L_F48A6E;
L_F48A6E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48A77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48A77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F48A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F48AAE;
    goto L_F48AA3;
L_F48AA3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    goto L_F48AB6;
L_F48AAE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
L_F48AB6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_F48AFA;
    goto L_F48ABF;
L_F48ABF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48AC6u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF48AD6u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48AE1u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F48AF2;
    goto L_F48AE9;
L_F48AE9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48AF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48AF2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F48AFA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_F48B4B;
    goto L_F48B25;
L_F48B25:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x96u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48B3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)((uint32_t)0x96u));
    goto L_F48B74;
L_F48B4B:
    (void)sub32(eax, (uint32_t)0xC80u, &f);
    if ((f.sf != f.of)) goto L_F48B7A;
    goto L_F48B52;
L_F48B52:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F48B74:
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(eax));
L_F48B7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF48B82u; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = 0xF8D4BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48B94u; SPILL(); f_F73831(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF48BB0u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48BD8;
    goto L_F48BCC;
L_F48BCC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48BD8;
    goto L_F48BD1;
L_F48BD1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48BD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48BD8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48BE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48BF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F48C03;
    goto L_F48BFC;
L_F48BFC:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF48C03u; SPILL(); f_F64760(c); RELOAD();
L_F48C03:
    esp -= 4; M32(esp) = 0xF48C08u; SPILL(); f_F64C20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48C1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F48C28;
    goto L_F48C22;
L_F48C22:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48C28u; SPILL(); f_F69080(c); RELOAD();
L_F48C28:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x8001000u));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48C4E;
    goto L_F48C42;
L_F48C42:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48C4E;
    goto L_F48C47;
L_F48C47:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48C4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48C4E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x400u);
    esp -= 4; M32(esp) = 0xF48C5Bu; SPILL(); f_F6A210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F48C65;
    goto L_F48C5F;
L_F48C5F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F48C65:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48C6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48C7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    { uint32_t v_ = 0xB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48CB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F48CC1;
    goto L_F48CBB;
L_F48CBB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48CC1u; SPILL(); f_F69080(c); RELOAD();
L_F48CC1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF48CCBu; SPILL(); f_F6A210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F48D26;
    goto L_F48CCF;
L_F48CCF:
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
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8001000u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48D0F;
    goto L_F48D03;
L_F48D03:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F48D0F;
    goto L_F48D08;
L_F48D08:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48D0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48D0F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F48D1D;
    goto L_F48D14;
L_F48D14:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48D1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48D1D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F48D26:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48D30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48D3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F48D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48D50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F48D75;
    goto L_F48D67;
L_F48D67:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F48D75;
    goto L_F48D6E;
L_F48D6E:
    (void)sub32(eax, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F48DD6;
    goto L_F48D75;
L_F48D75:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48D8B;
    goto L_F48D88;
L_F48D88:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F48D8B:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48DA1;
    goto L_F48D93;
L_F48D93:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (!f.zf) goto L_F48DA1;
    goto L_F48D98;
L_F48D98:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF48DA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48DA1:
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
    if (f.zf) goto L_F48DD6;
    goto L_F48DC9;
L_F48DC9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48DD6;
    goto L_F48DCE;
L_F48DCE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_F48DD6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF48D50u: goto L_F48D50; case 0xF48D67u: goto L_F48D67; case 0xF48D6Eu: goto L_F48D6E; case 0xF48D75u: goto L_F48D75; case 0xF48D88u: goto L_F48D88; case 0xF48D8Bu: goto L_F48D8B; case 0xF48D93u: goto L_F48D93; case 0xF48D98u: goto L_F48D98; case 0xF48DA1u: goto L_F48DA1; case 0xF48DC9u: goto L_F48DC9; case 0xF48DCEu: goto L_F48DCE; case 0xF48DD6u: goto L_F48DD6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F48DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F48DE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edi, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F48E08;
    goto L_F48DF8;
L_F48DF8:
    (void)sub32(edi, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F48E08;
    goto L_F48E00;
L_F48E00:
    (void)sub32(edi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F48E7A;
    goto L_F48E08;
L_F48E08:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48E1F;
    goto L_F48E1C;
L_F48E1C:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F48E1F:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48E33;
    goto L_F48E27;
L_F48E27:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48E33;
    goto L_F48E2C;
L_F48E2C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF48E33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F48E33:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(edi, (uint32_t)0x1000001u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x50u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F48E7A;
    goto L_F48E6D;
L_F48E6D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F48E7A;
    goto L_F48E72;
L_F48E72:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_F48E7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF48DE0u: goto L_F48DE0; case 0xF48DF8u: goto L_F48DF8; case 0xF48E00u: goto L_F48E00; case 0xF48E08u: goto L_F48E08; case 0xF48E1Cu: goto L_F48E1C; case 0xF48E1Fu: goto L_F48E1F; case 0xF48E27u: goto L_F48E27; case 0xF48E2Cu: goto L_F48E2C; case 0xF48E33u: goto L_F48E33; case 0xF48E6Du: goto L_F48E6D; case 0xF48E72u: goto L_F48E72; case 0xF48E7Au: goto L_F48E7A; default: SPILL(); rt_call(c, jt_); return; }
}


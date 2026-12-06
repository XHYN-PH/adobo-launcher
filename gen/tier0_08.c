#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1010B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1010B5D;
    goto L_1010B3C;
L_1010B3C:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010B5D;
    goto L_1010B45;
L_1010B45:
    esp -= 4; M32(esp) = 0x1010B4Au; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1010B69;
    goto L_1010B5D;
L_1010B5D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103021Cu)); esp -= 4; M32(esp) = 0x1010B67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010B69:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010B80;
    goto L_1010B73;
L_1010B73:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1010B7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010B96;
L_1010B80:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010B96;
    goto L_1010B85;
L_1010B85:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010B8Cu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1010B96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010B96:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1010BD1;
    goto L_1010B9F;
L_1010B9F:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010BB6;
    goto L_1010BAA;
L_1010BAA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010BB1u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1010BD1;
L_1010BB6:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x3u, &f);
    if (f.zf) goto L_1010BD1;
    goto L_1010BBF;
L_1010BBF:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010BCEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010BD1:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1010C40;
    goto L_1010BDB;
L_1010BDB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010BF1;
    goto L_1010BE7;
L_1010BE7:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_1010C72;
L_1010BF1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010BFCu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010C26;
    goto L_1010C14;
L_1010C14:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010C23u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010C26:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1010C72;
    goto L_1010C34;
L_1010C34:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1010C3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010C72;
L_1010C40:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103021Cu)); esp -= 4; M32(esp) = 0x1010C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010C8A;
    goto L_1010C54;
L_1010C54:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010C64u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010C6Fu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1010C72:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010C8A;
    goto L_1010C7C;
L_1010C7C:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010C87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010C87:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010C8A:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010C87;
    goto L_1010C8F;
L_1010C8F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1010CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1010CCD;
    goto L_1010CAC;
L_1010CAC:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010CCD;
    goto L_1010CB5;
L_1010CB5:
    esp -= 4; M32(esp) = 0x1010CBAu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1010CDD;
    goto L_1010CCD;
L_1010CCD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030224u)); esp -= 4; M32(esp) = 0x1010CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010CDD:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010CF4;
    goto L_1010CE7;
L_1010CE7:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1010CF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010D0A;
L_1010CF4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010D0A;
    goto L_1010CF9;
L_1010CF9:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010D00u; SPILL(); f_100F710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1010D0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010D0A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1010D45;
    goto L_1010D13;
L_1010D13:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010D2A;
    goto L_1010D1E;
L_1010D1E:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010D25u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1010D45;
L_1010D2A:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x5u, &f);
    if (f.zf) goto L_1010D45;
    goto L_1010D33;
L_1010D33:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010D42u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010D45:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1010DB7;
    goto L_1010D4F;
L_1010D4F:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010D65;
    goto L_1010D58;
L_1010D58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_1010DEE;
L_1010D65:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010D73u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010D9D;
    goto L_1010D8B;
L_1010D8B:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010D9Au; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010D9D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1010DEE;
    goto L_1010DAA;
L_1010DAA:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1010DB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010DEE;
L_1010DB7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030224u)); esp -= 4; M32(esp) = 0x1010DC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010E06;
    goto L_1010DCF;
L_1010DCF:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010DDFu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010DEBu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1010DEE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010E06;
    goto L_1010DF8;
L_1010DF8:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010E03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010E03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010E06:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010E03;
    goto L_1010E0B;
L_1010E0B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1010E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), ebx, &f);
    if (f.zf) goto L_1010E60;
    goto L_1010E41;
L_1010E41:
    (void)sub8(TL8((uint32_t)(0x106D481u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1010E60;
    goto L_1010E49;
L_1010E49:
    esp -= 4; M32(esp) = 0x1010E4Eu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1010E82;
    goto L_1010E60;
L_1010E60:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010E7Du; SPILL(); f_101BDD4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010E82:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1010E9F;
    goto L_1010E92;
L_1010E92:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1010E9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010EB5;
L_1010E9F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010EB5;
    goto L_1010EA4;
L_1010EA4:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010EABu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1010EB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010EB5:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1010EED;
    goto L_1010EBE;
L_1010EBE:
    TS32((uint32_t)(0x106D490u), (uint32_t)(add32(TL32((uint32_t)(0x106D490u)), edi, &f)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1010ED3;
    goto L_1010EC8;
L_1010EC8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010ECEu; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1010EED;
L_1010ED3:
    (void)sub32(TL32((uint32_t)(0x103B814u)), edi, &f);
    if (f.zf) goto L_1010EED;
    goto L_1010EDB;
L_1010EDB:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010EEAu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010EED:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011113;
    goto L_1010EFA;
L_1010EFA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1010F08;
    goto L_1010F03;
L_1010F03:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_1010F5D;
L_1010F08:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010F15u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010F3F;
    goto L_1010F2D;
L_1010F2D:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010F3Cu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010F3F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010F58;
    goto L_1010F4D;
L_1010F4D:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010F58:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1010F5D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1010FD6;
    goto L_1010F65;
L_1010F65:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1010F79;
    goto L_1010F69;
L_1010F69:
    edx = (uint32_t)(ebx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1010F74u; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10111EB;
L_1010F79:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010F86u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010FB0;
    goto L_1010F9E;
L_1010F9E:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010FADu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010FB0:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1010FC8;
    goto L_1010FBE;
L_1010FBE:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1010FC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010FC8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010FD1u; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10111EB;
L_1010FD6:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1010FEA;
    goto L_1010FDA;
L_1010FDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010FE5u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1011037;
L_1010FEA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010FF6u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101101F;
    goto L_101100D;
L_101100D:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101101Cu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101101F:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1011037;
    goto L_101102D;
L_101102D:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1011037u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011037:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1011045;
    goto L_1011040;
L_1011040:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    goto L_1011097;
L_1011045:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011051u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101107A;
    goto L_1011068;
L_1011068:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011077u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101107A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1011092;
    goto L_1011087;
L_1011087:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1011092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011092:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1011097:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_10111EB;
    goto L_10110A0;
L_10110A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_10110BC;
    goto L_10110A9;
L_10110A9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10110B4u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_10111EB;
L_10110BC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10110C8u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10110F1;
    goto L_10110DF;
L_10110DF:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10110EEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10110F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10111EB;
    goto L_1011103;
L_1011103:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101110Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10111EB;
L_1011113:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011130u; SPILL(); f_101BDD4(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_10111EB;
    goto L_1011140;
L_1011140:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011154u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101115Fu; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1011196;
    goto L_101116A;
L_101116A:
    esp -= 4; M32(esp) = 0x101116Fu; SPILL(); f_101BDC8(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1011186u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011191u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_10111EB;
L_1011196:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10111A6u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10111B2u; SPILL(); f_101EF71(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x10111CEu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10111D9u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10111EB;
    goto L_10111E2;
L_10111E2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10111EBu; SPILL(); f_100F7D0(c); RELOAD();
L_10111EB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101120C;
    goto L_10111F8;
L_10111F8:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011203u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101120C:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011216;
    goto L_1011211;
L_1011211:
    esp -= 4; M32(esp) = 0x1011216u; SPILL(); f_100F910(c); RELOAD();
L_1011216:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1011250;
    goto L_101122F;
L_101122F:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011250;
    goto L_1011238;
L_1011238:
    esp -= 4; M32(esp) = 0x101123Du; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1011269;
    goto L_1011250;
L_1011250:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011265u; SPILL(); f_101BDDA(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011269:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011280;
    goto L_1011273;
L_1011273:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101127Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011296;
L_1011280:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011296;
    goto L_1011285;
L_1011285:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101128Cu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011296:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10112D1;
    goto L_101129F;
L_101129F:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10112B6;
    goto L_10112AA;
L_10112AA:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10112B1u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10112D1;
L_10112B6:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x12u, &f);
    if (f.zf) goto L_10112D1;
    goto L_10112BF;
L_10112BF:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10112CEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10112D1:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1011428;
    goto L_10112DF;
L_10112DF:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10112ED;
    goto L_10112E8;
L_10112E8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011342;
L_10112ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10112FBu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011325;
    goto L_1011313;
L_1011313:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011322u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011325:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_101133D;
    goto L_1011333;
L_1011333:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x101133Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101133D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1011342:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_10113BA;
    goto L_101134A;
L_101134A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101135C;
    goto L_101134E;
L_101134E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1011357u; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10114AA;
L_101135C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101136Au; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011394;
    goto L_1011382;
L_1011382:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011391u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011394:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_10113AC;
    goto L_10113A1;
L_10113A1:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x10113ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10113AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10113B5u; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10114AA;
L_10113BA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10113D1;
    goto L_10113BE;
L_10113BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10113C9u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_10114AA;
L_10113D1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10113DEu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011407;
    goto L_10113F5;
L_10113F5:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011404u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011407:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_10114AA;
    goto L_1011418;
L_1011418:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1011423u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10114AA;
L_1011428:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101143Du; SPILL(); f_101BDDA(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_10114AA;
    goto L_1011449;
L_1011449:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101145Cu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011468u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_101148B;
    goto L_1011473;
L_1011473:
    esp -= 4; M32(esp) = 0x1011478u; SPILL(); f_101BDC8(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1011496;
L_101148B:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1011496:
    esp -= 4; M32(esp) = 0x101149Bu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10114A7u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_10114AA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10114C9;
    goto L_10114B7;
L_10114B7:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x10114C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10114C9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10114D3;
    goto L_10114CE;
L_10114CE:
    esp -= 4; M32(esp) = 0x10114D3u; SPILL(); f_100F910(c); RELOAD();
L_10114D3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10114E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10114E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1011510;
    goto L_10114EF;
L_10114EF:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011510;
    goto L_10114F8;
L_10114F8:
    esp -= 4; M32(esp) = 0x10114FDu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1011529;
    goto L_1011510;
L_1011510:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011525u; SPILL(); f_101BDE0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011529:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011544;
    goto L_1011537;
L_1011537:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1011542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011559;
L_1011544:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011559;
    goto L_1011549;
L_1011549:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101154Fu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011559:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1011594;
    goto L_1011562;
L_1011562:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011579;
    goto L_101156D;
L_101156D:
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011574u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1011594;
L_1011579:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x13u, &f);
    if (f.zf) goto L_1011594;
    goto L_1011582;
L_1011582:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011591u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011594:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101167A;
    goto L_10115A1;
L_10115A1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10115AF;
    goto L_10115AA;
L_10115AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011604;
L_10115AF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10115BDu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10115E7;
    goto L_10115D5;
L_10115D5:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10115E4u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10115E7:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_10115FF;
    goto L_10115F5;
L_10115F5:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10115FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10115FF:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1011604:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (!f.zf) goto L_10116EE;
    goto L_101160D;
L_101160D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101161F;
    goto L_1011611;
L_1011611:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x101161Au; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10116EE;
L_101161F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101162Du; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011657;
    goto L_1011645;
L_1011645:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011654u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011657:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_101166F;
    goto L_1011664;
L_1011664:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x101166Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101166F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011678u; SPILL(); f_101BDCE(c); RELOAD();
    goto L_10116EE;
L_101167A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101168Fu; SPILL(); f_101BDE0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_10116EE;
    goto L_101169B;
L_101169B:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10116AFu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10116BBu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (!f.zf) goto L_10116EE;
    goto L_10116C3;
L_10116C3:
    esp -= 4; M32(esp) = 0x10116C8u; SPILL(); f_101BDC8(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10116DFu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10116EBu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_10116EE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101170D;
    goto L_10116FB;
L_10116FB:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011706u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101170D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011717;
    goto L_1011712;
L_1011712:
    esp -= 4; M32(esp) = 0x1011717u; SPILL(); f_100F910(c); RELOAD();
L_1011717:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1011980;
    goto L_1011731;
L_1011731:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011980;
    goto L_101173E;
L_101173E:
    esp -= 4; M32(esp) = 0x1011743u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011980;
    goto L_101175A;
L_101175A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011771;
    goto L_1011764;
L_1011764:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101176Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011787;
L_1011771:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101178C;
    goto L_1011776;
L_1011776:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101177Du; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011787:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_101178C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10117C7;
    goto L_1011790;
L_1011790:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10117A7;
    goto L_101179B;
L_101179B:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10117A2u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10117C2;
L_10117A7:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x6u, &f);
    if (f.zf) goto L_10117C7;
    goto L_10117B0;
L_10117B0:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10117BFu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10117C2:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10117C7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10118CC;
    goto L_10117D1;
L_10117D1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10117DF;
    goto L_10117DA;
L_10117DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011830;
L_10117DF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10117EDu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011817;
    goto L_1011805;
L_1011805:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011814u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011817:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1011830;
    goto L_1011825;
L_1011825:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1011830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011830:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1011846;
    goto L_1011838;
L_1011838:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_101195B;
L_1011846:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B6D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1011854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1011878;
    goto L_1011868;
L_1011868:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011870u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_101195B;
L_1011878:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011882u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10118AB;
    goto L_1011899;
L_1011899:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10118A8u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10118AB:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_101195B;
    goto L_10118BD;
L_10118BD:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10118C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_101195B;
L_10118CC:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011975;
    goto L_10118D5;
L_10118D5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1011932;
    goto L_10118DE;
L_10118DE:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_10118E3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_10118E3;
    goto L_10118EA;
L_10118EA:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011903u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101190Fu; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011921u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101192Du; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_101195B;
L_1011932:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x101194Cu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011958u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_101195B:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011975;
    goto L_1011965;
L_1011965:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011970u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011975:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101197F;
    goto L_101197A;
L_101197A:
    esp -= 4; M32(esp) = 0x101197Fu; SPILL(); f_100F910(c); RELOAD();
L_101197F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1011980:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D4A4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_10119A7;
    goto L_101199D;
L_101199D:
    { uint32_t t_ = TL32((uint32_t)(0x103011Cu)); esp -= 4; M32(esp) = 0x10119A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10119A7:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101199D;
    goto L_10119B0;
L_10119B0:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101199D;
    goto L_10119B9;
L_10119B9:
    esp -= 4; M32(esp) = 0x10119BEu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101199D;
    goto L_10119D1;
L_10119D1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10119E8;
    goto L_10119DB;
L_10119DB:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x10119E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10119FE;
L_10119E8:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10119FE;
    goto L_10119ED;
L_10119ED:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10119F4u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10119FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10119FE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1011A39;
    goto L_1011A07;
L_1011A07:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011A1E;
    goto L_1011A12;
L_1011A12:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011A19u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1011A39;
L_1011A1E:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x7u, &f);
    if (f.zf) goto L_1011A39;
    goto L_1011A27;
L_1011A27:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011A36u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011A39:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1011B21;
    goto L_1011A48;
L_1011A48:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1011A56;
    goto L_1011A51;
L_1011A51:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011AA7;
L_1011A56:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011A64u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011A8E;
    goto L_1011A7C;
L_1011A7C:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011A8Bu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011A8E:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1011AA7;
    goto L_1011A9C;
L_1011A9C:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1011AA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011AA7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011AB0u; SPILL(); f_101C584(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1011AD4;
    goto L_1011AC4;
L_1011AC4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011ACCu; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1011B87;
L_1011AD4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011ADEu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011B07;
    goto L_1011AF5;
L_1011AF5:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011B04u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011B07:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1011B87;
    goto L_1011B15;
L_1011B15:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1011B1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011B87;
L_1011B21:
    { uint32_t t_ = TL32((uint32_t)(0x103011Cu)); esp -= 4; M32(esp) = 0x1011B27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011BA4;
    goto L_1011B33;
L_1011B33:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1011B38:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1011B38;
    goto L_1011B3F;
L_1011B3F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011B59u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011B65u; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011B78u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011B84u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1011B87:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011BA4;
    goto L_1011B91;
L_1011B91:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011B9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011BA4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011BAE;
    goto L_1011BA9;
L_1011BA9:
    esp -= 4; M32(esp) = 0x1011BAEu; SPILL(); f_100F910(c); RELOAD();
L_1011BAE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1011BEE;
    goto L_1011BCD;
L_1011BCD:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011BEE;
    goto L_1011BD6;
L_1011BD6:
    esp -= 4; M32(esp) = 0x1011BDBu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1011C0C;
    goto L_1011BEE;
L_1011BEE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103000Cu)); esp -= 4; M32(esp) = 0x1011C08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011C0C:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011C23;
    goto L_1011C16;
L_1011C16:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1011C21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011C39;
L_1011C23:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011C39;
    goto L_1011C28;
L_1011C28:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011C2Fu; SPILL(); f_100F710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011C39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011C39:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1011C74;
    goto L_1011C42;
L_1011C42:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011C59;
    goto L_1011C4D;
L_1011C4D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011C54u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1011C74;
L_1011C59:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x8u, &f);
    if (f.zf) goto L_1011C74;
    goto L_1011C62;
L_1011C62:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011C71u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011C74:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011CE0;
    goto L_1011C7D;
L_1011C7D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1011C8E;
    goto L_1011C86;
L_1011C86:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011D29;
L_1011C8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011C9Cu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011CC6;
    goto L_1011CB4;
L_1011CB4:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011CC3u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011CC6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1011D29;
    goto L_1011CD3;
L_1011CD3:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1011CDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011D29;
L_1011CE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103000Cu)); esp -= 4; M32(esp) = 0x1011CFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1011D29;
    goto L_1011D06;
L_1011D06:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011D1Au; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011D26u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1011D29:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011D49;
    goto L_1011D37;
L_1011D37:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011D42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011D49:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011D53;
    goto L_1011D4E;
L_1011D4E:
    esp -= 4; M32(esp) = 0x1011D53u; SPILL(); f_100F910(c); RELOAD();
L_1011D53:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1011D8E;
    goto L_1011D6D;
L_1011D6D:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011D8E;
    goto L_1011D76;
L_1011D76:
    esp -= 4; M32(esp) = 0x1011D7Bu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1011DB0;
    goto L_1011D8E;
L_1011D8E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030008u)); esp -= 4; M32(esp) = 0x1011DACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011DB0:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011DC7;
    goto L_1011DBA;
L_1011DBA:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1011DC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011DDD;
L_1011DC7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011DDD;
    goto L_1011DCC;
L_1011DCC:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011DD3u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011DDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011DDD:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1011E18;
    goto L_1011DE6;
L_1011DE6:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011DFD;
    goto L_1011DF1;
L_1011DF1:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011DF8u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1011E18;
L_1011DFD:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x9u, &f);
    if (f.zf) goto L_1011E18;
    goto L_1011E06;
L_1011E06:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011E15u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011E18:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011E85;
    goto L_1011E21;
L_1011E21:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1011E32;
    goto L_1011E2A;
L_1011E2A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1011ED1;
L_1011E32:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011E40u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1011E6A;
    goto L_1011E58;
L_1011E58:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011E67u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011E6A:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1011ED1;
    goto L_1011E78;
L_1011E78:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1011E83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011ED1;
L_1011E85:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030008u)); esp -= 4; M32(esp) = 0x1011EA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1011ED1;
    goto L_1011EAF;
L_1011EAF:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011EC3u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011ECEu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1011ED1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011EF1;
    goto L_1011EDF;
L_1011EDF:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1011EEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011EF1:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011EFB;
    goto L_1011EF6;
L_1011EF6:
    esp -= 4; M32(esp) = 0x1011EFBu; SPILL(); f_100F910(c); RELOAD();
L_1011EFB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1011F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1011F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), edi, &f);
    if (f.zf) goto L_1011F42;
    goto L_1011F21;
L_1011F21:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1011F42;
    goto L_1011F2A;
L_1011F2A:
    esp -= 4; M32(esp) = 0x1011F2Fu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1011F65;
    goto L_1011F42;
L_1011F42:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030004u)); esp -= 4; M32(esp) = 0x1011F60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1011F65:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011F7C;
    goto L_1011F6F;
L_1011F6F:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1011F7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1011F92;
L_1011F7C:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1011F92;
    goto L_1011F81;
L_1011F81:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011F88u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1011F92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1011F92:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1011FCD;
    goto L_1011F9B;
L_1011F9B:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1011FB2;
    goto L_1011FA6;
L_1011FA6:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011FADu; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1011FCD;
L_1011FB2:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_1011FCD;
    goto L_1011FBB;
L_1011FBB:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011FCAu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1011FCD:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1012175;
    goto L_1011FDE;
L_1011FDE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1011FEC;
    goto L_1011FE7;
L_1011FE7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_1012042;
L_1011FEC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1011FFAu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012024;
    goto L_1012012;
L_1012012:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012021u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012024:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_101203D;
    goto L_1012032;
L_1012032:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101203Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101203D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1012042:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_101204C;
    goto L_1012049;
L_1012049:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_101204C:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1012054;
    goto L_1012050;
L_1012050:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    goto L_10120A2;
L_1012054:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101205Fu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012089;
    goto L_1012077;
L_1012077:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012086u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012089:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10120A2;
    goto L_1012097;
L_1012097:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10120A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10120A2:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_10120B2;
    goto L_10120AE;
L_10120AE:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_1012100;
L_10120B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10120BDu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10120E7;
    goto L_10120D5;
L_10120D5:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10120E4u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10120E7:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1012100;
    goto L_10120F5;
L_10120F5:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1012100u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012100:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_101211E;
    goto L_101210B;
L_101210B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012116u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1012226;
L_101211E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101212Bu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012154;
    goto L_1012142;
L_1012142:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012151u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012154:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1012226;
    goto L_1012165;
L_1012165:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1012170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012226;
L_1012175:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030004u)); esp -= 4; M32(esp) = 0x1012194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1012225;
    goto L_10121A4;
L_10121A4:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10121B7u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10121C3u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10121CD;
    goto L_10121CA;
L_10121CA:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_10121CD:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10121DDu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10121E9u; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10121FAu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012205u; SPILL(); f_101EF71(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012217u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012222u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x3Cu, &f));
L_1012225:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1012226:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012246;
    goto L_1012233;
L_1012233:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x101223Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012246:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012250;
    goto L_101224B;
L_101224B:
    esp -= 4; M32(esp) = 0x1012250u; SPILL(); f_100F910(c); RELOAD();
L_1012250:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101228E;
    goto L_101226D;
L_101226D:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101228E;
    goto L_1012276;
L_1012276:
    esp -= 4; M32(esp) = 0x101227Bu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_10122BC;
    goto L_101228E;
L_101228E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030000u)); esp -= 4; M32(esp) = 0x10122B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10122BC:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10122D3;
    goto L_10122C6;
L_10122C6:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x10122D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10122E9;
L_10122D3:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10122E9;
    goto L_10122D8;
L_10122D8:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10122DFu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10122E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10122E9:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1012324;
    goto L_10122F2;
L_10122F2:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012309;
    goto L_10122FD;
L_10122FD:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012304u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1012324;
L_1012309:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xBu, &f);
    if (f.zf) goto L_1012324;
    goto L_1012312;
L_1012312:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012321u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012324:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012391;
    goto L_101232D;
L_101232D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101233E;
    goto L_1012336;
L_1012336:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_10123E9;
L_101233E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101234Cu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012376;
    goto L_1012364;
L_1012364:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012373u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012376:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10123E9;
    goto L_1012384;
L_1012384:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101238Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10123E9;
L_1012391:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030000u)); esp -= 4; M32(esp) = 0x10123BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_10123E9;
    goto L_10123C7;
L_10123C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10123DBu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10123E6u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_10123E9:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012409;
    goto L_10123F7;
L_10123F7:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1012402u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012409:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012413;
    goto L_101240E;
L_101240E:
    esp -= 4; M32(esp) = 0x1012413u; SPILL(); f_100F910(c); RELOAD();
L_1012413:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101244D;
    goto L_101242C;
L_101242C:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101244D;
    goto L_1012435;
L_1012435:
    esp -= 4; M32(esp) = 0x101243Au; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1012459;
    goto L_101244D;
L_101244D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030010u)); esp -= 4; M32(esp) = 0x1012457u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012457:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012459:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012470;
    goto L_1012463;
L_1012463:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101246Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012486;
L_1012470:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101248B;
    goto L_1012475;
L_1012475:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101247Cu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012486u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012486:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_101248B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10124C6;
    goto L_101248F;
L_101248F:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10124A6;
    goto L_101249A;
L_101249A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10124A1u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10124C1;
L_10124A6:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xCu, &f);
    if (f.zf) goto L_10124C6;
    goto L_10124AF;
L_10124AF:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10124BEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10124C1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10124C6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_10124DA;
    goto L_10124CB;
L_10124CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030010u)); esp -= 4; M32(esp) = 0x10124D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10124DA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10124EC;
    goto L_10124DF;
L_10124DF:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x10124EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10124EC:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012457;
    goto L_10124F5;
L_10124F5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1012500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101252E;
    goto L_101250D;
L_101250D:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101252E;
    goto L_1012516;
L_1012516:
    esp -= 4; M32(esp) = 0x101251Bu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1012540;
    goto L_101252E;
L_101252E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030170u)); esp -= 4; M32(esp) = 0x101253Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012540:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012557;
    goto L_101254A;
L_101254A:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1012555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_101256D;
L_1012557:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101256D;
    goto L_101255C;
L_101255C:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012563u; SPILL(); f_100F710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x101256Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101256D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10125A8;
    goto L_1012576;
L_1012576:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101258D;
    goto L_1012581;
L_1012581:
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012588u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10125A8;
L_101258D:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xFu, &f);
    if (f.zf) goto L_10125A8;
    goto L_1012596;
L_1012596:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10125A5u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10125A8:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1012687;
    goto L_10125B6;
L_10125B6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10125D0;
    goto L_10125BF;
L_10125BF:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    goto L_10126DF;
L_10125D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10125DEu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012606;
    goto L_10125F4;
L_10125F4:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012603u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012606:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_101261E;
    goto L_1012613;
L_1012613:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x101261Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101261E:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1012635;
    goto L_1012627;
L_1012627:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    goto L_10126DF;
L_1012635:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012643u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101266D;
    goto L_101265B;
L_101265B:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101266Au; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101266D:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_10126DF;
    goto L_101267B;
L_101267B:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1012685u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10126DF;
L_1012687:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030170u)); esp -= 4; M32(esp) = 0x1012695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_10126DF;
    goto L_10126A1;
L_10126A1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10126B4u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10126C0u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10126D0u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10126DCu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_10126DF:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10126FF;
    goto L_10126ED;
L_10126ED:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x10126F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10126FF:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012709;
    goto L_1012704;
L_1012704:
    esp -= 4; M32(esp) = 0x1012709u; SPILL(); f_100F910(c); RELOAD();
L_1012709:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101273E;
    goto L_101271D;
L_101271D:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101273E;
    goto L_1012726;
L_1012726:
    esp -= 4; M32(esp) = 0x101272Bu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1012758;
    goto L_101273E;
L_101273E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030174u)); esp -= 4; M32(esp) = 0x1012754u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012758:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101276F;
    goto L_1012762;
L_1012762:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101276Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012785;
L_101276F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012785;
    goto L_1012774;
L_1012774:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101277Bu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012785u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012785:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10127C0;
    goto L_101278E;
L_101278E:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10127A5;
    goto L_1012799;
L_1012799:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10127A0u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10127C0;
L_10127A5:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x10u, &f);
    if (f.zf) goto L_10127C0;
    goto L_10127AE;
L_10127AE:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10127BDu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10127C0:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_101290B;
    goto L_10127CE;
L_10127CE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10127DC;
    goto L_10127D7;
L_10127D7:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_101282F;
L_10127DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10127EAu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012812;
    goto L_1012800;
L_1012800:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101280Fu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012812:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_101282A;
    goto L_1012820;
L_1012820:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x101282Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_101282A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_101282F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012985;
    goto L_1012839;
L_1012839:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1012844;
    goto L_1012840;
L_1012840:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1012891;
L_1012844:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101284Fu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012879;
    goto L_1012867;
L_1012867:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012876u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012879:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1012891;
    goto L_1012887;
L_1012887:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1012891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012891:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10128B6;
    goto L_10128A3;
L_10128A3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10128AEu; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1012985;
L_10128B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10128C3u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10128EC;
    goto L_10128DA;
L_10128DA:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10128E9u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10128EC:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1012985;
    goto L_10128FE;
L_10128FE:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1012909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012985;
L_101290B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030174u)); esp -= 4; M32(esp) = 0x1012922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_1012984;
    goto L_101292E;
L_101292E:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012941u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101294Du; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012984;
    goto L_1012956;
L_1012956:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101295Du; SPILL(); f_100F8F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012975u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012981u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1012984:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1012985:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10129A5;
    goto L_1012993;
L_1012993:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x101299Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10129A5:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10129AF;
    goto L_10129AA;
L_10129AA:
    esp -= 4; M32(esp) = 0x10129AFu; SPILL(); f_100F910(c); RELOAD();
L_10129AF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


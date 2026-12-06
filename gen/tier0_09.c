#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_10129C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10129C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10129D2u; SPILL(); f_101E77C(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10129DBu; SPILL(); f_101E755(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(ebx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1012B50;
    goto L_10129F9;
L_10129F9:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012B50;
    goto L_1012A06;
L_1012A06:
    esp -= 4; M32(esp) = 0x1012A0Bu; SPILL(); f_100F6D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    (void)sub8(TL8((uint32_t)(eax + edx*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012B50;
    goto L_1012A21;
L_1012A21:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012A38;
    goto L_1012A2B;
L_1012A2B:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1012A36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012A4E;
L_1012A38:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012A53;
    goto L_1012A3D;
L_1012A3D:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012A44u; SPILL(); f_100F710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012A4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012A4E:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1012A53:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1012A8E;
    goto L_1012A57;
L_1012A57:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012A6E;
    goto L_1012A62;
L_1012A62:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012A69u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1012A89;
L_1012A6E:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x19u, &f);
    if (f.zf) goto L_1012A8E;
    goto L_1012A77;
L_1012A77:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012A86u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012A89:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1012A8E:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012B07;
    goto L_1012A93;
L_1012A93:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1012AB8;
    goto L_1012A9C;
L_1012A9C:
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    goto L_1012B2A;
L_1012AB8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012AC3u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x24u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012AED;
    goto L_1012ADB;
L_1012ADB:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012AEAu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012AED:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_1012B2A;
    goto L_1012AFB;
L_1012AFB:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1012B05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012B2A;
L_1012B07:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012B46;
    goto L_1012B0C;
L_1012B0C:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012B1Cu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012B27u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1012B2A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012B46;
    goto L_1012B34;
L_1012B34:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1012B3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012B46:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012B50;
    goto L_1012B4B;
L_1012B4B:
    esp -= 4; M32(esp) = 0x1012B50u; SPILL(); f_100F910(c); RELOAD();
L_1012B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012B6Fu; SPILL(); f_101E77C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1012B9C;
    goto L_1012B7B;
L_1012B7B:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012B9C;
    goto L_1012B84;
L_1012B84:
    esp -= 4; M32(esp) = 0x1012B89u; SPILL(); f_100F6D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(edx + ecx*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1012BA8;
    goto L_1012B9C;
L_1012B9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012BA8:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012BBF;
    goto L_1012BB2;
L_1012BB2:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1012BBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012BD5;
L_1012BBF:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012BDA;
    goto L_1012BC4;
L_1012BC4:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012BCBu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012BD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012BD5:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1012BDA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1012C15;
    goto L_1012BDE;
L_1012BDE:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012BF5;
    goto L_1012BE9;
L_1012BE9:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012BF0u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1012C10;
L_1012BF5:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x18u, &f);
    if (f.zf) goto L_1012C15;
    goto L_1012BFE;
L_1012BFE:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012C0Du; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012C10:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1012C15:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012C7E;
    goto L_1012C1A;
L_1012C1A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1012C2B;
    goto L_1012C23;
L_1012C23:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1012CA4;
L_1012C2B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012C39u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012C63;
    goto L_1012C51;
L_1012C51:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012C60u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012C63:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1012CA4;
    goto L_1012C71;
L_1012C71:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1012C7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012CA4;
L_1012C7E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012CA4;
    goto L_1012C83;
L_1012C83:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012C96u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012CA1u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1012CA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012CC5;
    goto L_1012CB6;
L_1012CB6:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1012CC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012CC5:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012CCF;
    goto L_1012CCA;
L_1012CCA:
    esp -= 4; M32(esp) = 0x1012CCFu; SPILL(); f_100F910(c); RELOAD();
L_1012CCF:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1012D0E;
    goto L_1012CED;
L_1012CED:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1012D0E;
    goto L_1012CF6;
L_1012CF6:
    esp -= 4; M32(esp) = 0x1012CFBu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1012D1C;
    goto L_1012D0E;
L_1012D0E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030218u)); esp -= 4; M32(esp) = 0x1012D18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012D1C:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012D33;
    goto L_1012D26;
L_1012D26:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1012D31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012D49;
L_1012D33:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012D49;
    goto L_1012D38;
L_1012D38:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012D3Fu; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012D49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012D49:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1012D84;
    goto L_1012D52;
L_1012D52:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012D69;
    goto L_1012D5D;
L_1012D5D:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012D64u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1012D84;
L_1012D69:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x11u, &f);
    if (f.zf) goto L_1012D84;
    goto L_1012D72;
L_1012D72:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012D81u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012D84:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012DF3;
    goto L_1012D8D;
L_1012D8D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1012DA1;
    goto L_1012D96;
L_1012D96:
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)ecx));
    goto L_1012E2F;
L_1012DA1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012DAFu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1012DD9;
    goto L_1012DC7;
L_1012DC7:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012DD6u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012DD9:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1012E2F;
    goto L_1012DE6;
L_1012DE6:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1012DF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012E2F;
L_1012DF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030218u)); esp -= 4; M32(esp) = 0x1012DFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1012E2F;
    goto L_1012E0C;
L_1012E0C:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012E20u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012E2Cu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1012E2F:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012E51;
    goto L_1012E3E;
L_1012E3E:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1012E49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1012E51:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012E5B;
    goto L_1012E56;
L_1012E56:
    esp -= 4; M32(esp) = 0x1012E5Bu; SPILL(); f_100F910(c); RELOAD();
L_1012E5B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1012E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1012E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1013010;
    goto L_1012E81;
L_1012E81:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013010;
    goto L_1012E8E;
L_1012E8E:
    esp -= 4; M32(esp) = 0x1012E93u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013010;
    goto L_1012EAA;
L_1012EAA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012EC1;
    goto L_1012EB4;
L_1012EB4:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1012EBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1012ED7;
L_1012EC1:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1012ED7;
    goto L_1012EC6;
L_1012EC6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012ECDu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1012ED7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1012ED7:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1012F12;
    goto L_1012EE0;
L_1012EE0:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1012EF7;
    goto L_1012EEB;
L_1012EEB:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012EF2u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1012F12;
L_1012EF7:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x14u, &f);
    if (f.zf) goto L_1012F12;
    goto L_1012F00;
L_1012F00:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F0Fu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012F12:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1012F2D;
    goto L_1012F1F;
L_1012F1F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031938u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F2Au; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1012F2D:
    eax = (uint32_t)((uint32_t)0xFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1012F65;
    goto L_1012F36;
L_1012F36:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_1012F40;
L_1012F40:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1012F40;
    goto L_1012F47;
L_1012F47:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.sf != f.of)) goto L_1012F65;
    goto L_1012F51;
L_1012F51:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031908u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F5Du; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1012FEB;
L_1012F65:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F7Bu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F87u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012F9Au; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012FA6u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012FB9u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012FC5u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012FDAu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1012FE8u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1012FEB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013005;
    goto L_1012FF5;
L_1012FF5:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013005:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101300F;
    goto L_101300A;
L_101300A:
    esp -= 4; M32(esp) = 0x101300Fu; SPILL(); f_100F910(c); RELOAD();
L_101300F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1013010:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1013070;
    goto L_1013045;
L_1013045:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013070;
    goto L_101304E;
L_101304E:
    esp -= 4; M32(esp) = 0x1013053u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013070;
    goto L_1013066;
L_1013066:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1013083;
    goto L_1013070;
L_1013070:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031AB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101307Bu; SPILL(); f_1004390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1013083:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013095;
    goto L_1013088;
L_1013088:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1013093u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10130AB;
L_1013095:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10130B0;
    goto L_101309A;
L_101309A:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10130A1u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10130ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10130AB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10130B0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10130E6;
    goto L_10130B4;
L_10130B4:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10130CB;
    goto L_10130BF;
L_10130BF:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10130C6u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10130E6;
L_10130CB:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x14u, &f);
    if (f.zf) goto L_10130E6;
    goto L_10130D4;
L_10130D4:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10130E3u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10130E6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10130F7;
    goto L_10130EF;
L_10130EF:
    M8((uint32_t)(ebp + 0xFFFFFDF7u)) = (uint8_t)(((uint8_t)eax));
    goto L_1013149;
L_10130F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF7u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013108u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1013130;
    goto L_101311E;
L_101311E:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101312Du; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1013130:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1013149;
    goto L_101313E;
L_101313E:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1013149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013149:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF7u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_101325A;
    goto L_1013157;
L_1013157:
    (void)sub32(TL32((uint32_t)(0x106D488u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(((uint8_t)eax));
    if (!f.zf) goto L_1013177;
    goto L_1013163;
L_1013163:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013172u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_10131CF;
L_1013177:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101318Du; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10131B6;
    goto L_10131A4;
L_10131A4:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10131B3u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10131B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10131CF;
    goto L_10131C4;
L_10131C4:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10131CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10131CF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    eax = (uint32_t)(edi);
L_10131D7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_10131F7;
    goto L_10131DD;
L_10131DD:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_10131F3;
    goto L_10131E1;
L_10131E1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_10131F7;
    goto L_10131E9;
L_10131E9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_10131D7;
    goto L_10131F3;
L_10131F3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_10131FC;
L_10131F7:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
L_10131FC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101325A;
    goto L_1013200;
L_1013200:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031A74u; esp -= 4; M32(esp) = v_; }
L_101320D:
    esp -= 4; M32(esp) = 0x1013212u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1013215:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101323D;
    goto L_101321F;
L_101321F:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x101322Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1013239u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101323D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013247;
    goto L_1013242;
L_1013242:
    esp -= 4; M32(esp) = 0x1013247u; SPILL(); f_100F910(c); RELOAD();
L_1013247:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1013256u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101325A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101326D;
    goto L_1013263;
L_1013263:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(esi);
    goto L_10132C6;
L_101326D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101327Eu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10132A8;
    goto L_1013296;
L_1013296:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10132A5u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10132A8:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_10132C0;
    goto L_10132B5;
L_10132B5:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x10132C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10132C0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
L_10132C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_10132D9;
    goto L_10132CD;
L_10132CD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031A28u; esp -= 4; M32(esp) = v_; }
    goto L_101320D;
L_10132D9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_10132F9;
    goto L_10132E0;
L_10132E0:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_10132F9;
    goto L_10132E4;
L_10132E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10319D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10132F1u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1013215;
L_10132F9:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013463;
    goto L_1013303;
L_1013303:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_101331A;
    goto L_1013307;
L_1013307:
    { uint32_t v_ = 0x10319A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013311u; SPILL(); f_1004390(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101331A:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x106D4C4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1013343;
    goto L_1013323;
L_1013323:
    TS32((uint32_t)(0x106D4C4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106D4C4u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013330u; SPILL(); f_101C584(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x106D4C0u), (uint32_t)(edi));
    goto L_1013349;
L_1013343:
    edi = (uint32_t)(TL32((uint32_t)(0x106D4C0u)));
L_1013349:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x106D4C4u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_101335B;
    goto L_1013352;
L_1013352:
    TS32((uint32_t)(0x106D4C4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x106D4C4u)) | (uint32_t)0x2u), &f)));
    goto L_1013386;
L_101335B:
    (void)sub32(TL32((uint32_t)(0x106D4BCu)), esi, &f);
    if ((f.sf == f.of)) goto L_101338C;
    goto L_1013363;
L_1013363:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013369u; SPILL(); f_101C1FF(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013375u; SPILL(); f_101C584(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x106D4C0u), (uint32_t)(edi));
L_1013386:
    TS32((uint32_t)(0x106D4BCu), (uint32_t)(esi));
L_101338C:
    (void)sub32(TL32((uint32_t)(0x106D488u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_10133A3;
    goto L_1013395;
L_1013395:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101339Eu; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_10133FA;
L_10133A3:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10133B3u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10133DC;
    goto L_10133CA;
L_10133CA:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10133D9u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10133DC:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_10133F4;
    goto L_10133EA;
L_10133EA:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10133F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10133F4:
    edi = (uint32_t)(TL32((uint32_t)(0x106D4C0u)));
L_10133FA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1013424;
    goto L_1013409;
L_1013409:
    esp = (uint32_t)((uint32_t)(esp));
L_1013410:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1013454;
    goto L_1013416;
L_1013416:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1013410;
    goto L_1013424;
L_1013424:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10134D1;
    goto L_101342C;
L_101342C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1013454;
    goto L_1013432;
L_1013432:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_10134D1;
    goto L_101343B;
L_101343B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_1013454;
    goto L_1013443;
L_1013443:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_10134D1;
    goto L_101344C;
L_101344C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_10134D1;
    goto L_1013454;
L_1013454:
    { uint32_t v_ = 0x103196Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101345Eu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10134CB;
L_1013463:
    (void)sub32(TL32((uint32_t)(0x106D488u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_101347A;
    goto L_101346C;
L_101346C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013475u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_10134D1;
L_101347A:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101348Au; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10134B3;
    goto L_10134A1;
L_10134A1:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10134B0u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10134B3:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_10134CB;
    goto L_10134C1;
L_10134C1:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10134CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10134CB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
L_10134D1:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10134F9;
    goto L_10134DB;
L_10134DB:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x10134E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x10134F5u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10134F9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013503;
    goto L_10134FE;
L_10134FE:
    esp -= 4; M32(esp) = 0x1013503u; SPILL(); f_100F910(c); RELOAD();
L_1013503:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1013512u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101353Au; SPILL(); f_1013020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10135B1;
    goto L_101354C;
L_101354C:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10135B1;
    goto L_1013555;
L_1013555:
    esp -= 4; M32(esp) = 0x101355Au; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10135B1;
    goto L_101356D;
L_101356D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1013579;
    goto L_1013574;
L_1013574:
    eax = (uint32_t)((uint32_t)0x10304BEu);
L_1013579:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013597;
    goto L_1013584;
L_1013584:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013592u; SPILL(); f_1012E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013597:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10135B1;
    goto L_101359C;
L_101359C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10135AEu; SPILL(); f_1013020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_10135B1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10135C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10135C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1013631;
    goto L_10135CC;
L_10135CC:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013631;
    goto L_10135D5;
L_10135D5:
    esp -= 4; M32(esp) = 0x10135DAu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013631;
    goto L_10135ED;
L_10135ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10135F9;
    goto L_10135F4;
L_10135F4:
    eax = (uint32_t)((uint32_t)0x10304BEu);
L_10135F9:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013617;
    goto L_1013604;
L_1013604:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013612u; SPILL(); f_1012E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013617:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013631;
    goto L_101361C;
L_101361C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101362Eu; SPILL(); f_1013020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1013631:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1013724;
    goto L_1013650;
L_1013650:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013724;
    goto L_101365D;
L_101365D:
    esp -= 4; M32(esp) = 0x1013662u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013724;
    goto L_1013679;
L_1013679:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013690;
    goto L_1013683;
L_1013683:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101368Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10136A6;
L_1013690:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10136A6;
    goto L_1013695;
L_1013695:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101369Cu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10136A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10136A6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10136E1;
    goto L_10136AF;
L_10136AF:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10136C6;
    goto L_10136BA;
L_10136BA:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10136C1u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10136E1;
L_10136C6:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x1Au, &f);
    if (f.zf) goto L_10136E1;
    goto L_10136CF;
L_10136CF:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10136DEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10136E1:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_10136FC;
    goto L_10136EE;
L_10136EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10136F9u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10136FC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013702u; SPILL(); f_100FD50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101370Bu; SPILL(); f_100FD50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013726;
    goto L_1013719;
L_1013719:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013724u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013724:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013726:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013724;
    goto L_101372B;
L_101372B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1013740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_101377B;
    goto L_1013750;
L_1013750:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101377B;
    goto L_1013759;
L_1013759:
    esp -= 4; M32(esp) = 0x101375Eu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101377B;
    goto L_1013771;
L_1013771:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_101378E;
    goto L_101377B;
L_101377B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031B18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013786u; SPILL(); f_1004390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101378E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10137A0;
    goto L_1013793;
L_1013793:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101379Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10137B6;
L_10137A0:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10137BB;
    goto L_10137A5;
L_10137A5:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10137ACu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10137B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10137B6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10137BB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10137F1;
    goto L_10137BF;
L_10137BF:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10137D6;
    goto L_10137CA;
L_10137CA:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10137D1u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10137F1;
L_10137D6:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x1Au, &f);
    if (f.zf) goto L_10137F1;
    goto L_10137DF;
L_10137DF:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10137EEu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10137F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10137F7u; SPILL(); f_100FDD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013800u; SPILL(); f_100FDD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101381B;
    goto L_101380E;
L_101380E:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013819u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013819:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101381B:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013819;
    goto L_1013820;
L_1013820:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1013830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101389B;
    goto L_101383C;
L_101383C:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101389B;
    goto L_1013845;
L_1013845:
    esp -= 4; M32(esp) = 0x101384Au; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101389B;
    goto L_101385D;
L_101385D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1013869;
    goto L_1013864;
L_1013864:
    ecx = (uint32_t)((uint32_t)0x10304BEu);
L_1013869:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1013875;
    goto L_1013870;
L_1013870:
    eax = (uint32_t)((uint32_t)0x10304BEu);
L_1013875:
    edx = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101388C;
    goto L_1013880;
L_1013880:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013887u; SPILL(); f_1013640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101388C:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101389B;
    goto L_1013891;
L_1013891:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013898u; SPILL(); f_1013740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101389B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10138A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10138A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_10138DE;
    goto L_10138B4;
L_10138B4:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10138D5;
    goto L_10138BD;
L_10138BD:
    esp -= 4; M32(esp) = 0x10138C2u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_101391F;
    goto L_10138D5;
L_10138D5:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1013912;
    goto L_10138DE;
L_10138DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10138FBu; SPILL(); f_101FB33(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1013AB9;
    goto L_1013909;
L_1013909:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013912:
    { uint32_t v_ = 0x1031BE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101391Cu; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101391F:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1013925u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(0x106D4ACu)), &f);
    if (f.zf) goto L_101393A;
    goto L_101392D;
L_101392D:
    { uint32_t v_ = 0x1031BB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013937u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_101393A:
    (void)sub32(TL32((uint32_t)(0x106D4A8u)), (uint32_t)0x200u, &f);
    if ((f.sf != f.of)) goto L_1013953;
    goto L_1013946;
L_1013946:
    { uint32_t v_ = 0x1031B84u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013950u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1013953:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101396A;
    goto L_101395D;
L_101395D:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1013968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1013980;
L_101396A:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013985;
    goto L_101396F;
L_101396F:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013976u; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1013980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013980:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1013985:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10139BB;
    goto L_1013989;
L_1013989:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10139A0;
    goto L_1013994;
L_1013994:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101399Bu; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10139BB;
L_10139A0:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x15u, &f);
    if (f.zf) goto L_10139BB;
    goto L_10139A9;
L_10139A9:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10139B8u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10139BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10139DFu; SPILL(); f_101FB33(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10139F0;
    goto L_10139EE;
L_10139EE:
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_10139F0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1013A3F;
    goto L_10139F4;
L_10139F4:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1013A03;
    goto L_10139FE;
L_10139FE:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013A2D;
    goto L_1013A03;
L_1013A03:
    { uint32_t v_ = 0x1031B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013A0Du; SPILL(); f_1004390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013A2D;
    goto L_1013A1A;
L_1013A1A:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013A25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013A2D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013A37;
    goto L_1013A32;
L_1013A32:
    esp -= 4; M32(esp) = 0x1013A37u; SPILL(); f_100F910(c); RELOAD();
L_1013A37:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013A3F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D4A8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + ecx), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x10300E4u)); esp -= 4; M32(esp) = 0x1013A6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    TS32((uint32_t)(esi + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    TS8((uint32_t)(esi + eax + 0x8u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1013A8E;
    goto L_1013A87;
L_1013A87:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C8u)); esp -= 4; M32(esp) = 0x1013A8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013A8E:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013AAB;
    goto L_1013A98;
L_1013A98:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013AA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013AAB:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013AB5;
    goto L_1013AB0;
L_1013AB0:
    esp -= 4; M32(esp) = 0x1013AB5u; SPILL(); f_100F910(c); RELOAD();
L_1013AB5:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1013AB9:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1013AEE;
    goto L_1013ACD;
L_1013ACD:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013AEE;
    goto L_1013AD6;
L_1013AD6:
    esp -= 4; M32(esp) = 0x1013ADBu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1013B00;
    goto L_1013AEE;
L_1013AEE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1013AFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013B00:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x10300DCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013B38;
    goto L_1013B18;
L_1013B18:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1013B1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013B38;
    goto L_1013B2B;
L_1013B2B:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1013B36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1013B4A;
L_1013B38:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013B4A;
    goto L_1013B3D;
L_1013B3D:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013B44u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1013B4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013B4A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1013B85;
    goto L_1013B53;
L_1013B53:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013B6A;
    goto L_1013B5E;
L_1013B5E:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013B65u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1013B85;
L_1013B6A:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x16u, &f);
    if (f.zf) goto L_1013B85;
    goto L_1013B73;
L_1013B73:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013B82u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1013B85:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_1013BFF;
    goto L_1013B92;
L_1013B92:
    (void)sub32(esi, (uint32_t)0x80u, &f);
    if (!f.zf) goto L_1013BA0;
    goto L_1013B9A;
L_1013B9A:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x2u);
    goto L_1013BAC;
L_1013BA0:
    (void)sub32(esi, (uint32_t)0x102u, &f);
    if (!f.zf) goto L_1013BAC;
    goto L_1013BA8;
L_1013BA8:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x3u);
L_1013BAC:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013BBFu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013BCBu; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013BEC;
    goto L_1013BD8;
L_1013BD8:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013BE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013BEC:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013BF6;
    goto L_1013BF1;
L_1013BF1:
    esp -= 4; M32(esp) = 0x1013BF6u; SPILL(); f_100F910(c); RELOAD();
L_1013BF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013BFF:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1013C0D;
    goto L_1013C08;
L_1013C08:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_1013C5C;
L_1013C0D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013C1Bu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1013C43;
    goto L_1013C31;
L_1013C31:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013C40u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1013C43:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1013C5C;
    goto L_1013C51;
L_1013C51:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1013C5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013C5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1013CA9;
    goto L_1013C63;
L_1013C63:
    esp -= 4; M32(esp) = 0x1013C68u; SPILL(); f_100F910(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1013C6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x80u, &f);
    if (f.zf) goto L_1013C7F;
    goto L_1013C77;
L_1013C77:
    (void)sub32(esi, (uint32_t)0x102u, &f);
    if (!f.zf) goto L_1013C8C;
    goto L_1013C7F;
L_1013C7F:
    { uint32_t v_ = 0x1031C20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013C89u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1013C8C:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013CA0;
    goto L_1013C95;
L_1013C95:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013CA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013CA0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013CA9:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFF7Eu), &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013CDB;
    goto L_1013CC3;
L_1013CC3:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x102u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013CDB:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013CE5;
    goto L_1013CE0;
L_1013CE0:
    esp -= 4; M32(esp) = 0x1013CE5u; SPILL(); f_100F910(c); RELOAD();
L_1013CE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x102u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1013D2D;
    goto L_1013D0C;
L_1013D0C:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013D2D;
    goto L_1013D15;
L_1013D15:
    esp -= 4; M32(esp) = 0x1013D1Au; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1013D39;
    goto L_1013D2D;
L_1013D2D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1013D37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013D37:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013D39:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x103008Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013D64;
    goto L_1013D4E;
L_1013D4E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1013D51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013D64;
    goto L_1013D5B;
L_1013D5B:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1013D62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1013D7A;
L_1013D64:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013D7F;
    goto L_1013D69;
L_1013D69:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013D70u; SPILL(); f_100F710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1013D7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1013D7A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1013D7F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1013DBA;
    goto L_1013D83;
L_1013D83:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013D9A;
    goto L_1013D8E;
L_1013D8E:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013D95u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1013DB5;
L_1013D9A:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x17u, &f);
    if (f.zf) goto L_1013DBA;
    goto L_1013DA3;
L_1013DA3:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013DB2u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1013DB5:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1013DBA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013DC7;
    goto L_1013DBF;
L_1013DBF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1013DC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1013DC7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1013DDB;
    goto L_1013DCE;
L_1013DCE:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1013DD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013DDB:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1013D37;
    goto L_1013DE4;
L_1013DE4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_100F910(c); return; }
}

void f_1013DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013DF0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { SPILL(); f_100AB10(c); return; }
}

void f_1013E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013E00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x44u)), &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1013E77;
    goto L_1013E13;
L_1013E13:
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    (void)sub8(TL8((uint32_t)(0x106F0DCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013E35;
    goto L_1013E24;
L_1013E24:
    (void)sub8(TL8((uint32_t)(0x106F0DDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013E35;
    goto L_1013E2D;
L_1013E2D:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1013E35u; SPILL(); f_100AB30(c); RELOAD();
L_1013E35:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    edx = (uint32_t)(TL32((uint32_t)(0x106F020u)));
    TS32((uint32_t)(edx*4 + 0x106E020u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(0x106F020u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x106F020u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax*4 + 0x106E018u)), esi, &f);
    if (f.zf) goto L_1013E77;
    goto L_1013E5C;
L_1013E5C:
    (void)sub8(TL8((uint32_t)(0x106E018u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013E77;
    goto L_1013E65;
L_1013E65:
    (void)sub32(esi, TL32((uint32_t)(0x106E01Cu)), &f);
    if (!f.zf) goto L_1013E77;
    goto L_1013E6D;
L_1013E6D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1013E74u; SPILL(); f_1009C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1013E77:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013E80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
L_1013E83:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1013EAB;
    goto L_1013E89;
L_1013E89:
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    (void)sub8(TL8((uint32_t)(0x106F0DCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013EAB;
    goto L_1013E9A;
L_1013E9A:
    (void)sub8(TL8((uint32_t)(0x106F0DDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1013EAB;
    goto L_1013EA3;
L_1013EA3:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x1013EABu; SPILL(); f_100AB30(c); RELOAD();
L_1013EAB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1013EB7;
    goto L_1013EB2;
L_1013EB2:
    esp -= 4; M32(esp) = 0x1013EB7u; SPILL(); f_1013E80(c); RELOAD();
L_1013EB7:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1013E83;
    goto L_1013EC1;
L_1013EC1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1013EEE;
    goto L_1013EE7;
L_1013EE7:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013EEE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1013F1E;
    goto L_1013F17;
L_1013F17:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013F1E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1013F4E;
    goto L_1013F47;
L_1013F47:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013F4E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1013F82;
    goto L_1013F6F;
L_1013F6F:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1013F7D;
    goto L_1013F77;
L_1013F77:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_1013F7D:
    ST(0) = MF64((uint32_t)(ecx + 0x8u)) / ST(0);
    goto L_1013F84;
L_1013F82:
    { double v_ = ST(0); fpush(c, v_); }
L_1013F84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1013FA3;
    goto L_1013F8E;
L_1013F8E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ST(1) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1013F9E;
    goto L_1013F98;
L_1013F98:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_1013F9E:
    ST(0) = MF64((uint32_t)(ecx + 0x8u)) / ST(0);
    goto L_1013FA5;
L_1013FA3:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1013FA5:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1013FB4;
    goto L_1013FAD;
L_1013FAD:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1013FB4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1013FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1013FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1013FE2;
    goto L_1013FCF;
L_1013FCF:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1013FDD;
    goto L_1013FD7;
L_1013FD7:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_1013FDD:
    ST(0) = MF64((uint32_t)(ecx + 0x10u)) / ST(0);
    goto L_1013FE4;
L_1013FE2:
    { double v_ = ST(0); fpush(c, v_); }
L_1013FE4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1014003;
    goto L_1013FEE;
L_1013FEE:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ST(1) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_1013FFE;
    goto L_1013FF8;
L_1013FF8:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_1013FFE:
    ST(0) = MF64((uint32_t)(ecx + 0x10u)) / ST(0);
    goto L_1014005;
L_1014003:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1014005:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1014014;
    goto L_101400D;
L_101400D:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1014014:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1014020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1014042;
    goto L_101402F;
L_101402F:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_101403D;
    goto L_1014037;
L_1014037:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_101403D:
    ST(0) = MF64((uint32_t)(edx + 0x8u)) / ST(0);
    goto L_1014044;
L_1014042:
    { double v_ = ST(0); fpush(c, v_); }
L_1014044:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1014061;
    goto L_101404E;
L_101404E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    if (!f.sf) goto L_101405C;
    goto L_1014056;
L_1014056:
    ST(0) = ST(0) + MF64((uint32_t)(0x10311A8u));
L_101405C:
    ST(0) = MF64((uint32_t)(ecx + 0x8u)) / ST(0);
    goto L_1014063;
L_1014061:
    { double v_ = ST(1); fpush(c, v_); }
L_1014063:
    { double v_ = ST(1); fpush(c, v_); }
    { double v_ = ST(3); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_101407A;
    goto L_1014073;
L_1014073:
    fpush(c, MF64((uint32_t)(edx + 0x18u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    goto L_1014080;
L_101407A:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1014080:
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(3); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1014099;
    goto L_1014090;
L_1014090:
    ST(2) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x18u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    goto L_101409B;
L_1014099:
    ST(0) = ST(0); fpop(c);
L_101409B:
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_10140A8;
    goto L_10140A1;
L_10140A1:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10140A8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10140B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10140B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
L_10140C2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_10140E2;
    goto L_10140C8;
L_10140C8:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_10140DE;
    goto L_10140CC;
L_10140CC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_10140E2;
    goto L_10140D4;
L_10140D4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_10140C2;
    goto L_10140DE;
L_10140DE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_10140E7;
L_10140E2:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
L_10140E7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101411B;
    goto L_10140EB;
L_10140EB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x80u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1014104;
    goto L_10140F7;
L_10140F7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1014100u; SPILL(); f_10140B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101411D;
    goto L_1014104;
L_1014104:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101411D;
    goto L_101410B;
L_101410B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1014114u; SPILL(); f_10140B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_101411B:
    eax = (uint32_t)(ebx);
L_101411D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1014130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000003Fu), &f));
    if (!f.sf) goto L_1014142;
    goto L_101413D;
L_101413D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFC0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1014142:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x103B8E8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x103B8E8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x103B8E8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_10141A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10141A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x10BCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_10141D5;
    goto L_10141B2;
L_10141B2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_10141B5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10141C5u; SPILL(); f_101C416(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10141DF;
    goto L_10141CC;
L_10141CC:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10BCu)), &f);
    if ((f.sf != f.of)) goto L_10141B5;
    goto L_10141D5;
L_10141D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_10141DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_10141F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10141F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1014200:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1014200;
    goto L_1014207;
L_1014207:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1014211u; SPILL(); f_101F47E(c); RELOAD();
    ebx = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, edi, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1014220:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1014220;
    goto L_101422A;
L_101422A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10BCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10B8u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_10142B2;
    goto L_101423D;
L_101423D:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    TS32((uint32_t)(esi + 0x10B8u), (uint32_t)(eax));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_101424E;
    goto L_101424C;
L_101424C:
    eax = (uint32_t)(ecx);
L_101424E:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10B8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)0x8u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101426Au; SPILL(); f_101F47E(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10BCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_101429D;
    goto L_1014279;
L_1014279:
    esp = (uint32_t)((uint32_t)(esp));
L_1014280:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(edi + eax*8), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    TS32((uint32_t)(edi + eax*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10BCu)), &f);
    if ((f.sf != f.of)) goto L_1014280;
    goto L_101429D;
L_101429D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10142A9u; SPILL(); f_101DEF7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x10B4u), (uint32_t)(edi));
L_10142B2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10BCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10C0u)));
    TS32((uint32_t)(esi + 0x10BCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10BCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10142E7;
    goto L_10142E5;
L_10142E5:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10142E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10142E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10BCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1014300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1014310u; SPILL(); f_10141A0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1014327;
    goto L_1014315;
L_1014315:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1014321u; SPILL(); f_10141F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1014327:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)) | edx), &f)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1014340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1014350u; SPILL(); f_10141A0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1014365;
    goto L_1014355;
L_1014355:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x101435Fu; SPILL(); f_10141F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1014365:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10B4u)));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)) | (uint32_t)0x4u), &f)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1014380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014380:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10BCu)));
    esp += 4; SPILL(); return;
}

void f_1014390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x10C0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_10143A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10143A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10143D9;
    goto L_10143AB;
L_10143AB:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10143C7;
    goto L_10143B1;
L_10143B1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10B4u)));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)) | (uint32_t)0x8000u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_10143C7:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10B4u)));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
L_10143D9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10143E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10143E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x19C8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_10144D0;
    goto L_10143F8;
L_10143F8:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x10143FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x19CCu)), eax, &f);
    if (!f.zf) goto L_10144D0;
    goto L_101440A;
L_101440A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x19C8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1014443;
    goto L_1014416;
L_1014416:
    ebx = (uint32_t)((uint32_t)(esi + 0x15C8u));
    esp = (uint32_t)((uint32_t)(esp));
L_1014420:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101442Cu; SPILL(); f_101C416(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10144C2;
    goto L_1014437;
L_1014437:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x19C8u)), &f);
    if ((f.sf != f.of)) goto L_1014420;
    goto L_1014443;
L_1014443:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_1014450;
L_1014450:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1014450;
    goto L_1014457;
L_1014457:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1014460u; SPILL(); f_101F47E(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1014470:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1014470;
    goto L_101447A;
L_101447A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x19C8u)));
    TS32((uint32_t)(esi + ecx*4 + 0x10C8u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19C8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(esi + edx + 0x14C8u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19C8u)));
    TS32((uint32_t)(esi + edx*4 + 0x15C8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x19C8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x19C8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x19C8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x10C4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_10144C2:
    eax = (uint32_t)((uint32_t)(esi + edi*4 + 0x10C8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_10144D0:
    eax = (uint32_t)((uint32_t)0x106FA24u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10144E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10144E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x19C8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1014520;
    goto L_10144ED;
L_10144ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10C8u));
    goto L_1014500;
L_1014500:
    edi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x14C8u)));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1014512;
    goto L_101450C;
L_101450C:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_1014512:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x19C8u)), &f);
    if ((f.sf != f.of)) goto L_1014500;
    goto L_101451E;
L_101451E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1014520:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1014530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014530:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x19C8u)));
    esp += 4; SPILL(); return;
}

void f_1014540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x15C8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1014560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x10C8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1014580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x10C8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x15C8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_10145A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10145A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + ecx + 0x14C8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_10145C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10145C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106DFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106DFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031C60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10145DFu; SPILL(); f_1004540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(0x106DFFCu)), &f);
    if (f.zf) goto L_1014603;
    goto L_10145EA;
L_10145EA:
    edx = (uint32_t)(TL32((uint32_t)(0x106DF64u)));
    TS32((uint32_t)(0x106DFFCu), (uint32_t)(esi));
    TS32((uint32_t)(0x106E00Cu), (uint32_t)(edx));
    TS8((uint32_t)(0x106E009u), (uint8_t)((uint8_t)0x1u));
L_1014603:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1014610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014610:
    eax = (uint32_t)(TL32((uint32_t)(0x106DFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106DEE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_101464E;
    goto L_101461F;
L_101461F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1014644;
    goto L_1014623;
L_1014623:
    { uint32_t v_ = 0x1031CB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106FA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x101463Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x106DEE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1014644:
    TS32((uint32_t)(0x106DFECu), (uint32_t)((uint32_t)0x0u));
L_101464E:
    c->xmm[0].u[0] = M32((uint32_t)(0x106DFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1031CB0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_101469C;
    goto L_1014663;
L_1014663:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1014691;
    goto L_1014667;
L_1014667:
    fpush(c, (double)MF32((uint32_t)(0x106DFF0u)));
    { uint32_t v_ = 0x1031CA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106FA2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1014688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x106DEE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1014691:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(0x106DFF0u)) = c->xmm[0].u[0];
L_101469C:
    edx = (uint32_t)(TL32((uint32_t)(0x106F9E0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x4u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_10146F2;
    goto L_10146AC;
L_10146AC:
    esp = (uint32_t)((uint32_t)(esp));
L_10146B0:
    (void)sub8(TL8((uint32_t)(esi + 0x106F4E0u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_10146ED;
    goto L_10146B8;
L_10146B8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10146ED;
    goto L_10146BC;
L_10146BC:
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106F5E0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106F0E0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106FA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10146DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x106DEE4u)));
    edx = (uint32_t)(TL32((uint32_t)(0x106F9E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_10146ED:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_10146B0;
    goto L_10146F2;
L_10146F2:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1014716;
    goto L_10146F8;
L_10146F8:
    (void)sub8(TL8((uint32_t)(eax + 0x106F4E0u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1014711;
    goto L_1014700;
L_1014700:
    TS32((uint32_t)(eax*4 + 0x106F0E0u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(0x106F9E0u)));
L_1014711:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_10146F8;
    goto L_1014716;
L_1014716:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1014720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014720:
    eax = (uint32_t)(logic32(0, &f));
    esp += 24; SPILL(); return;
}

void f_1014730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014730:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1014740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014740:
    esp += 8; SPILL(); return;
}

void f_1014750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014750:
    eax = (uint32_t)(logic32(0, &f));
    esp += 16; SPILL(); return;
}

void f_1014760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014760:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1014770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014770:
    eax = (uint32_t)(logic32(0, &f));
    esp += 36; SPILL(); return;
}

void f_1014780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014780:
    esp += 8; SPILL(); return;
}

void f_1014790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014790:
    esp += 12; SPILL(); return;
}

void f_10147A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147A0:
    esp += 12; SPILL(); return;
}

void f_10147B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147B0:
    esp += 12; SPILL(); return;
}

void f_10147C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147C0:
    eax = (uint32_t)((uint32_t)0x10304BEu);
    esp += 12; SPILL(); return;
}

void f_10147D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147D0:
    esp += 12; SPILL(); return;
}

void f_10147E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147E0:
    esp += 4; SPILL(); return;
}

void f_10147F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10147F0:
    esp += 4; SPILL(); return;
}

void f_1014800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014800:
    esp += 4; SPILL(); return;
}

void f_1014810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014810:
    esp += 12; SPILL(); return;
}

void f_1014820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014820:
    esp += 16; SPILL(); return;
}

void f_1014830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014830:
    eax = (uint32_t)(logic32(0, &f));
    esp += 12; SPILL(); return;
}

void f_1014840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014840:
    esp += 16; SPILL(); return;
}

void f_1014850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014850:
    esp += 8; SPILL(); return;
}

void f_1014860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014860:
    esp += 8; SPILL(); return;
}

void f_1014870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014870:
    esp += 12; SPILL(); return;
}

void f_1014880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014880:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1014890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1014890:
    esp += 4; SPILL(); return;
}

void f_10148A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148A0:
    esp += 28; SPILL(); return;
}

void f_10148B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148B0:
    esp += 4; SPILL(); return;
}

void f_10148C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148C0:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_10148D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148D0:
    esp += 4; SPILL(); return;
}

void f_10148E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148E0:
    esp += 4; SPILL(); return;
}

void f_10148F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10148F0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}


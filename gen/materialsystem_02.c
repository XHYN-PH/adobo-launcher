#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B0DA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0DA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x29FCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0DAABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0DAD6;
    goto L_1B0DAC6;
L_1B0DAC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0DAD6:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0DAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0DAF0u: goto L_1B0DAF0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0DB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0DB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1C2BFA4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0DE15;
    goto L_1B0DB20;
L_1B0DB20:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFEDB4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_1B0DB35;
    goto L_1B0DB2F;
L_1B0DB2F:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x8u), &f)));
    goto L_1B0DB39;
L_1B0DB35:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFFFFF7u), &f)));
L_1B0DB39:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFEF64u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B0DB4E;
    goto L_1B0DB45;
L_1B0DB45:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x80u), &f)));
    goto L_1B0DB55;
L_1B0DB4E:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFFFF7Fu), &f)));
L_1B0DB55:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFEFACu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B0DB6A;
    goto L_1B0DB61;
L_1B0DB61:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x100u), &f)));
    goto L_1B0DB71;
L_1B0DB6A:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFFFEFFu), &f)));
L_1B0DB71:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFEFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B0DB85;
    goto L_1B0DB7C;
L_1B0DB7C:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x10000u), &f)));
    goto L_1B0DB8C;
L_1B0DB85:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFEFFFFu), &f)));
L_1B0DB8C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF03Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0DBA1;
    goto L_1B0DB98;
L_1B0DB98:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x200u), &f)));
    goto L_1B0DBA8;
L_1B0DBA1:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFFFDFFu), &f)));
L_1B0DBA8:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFEDFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC124u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C05Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0DBD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C05Cu)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B0DBE8;
    goto L_1B0DBDF;
L_1B0DBDF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0DBE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B0DC19;
L_1B0DBE8:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC124u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0DBFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_1B0DC10;
    goto L_1B0DBFE;
L_1B0DBFE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C05Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0DC0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B0DC19;
L_1B0DC10:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFC124u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
L_1B0DC19:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC120u);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B0DC27u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF0CCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF114u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF15Cu)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF1A4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF1ECu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF234u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF27Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x21u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF2C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF30Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF354u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x4Du), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF42Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x47u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF39Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x46u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF474u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x40u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF4BCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x41u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFEE44u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Bu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFEE8Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFEED4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x48u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFEF1Cu)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x30u)));
    TS8((uint32_t)(esi + 0x45u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF504u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Du), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF54Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Eu), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF594u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Fu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF5DCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x43u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF624u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x30u)));
    TS8((uint32_t)(esi + 0x39u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF66Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x4Bu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF6B4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x3Au), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF6FCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x4Cu), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF3E4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x30u)));
    TS8((uint32_t)(esi + 0x49u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF744u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x4Au), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF81Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x5Du), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC04Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x5Eu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF7D4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x5Cu), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B0DE0D;
    goto L_1B0DDF3;
L_1B0DDF3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0DDFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0DE0D;
    goto L_1B0DE01;
L_1B0DE01:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) | (uint32_t)0x1000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0DE0D:
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x34u)) & (uint32_t)0xFFFFEFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B0DE15:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0DE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0DE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1C2BFA4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0E0FD;
    goto L_1B0DE30;
L_1B0DE30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)0x1BFEDB0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DE4Au; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEF60u);
    esp -= 4; M32(esp) = 0x1B0DE60u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)0x1BFEFA8u);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DE76u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x9u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF038u);
    esp -= 4; M32(esp) = 0x1B0DE8Au; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEDF8u);
    esp -= 4; M32(esp) = 0x1B0DE98u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC120u);
    esp -= 4; M32(esp) = 0x1B0DEA6u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF0C8u);
    esp -= 4; M32(esp) = 0x1B0DEB4u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x36u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEFF0u);
    esp -= 4; M32(esp) = 0x1B0DEC8u; SPILL(); f_1B79DE0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF110u);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B0DED9u; SPILL(); f_1B79DC0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF158u);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B0DEEAu; SPILL(); f_1B79DC0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF1A0u);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B0DEFBu; SPILL(); f_1B79DC0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF1E8u);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B0DF0Cu; SPILL(); f_1B79DC0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF230u);
    esp -= 4; M32(esp) = 0x1B0DF1Bu; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x21u)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF278u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DF2Eu; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF2C0u);
    esp -= 4; M32(esp) = 0x1B0DF3Cu; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF308u);
    esp -= 4; M32(esp) = 0x1B0DF4Au; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4Du)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF350u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DF5Du; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x47u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF428u);
    esp -= 4; M32(esp) = 0x1B0DF70u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x46u)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF398u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DF83u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x40u)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF470u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DF96u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x41u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF4B8u);
    esp -= 4; M32(esp) = 0x1B0DFA9u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Bu)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)0x1BFEE40u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DFBCu; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFEE88u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0DFCFu; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x48u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEED0u);
    esp -= 4; M32(esp) = 0x1B0DFE2u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x45u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFEF18u);
    esp -= 4; M32(esp) = 0x1B0DFF1u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Du)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF500u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E004u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Eu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF548u);
    esp -= 4; M32(esp) = 0x1B0E017u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Fu)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF590u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E02Au; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x43u)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF5D8u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E03Du; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x39u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF620u);
    esp -= 4; M32(esp) = 0x1B0E04Cu; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4Bu)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF668u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E05Fu; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x3Au)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF6B0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E072u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4Cu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF6F8u);
    esp -= 4; M32(esp) = 0x1B0E085u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x49u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF3E0u);
    esp -= 4; M32(esp) = 0x1B0E094u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4Au)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF740u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E0A7u; SPILL(); f_1B79DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E0C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5Cu)), ((uint8_t)eax), &f);
    ecx = (uint32_t)((uint32_t)0x1BFF7D0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E0D6u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5Du)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFF818u);
    esp -= 4; M32(esp) = 0x1B0E0E9u; SPILL(); f_1B79DE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5Eu)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)0x1BFC048u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0E0FCu; SPILL(); f_1B79DE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B0E0FD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0E110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E110:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0E129;
    goto L_1B0E11B;
L_1B0E11B:
    { uint32_t v_ = 0x1B9AD54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B0E126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B0E129:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B0E140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E140:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0E159;
    goto L_1B0E14B;
L_1B0E14B:
    { uint32_t v_ = 0x1B9AD88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B0E156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B0E159:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0E140u: goto L_1B0E140; case 0x1B0E14Bu: goto L_1B0E14B; case 0x1B0E159u: goto L_1B0E159; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0E170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E17Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0E188;
    goto L_1B0E181;
L_1B0E181:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B0E188:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0E193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0E19F;
    goto L_1B0E199;
L_1B0E199:
    ecx = (uint32_t)((uint32_t)(esi + 0x2264u));
L_1B0E19F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x33Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0E170u: goto L_1B0E170; case 0x1B0E181u: goto L_1B0E181; case 0x1B0E188u: goto L_1B0E188; case 0x1B0E199u: goto L_1B0E199; case 0x1B0E19Fu: goto L_1B0E19F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0E1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E1BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0E1C8;
    goto L_1B0E1C1;
L_1B0E1C1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B0E1C8:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0E1D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0E1DF;
    goto L_1B0E1D9;
L_1B0E1D9:
    ecx = (uint32_t)((uint32_t)(esi + 0x2264u));
L_1B0E1DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x338u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0E1B0u: goto L_1B0E1B0; case 0x1B0E1C1u: goto L_1B0E1C1; case 0x1B0E1C8u: goto L_1B0E1C8; case 0x1B0E1D9u: goto L_1B0E1D9; case 0x1B0E1DFu: goto L_1B0E1DF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0E1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E1FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0E208;
    goto L_1B0E201;
L_1B0E201:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B0E208:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0E213u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0E21F;
    goto L_1B0E219;
L_1B0E219:
    ecx = (uint32_t)((uint32_t)(esi + 0x2264u));
L_1B0E21F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x340u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0E1F0u: goto L_1B0E1F0; case 0x1B0E201u: goto L_1B0E201; case 0x1B0E208u: goto L_1B0E208; case 0x1B0E219u: goto L_1B0E219; case 0x1B0E21Fu: goto L_1B0E21F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0E230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0E230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x2A80u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B0EFE2;
    goto L_1B0E252;
L_1B0E252:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(esi + 0x2A80u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E27Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B0E28B;
    goto L_1B0E27E;
L_1B0E27E:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9AE98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
L_1B0E28B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E2AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A5Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E2C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E2D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E2E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFF000000u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E30Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E325u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A70u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E35Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E381u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E3A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A70u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E3BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E3E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A68u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E3FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E40Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E41Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFF808080u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E443u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E45Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E481u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A6Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E4A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E4BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x808080u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E4DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E4F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B9AE44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E51Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A54u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E556u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A65Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B0E580;
L_1B0E580:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + eax + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1B0E5A0;
    goto L_1B0E59C;
L_1B0E59C:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B0E5AD;
L_1B0E5A0:
    (void)sub32(ecx, (uint32_t)0xFFBu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B0E5AD;
    goto L_1B0E5A8;
L_1B0E5A8:
    ecx = (uint32_t)((uint32_t)0xFFBu);
L_1B0E5AD:
    fpush(c, (double)MF32((uint32_t)(ecx*4 + 0x1C066F0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(ebp + eax + 0xFFFFFF98u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_1B0E580;
    goto L_1B0E5C0;
L_1B0E5C0:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E5D4;
    goto L_1B0E5CF;
L_1B0E5CF:
    c->xmm[0] = c->xmm[2];
    goto L_1B0E5D7;
L_1B0E5D4:
    c->xmm[0] = c->xmm[1];
L_1B0E5D7:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E5E6;
    goto L_1B0E5E1;
L_1B0E5E1:
    c->xmm[4] = c->xmm[3];
    goto L_1B0E5F3;
L_1B0E5E6:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E5F0;
    goto L_1B0E5EB;
L_1B0E5EB:
    c->xmm[4] = c->xmm[2];
    goto L_1B0E5F3;
L_1B0E5F0:
    c->xmm[4] = c->xmm[1];
L_1B0E5F3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E610;
    goto L_1B0E600;
L_1B0E600:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
L_1B0E610:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E61B;
    goto L_1B0E618;
L_1B0E618:
    c->xmm[3] = c->xmm[0];
L_1B0E61B:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E623;
    goto L_1B0E620;
L_1B0E620:
    c->xmm[2] = c->xmm[0];
L_1B0E623:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0E62B;
    goto L_1B0E628;
L_1B0E628:
    c->xmm[1] = c->xmm[0];
L_1B0E62B:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFF000000u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E69Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AE10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E6C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A60u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E6D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E6E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E6F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFF7F7FFFu);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E71Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A60u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E737u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9ADF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E75Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A64u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E793u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFF555555u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0E7B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A64u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E7D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { uint32_t v_ = 0x1B9AE44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9ADD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E7F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A58u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E80Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E81Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0E82Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1B9A65Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B0E874;
    goto L_1B0E865;
L_1B0E865:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B0E874:
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B0E8AD;
    goto L_1B0E89E;
L_1B0E89E:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B0E8AD:
    c->xmm[2].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B0E8DF;
    goto L_1B0E8D0;
L_1B0E8D0:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B0E8DF:
    c->xmm[7].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[4].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1B9A324u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[5].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[4] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (f.zf) goto L_1B0E97A;
    goto L_1B0E959;
L_1B0E959:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_1B0E97A;
    goto L_1B0E95E;
L_1B0E95E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.zf) goto L_1B0E97A;
    goto L_1B0E963;
L_1B0E963:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[6].f[0];
    c->xmm[1] = c->xmm[7];
    goto L_1B0E9B5;
L_1B0E97A:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[3] = c->xmm[1];
    c->xmm[2] = c->xmm[1];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B0E995;
    goto L_1B0E98C;
L_1B0E98C:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[5].f[0];
L_1B0E995:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B0E9A7;
    goto L_1B0E99E;
L_1B0E99E:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[6].f[0];
L_1B0E9A7:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B0E9B9;
    goto L_1B0E9B0;
L_1B0E9B0:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1B0E9B5:
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[4].f[0];
L_1B0E9B9:
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[0] = c->xmm[1];
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[5] = c->xmm[3];
    c->xmm[6] = c->xmm[2];
    c->xmm[7] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B0EA1D;
    goto L_1B0EA18;
L_1B0EA18:
    c->xmm[3] = c->xmm[4];
    goto L_1B0EA20;
L_1B0EA1D:
    c->xmm[3] = c->xmm[0];
L_1B0EA20:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA2A;
    goto L_1B0EA25;
L_1B0EA25:
    c->xmm[0] = c->xmm[5];
    goto L_1B0EA32;
L_1B0EA2A:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA32;
    goto L_1B0EA2F;
L_1B0EA2F:
    c->xmm[0] = c->xmm[4];
L_1B0EA32:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA3C;
    goto L_1B0EA37;
L_1B0EA37:
    c->xmm[3] = c->xmm[6];
    goto L_1B0EA3F;
L_1B0EA3C:
    c->xmm[3] = c->xmm[7];
L_1B0EA3F:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA4E;
    goto L_1B0EA49;
L_1B0EA49:
    c->xmm[6] = c->xmm[5];
    goto L_1B0EA56;
L_1B0EA4E:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B0EA56;
    goto L_1B0EA53;
L_1B0EA53:
    c->xmm[6] = c->xmm[7];
L_1B0EA56:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA60;
    goto L_1B0EA5B;
L_1B0EA5B:
    c->xmm[3] = c->xmm[2];
    goto L_1B0EA63;
L_1B0EA60:
    c->xmm[3] = c->xmm[1];
L_1B0EA63:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA72;
    goto L_1B0EA6D;
L_1B0EA6D:
    c->xmm[1] = c->xmm[5];
    goto L_1B0EA7A;
L_1B0EA72:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EA7A;
    goto L_1B0EA77;
L_1B0EA77:
    c->xmm[1] = c->xmm[2];
L_1B0EA7A:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ecx = (uint32_t)((uint32_t)0x2u);
    if (f.cf) goto L_1B0EA92;
    goto L_1B0EA84;
L_1B0EA84:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EA92;
    goto L_1B0EA89;
L_1B0EA89:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B0EA92:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAA5;
    goto L_1B0EA97;
L_1B0EA97:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAA5;
    goto L_1B0EA9C;
L_1B0EA9C:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B0EAA5:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAB8;
    goto L_1B0EAAA;
L_1B0EAAA:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAB8;
    goto L_1B0EAAF;
L_1B0EAAF:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B0EAB8:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EACB;
    goto L_1B0EABD;
L_1B0EABD:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EADE;
    goto L_1B0EAC2;
L_1B0EAC2:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_1B0EACB:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EADE;
    goto L_1B0EAD0;
L_1B0EAD0:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EADE;
    goto L_1B0EAD5;
L_1B0EAD5:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B0EADE:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAF1;
    goto L_1B0EAE3;
L_1B0EAE3:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B0EAF1;
    goto L_1B0EAE8;
L_1B0EAE8:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_1B0EAF1:
    c->xmm[4].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1B0EB10;
L_1B0EB10:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFE4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EB2A;
    goto L_1B0EB25;
L_1B0EB25:
    c->xmm[3] = c->xmm[0];
    goto L_1B0EB2D;
L_1B0EB2A:
    c->xmm[3] = c->xmm[1];
L_1B0EB2D:
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EB3B;
    goto L_1B0EB36;
L_1B0EB36:
    c->xmm[1] = c->xmm[2];
    goto L_1B0EB43;
L_1B0EB3B:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EB43;
    goto L_1B0EB40;
L_1B0EB40:
    c->xmm[1] = c->xmm[0];
L_1B0EB43:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1B0EC13;
    goto L_1B0EB4C;
L_1B0EB4C:
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFE4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFE4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_1B0EC13:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    if (!f.zf) goto L_1B0EB10;
    goto L_1B0EC20;
L_1B0EC20:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_1B0EC35;
    goto L_1B0EC30;
L_1B0EC30:
    c->xmm[0] = c->xmm[2];
    goto L_1B0EC38;
L_1B0EC35:
    c->xmm[0] = c->xmm[4];
L_1B0EC38:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EC47;
    goto L_1B0EC42;
L_1B0EC42:
    c->xmm[1] = c->xmm[3];
    goto L_1B0EC54;
L_1B0EC47:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EC51;
    goto L_1B0EC4C;
L_1B0EC4C:
    c->xmm[1] = c->xmm[2];
    goto L_1B0EC54;
L_1B0EC51:
    c->xmm[1] = c->xmm[4];
L_1B0EC54:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EC81;
    goto L_1B0EC59;
L_1B0EC59:
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[4].u[0];
L_1B0EC81:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EC8E;
    goto L_1B0EC89;
L_1B0EC89:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1B0EC8E:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EC98;
    goto L_1B0EC93;
L_1B0EC93:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
L_1B0EC98:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ECA2;
    goto L_1B0EC9D;
L_1B0EC9D:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
L_1B0ECA2:
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ECB6;
    goto L_1B0ECB1;
L_1B0ECB1:
    c->xmm[0] = c->xmm[6];
    goto L_1B0ECB9;
L_1B0ECB6:
    c->xmm[0] = c->xmm[7];
L_1B0ECB9:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ECC8;
    goto L_1B0ECC3;
L_1B0ECC3:
    c->xmm[2] = c->xmm[3];
    goto L_1B0ECD5;
L_1B0ECC8:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ECD2;
    goto L_1B0ECCD;
L_1B0ECCD:
    c->xmm[2] = c->xmm[6];
    goto L_1B0ECD5;
L_1B0ECD2:
    c->xmm[2] = c->xmm[7];
L_1B0ECD5:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED05;
    goto L_1B0ECDA;
L_1B0ECDA:
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[7] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
L_1B0ED05:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED0F;
    goto L_1B0ED0A;
L_1B0ED0A:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1B0ED0F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED1C;
    goto L_1B0ED14;
L_1B0ED14:
    c->xmm[6] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[6].u[0];
L_1B0ED1C:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED29;
    goto L_1B0ED21;
L_1B0ED21:
    c->xmm[7] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[7].u[0];
L_1B0ED29:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED3D;
    goto L_1B0ED38;
L_1B0ED38:
    c->xmm[0] = c->xmm[2];
    goto L_1B0ED40;
L_1B0ED3D:
    c->xmm[0] = c->xmm[3];
L_1B0ED40:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED4F;
    goto L_1B0ED4A;
L_1B0ED4A:
    c->xmm[0] = c->xmm[4];
    goto L_1B0ED5C;
L_1B0ED4F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED59;
    goto L_1B0ED54;
L_1B0ED54:
    c->xmm[0] = c->xmm[2];
    goto L_1B0ED5C;
L_1B0ED59:
    c->xmm[0] = c->xmm[3];
L_1B0ED5C:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED83;
    goto L_1B0ED61;
L_1B0ED61:
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[3].u[0];
L_1B0ED83:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED90;
    goto L_1B0ED88;
L_1B0ED88:
    c->xmm[4] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[4].u[0];
L_1B0ED90:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0ED9D;
    goto L_1B0ED95;
L_1B0ED95:
    c->xmm[2] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[2].u[0];
L_1B0ED9D:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDAA;
    goto L_1B0EDA2;
L_1B0EDA2:
    c->xmm[3] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[3].u[0];
L_1B0EDAA:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDB5;
    goto L_1B0EDB0;
L_1B0EDB0:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1B0EDB5:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFD0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDC0;
    goto L_1B0EDBB;
L_1B0EDBB:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
L_1B0EDC0:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFD4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDCB;
    goto L_1B0EDC6;
L_1B0EDC6:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
L_1B0EDCB:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFC0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDD6;
    goto L_1B0EDD1;
L_1B0EDD1:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1B0EDD6:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDE0;
    goto L_1B0EDDB;
L_1B0EDDB:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
L_1B0EDE0:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDEA;
    goto L_1B0EDE5;
L_1B0EDE5:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
L_1B0EDEA:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDF4;
    goto L_1B0EDEF;
L_1B0EDEF:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
L_1B0EDF4:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EDFE;
    goto L_1B0EDF9;
L_1B0EDF9:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
L_1B0EDFE:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B0EE08;
    goto L_1B0EE03;
L_1B0EE03:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[1].u[0];
L_1B0EE08:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFF000000u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0EF3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x390u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0EF58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x19Cu)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9ADC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0EF80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A7Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0EF97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0EFA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0EFBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xFFFFFFu);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0EFE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0EFE2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B0EFEEu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B0F000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1B991C8u)); esp -= 4; M32(esp) = 0x1B0F012u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0F26C;
    goto L_1B0F01A;
L_1B0F01A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1BCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F026u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0F26C;
    goto L_1B0F02E;
L_1B0F02E:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF6FCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF744u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF3E4u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1BFF42Cu)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFEF64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edi, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x18u, &f));
    TS32((uint32_t)(0x1BFBF08u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1B0F0BE;
    goto L_1B0F087;
L_1B0F087:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1B9AEE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCB3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F0B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B0F0BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1B9AEE0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B0F0EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B0F126;
    goto L_1B0F0FB;
L_1B0F0FB:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1B9AEE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_1B0F126:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0F147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0F14F;
    goto L_1B0F14B;
L_1B0F14B:
    esi = (uint32_t)(eax);
    goto L_1B0F155;
L_1B0F14F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x226Cu, &f));
L_1B0F155:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC094u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), ecx, &f);
    if (f.zf) goto L_1B0F1D0;
    goto L_1B0F161;
L_1B0F161:
    edx = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B0F199;
    goto L_1B0F173;
L_1B0F173:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1B9AE9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCB9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1B0F199:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F1B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B0F1CA;
    goto L_1B0F1B9;
L_1B0F1B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F1CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F1CA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1B0F1D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x370u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F1DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x360u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F1EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x368u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F1FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x244u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F224u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax + 0x2ABBu), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B0F246;
    goto L_1B0F232;
L_1B0F232:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F246u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F246:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B0F252u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B0F26A;
    goto L_1B0F256;
L_1B0F256:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F26Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F26A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B0F26C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B0F2F3;
    goto L_1B0F29E;
L_1B0F29E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x29E0u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_1B0F2C3;
    goto L_1B0F2A8;
L_1B0F2A8:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B0F2BC;
    goto L_1B0F2AB;
L_1B0F2AB:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B0F2B5;
    goto L_1B0F2AE;
L_1B0F2AE:
    ecx = (uint32_t)((uint32_t)0x1B9A7C8u);
    goto L_1B0F2C8;
L_1B0F2B5:
    ecx = (uint32_t)((uint32_t)0x1B9A7B8u);
    goto L_1B0F2C8;
L_1B0F2BC:
    ecx = (uint32_t)((uint32_t)0x1B9A7A8u);
    goto L_1B0F2C8;
L_1B0F2C3:
    ecx = (uint32_t)((uint32_t)0x1B9A7A0u);
L_1B0F2C8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AF20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AF18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCDDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F2F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B0F2F3:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    { uint64_t t_ = rt_rdtsc(); eax = (uint32_t)t_; edx = (uint32_t)(t_ >> 32); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1B9AEFCu);
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B0F328u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x1B99138u)));
    TS32((uint32_t)(esi + 0x2AB0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B0F342u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0F34Cu; SPILL(); f_1B25400(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B0F355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(esi + 0x2AB0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1B0F367u; SPILL(); f_1B0BCF0(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B0F37F;
    goto L_1B0F36B;
L_1B0F36B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F37Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F37F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0F3A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F3AD;
    goto L_1B0F3A7;
L_1B0F3A7:
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
L_1B0F3AD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F390u: goto L_1B0F390; case 0x1B0F3A7u: goto L_1B0F3A7; case 0x1B0F3ADu: goto L_1B0F3AD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F3DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F409;
    goto L_1B0F3E1;
L_1B0F3E1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F3EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0F409;
    goto L_1B0F3F1;
L_1B0F3F1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F3FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x12Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F409u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F409:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F42Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F460;
    goto L_1B0F432;
L_1B0F432:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F43Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0F460;
    goto L_1B0F442;
L_1B0F442:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x178u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F44Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x134u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F45Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F460:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AF4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B0F46Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F480:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F480u: goto L_1B0F480; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F490u: goto L_1B0F490; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F4B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F4B0u: goto L_1B0F4B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F4C0u: goto L_1B0F4C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_1B0F532;
    goto L_1B0F4FB;
L_1B0F4FB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1B9AF64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F52Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B0F532:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AF64u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B0F55Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0F565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F571;
    goto L_1B0F569;
L_1B0F569:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x226Cu, &f));
L_1B0F571:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    TS32((uint32_t)(0x1C11090u), (uint32_t)(inc32(TL32((uint32_t)(0x1C11090u)), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B0F58Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F5A1;
    goto L_1B0F593;
L_1B0F593:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B0F5A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0F5A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B0F5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F5B0u: goto L_1B0F5B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F5D0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F5DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0F5F6;
    goto L_1B0F5E1;
L_1B0F5E1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F5EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B0F5F6;
    goto L_1B0F5F3;
L_1B0F5F3:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1B0F5F6:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1B0F600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F600:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B0F600u: goto L_1B0F600; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F610:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B0F61Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0F62B;
    goto L_1B0F61F;
L_1B0F61F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x374u)));
    { jt_ = eax; goto L_dispatch; }
L_1B0F62B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B0F610u: goto L_1B0F610; case 0x1B0F61Fu: goto L_1B0F61F; case 0x1B0F62Bu: goto L_1B0F62B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B0F630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F630:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B0F675;
    goto L_1B0F63A;
L_1B0F63A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F644u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0F675;
    goto L_1B0F648;
L_1B0F648:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC270u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991B8u)); esp -= 4; M32(esp) = 0x1B0F656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0F6A1;
    goto L_1B0F65D;
L_1B0F65D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFC270u)));
    { uint32_t v_ = 0x1B9AF94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991BCu)); esp -= 4; M32(esp) = 0x1B0F671u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B0F675:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC270u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991B8u)); esp -= 4; M32(esp) = 0x1B0F684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0F6A1;
    goto L_1B0F68B;
L_1B0F68B:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC270u)));
    { uint32_t v_ = 0x1B9AF84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991BCu)); esp -= 4; M32(esp) = 0x1B0F69Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B0F6A1:
    esp += 4; SPILL(); return;
}

void f_1B0F6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1B0F6C5;
    goto L_1B0F6BC;
L_1B0F6BC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F6C5;
    goto L_1B0F6C0;
L_1B0F6C0:
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    goto L_1B0F6C7;
L_1B0F6C5:
    ecx = (uint32_t)(logic32(0, &f));
L_1B0F6C7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F6D0;
    goto L_1B0F6CB;
L_1B0F6CB:
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    goto L_1B0F6D2;
L_1B0F6D0:
    eax = (uint32_t)(logic32(0, &f));
L_1B0F6D2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B0F6E7u; SPILL(); f_1B79640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x1B9A99Cu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x1B9A9A4u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9A95Cu));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x1B9A950u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x1B9A948u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(edx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_1B0F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B0F7BD;
    goto L_1B0F73E;
L_1B0F73E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F756;
    goto L_1B0F74A;
L_1B0F74A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B0F769;
L_1B0F756:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F75F;
    goto L_1B0F75A;
L_1B0F75A:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B0F75F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F78B;
    goto L_1B0F763;
L_1B0F763:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F763;
    goto L_1B0F769;
L_1B0F769:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F78B;
    goto L_1B0F76D;
L_1B0F76D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F780;
    goto L_1B0F771;
L_1B0F771:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B0F780;
    goto L_1B0F776;
L_1B0F776:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B0F78B;
L_1B0F780:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F780;
    goto L_1B0F78B;
L_1B0F78B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B0F7B4;
    goto L_1B0F7A4;
L_1B0F7A4:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F7ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F7B4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F7BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B0F7BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B0F85A;
    goto L_1B0F7DE;
L_1B0F7DE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F7F6;
    goto L_1B0F7EA;
L_1B0F7EA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B0F809;
L_1B0F7F6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F7FF;
    goto L_1B0F7FA;
L_1B0F7FA:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B0F7FF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F82B;
    goto L_1B0F803;
L_1B0F803:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F803;
    goto L_1B0F809;
L_1B0F809:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F82B;
    goto L_1B0F80D;
L_1B0F80D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F820;
    goto L_1B0F811;
L_1B0F811:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B0F820;
    goto L_1B0F816;
L_1B0F816:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B0F82B;
L_1B0F820:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F820;
    goto L_1B0F82B;
L_1B0F82B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B0F851;
    goto L_1B0F841;
L_1B0F841:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F851:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F858u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B0F85A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B0F8EA;
    goto L_1B0F86E;
L_1B0F86E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F886;
    goto L_1B0F87A;
L_1B0F87A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B0F899;
L_1B0F886:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F88F;
    goto L_1B0F88A;
L_1B0F88A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B0F88F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F8BB;
    goto L_1B0F893;
L_1B0F893:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F893;
    goto L_1B0F899;
L_1B0F899:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F8BB;
    goto L_1B0F89D;
L_1B0F89D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F8B0;
    goto L_1B0F8A1;
L_1B0F8A1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B0F8B0;
    goto L_1B0F8A6;
L_1B0F8A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B0F8BB;
L_1B0F8B0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F8B0;
    goto L_1B0F8BB;
L_1B0F8BB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B0F8E1;
    goto L_1B0F8D1;
L_1B0F8D1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F8D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F8E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F8E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B0F8EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B0F97A;
    goto L_1B0F8FE;
L_1B0F8FE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0F916;
    goto L_1B0F90A;
L_1B0F90A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B0F929;
L_1B0F916:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F91F;
    goto L_1B0F91A;
L_1B0F91A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B0F91F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F94B;
    goto L_1B0F923;
L_1B0F923:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F923;
    goto L_1B0F929;
L_1B0F929:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B0F94B;
    goto L_1B0F92D;
L_1B0F92D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B0F940;
    goto L_1B0F931;
L_1B0F931:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B0F940;
    goto L_1B0F936;
L_1B0F936:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B0F94B;
L_1B0F940:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B0F940;
    goto L_1B0F94B;
L_1B0F94B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B0F971;
    goto L_1B0F961;
L_1B0F961:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0F969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F971:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0F978u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B0F97A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0F9B0;
    goto L_1B0F993;
L_1B0F993:
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | eax), &f)));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(eax));
L_1B0F9B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B0F9C7;
    goto L_1B0F9B7;
L_1B0F9B7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0F9C7:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0F9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F9E0:
    (void)sub8(TL8((uint32_t)(ecx + 0x48u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x48u));
    if (!f.zf) goto L_1B0F9EE;
    goto L_1B0F9E9;
L_1B0F9E9:
    eax = (uint32_t)((uint32_t)0x1B9B0E8u);
L_1B0F9EE:
    esp += 4; SPILL(); return;
}

void f_1B0F9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0F9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0FA0D;
    goto L_1B0F9FA;
L_1B0F9FA:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x48u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0FA06u; SPILL(); f_1B732A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0FA0D:
    TS8((uint32_t)(ecx + 0x48u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA20:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 8; SPILL(); return;
}

void f_1B0FA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA30:
    esp += 4; SPILL(); return;
}

void f_1B0FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA40:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1B10630;
L_1B10630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1B9919Cu)); esp -= 4; M32(esp) = 0x1B1063Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A0u)); esp -= 4; M32(esp) = 0x1B10648u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B10657;
    goto L_1B1064E;
L_1B1064E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10654u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B10657:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA50:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1B0FA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B0FA8A;
    goto L_1B0FA71;
L_1B0FA71:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FA7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B0FA88;
    goto L_1B0FA7E;
L_1B0FA7E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FA88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0FA88:
    eax = (uint32_t)(logic32(0, &f));
L_1B0FA8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B0FA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B0CCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B0C0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A4u)); esp -= 4; M32(esp) = 0x1B0FAC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x35u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A8u)); esp -= 4; M32(esp) = 0x1B0FADEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x48u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B0FCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B0F0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B0FB12;
    goto L_1B0FAFB;
L_1B0FAFB:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0FB07u; SPILL(); f_1B732A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B0FB12:
    TS8((uint32_t)(esi + 0x6Cu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B0FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FB20:
    eax = (uint32_t)((uint32_t)(ecx + 0x6Cu));
    esp += 4; SPILL(); return;
}

void f_1B0FB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FB30:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1B10660;
L_1B10660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B10674;
    goto L_1B1066D;
L_1B1066D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10674u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10674:
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1B9919Cu)); esp -= 4; M32(esp) = 0x1B1067Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A0u)); esp -= 4; M32(esp) = 0x1B10686u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B10695;
    goto L_1B1068C;
L_1B1068C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10692u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B10695:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FB40:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FB4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B0FB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FB50:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp += 4; SPILL(); return;
}

void f_1B0FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1B0FB82;
    goto L_1B0FB74;
L_1B0FB74:
    { uint32_t v_ = 0x1B9B130u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B0FB7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B0FB82:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FB92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x2264u));
    esp -= 4; M32(esp) = 0x1B0FB9Du; SPILL(); f_1B292F0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B0FBE9;
    goto L_1B0FBA5;
L_1B0FBA5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8268u)));
    esp -= 4; M32(esp) = 0x1B0FBB0u; SPILL(); f_1B3CC10(c); RELOAD();
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(esi + 0x2A79u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FBCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x1B0FBD7u; SPILL(); f_1B0C620(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B0FBE6;
    goto L_1B0FBDB;
L_1B0FBDB:
    ecx = (uint32_t)((uint32_t)(esi + 0x1C8u));
    esp -= 4; M32(esp) = 0x1B0FBE6u; SPILL(); f_1B1E520(c); RELOAD();
L_1B0FBE6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B0FBE9:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x2A2Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B0FC0B;
    goto L_1B0FBF3;
L_1B0FBF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B0FBFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2A2Cu)), &f);
    if ((f.sf != f.of)) goto L_1B0FBF3;
    goto L_1B0FC0B;
L_1B0FC0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FC20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B0CCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B0C0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A4u)); esp -= 4; M32(esp) = 0x1B0FC4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x35u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A8u)); esp -= 4; M32(esp) = 0x1B0FC6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x48u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B178u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B16Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B0FC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FC90:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x334u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FCA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B0FCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FCB0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1B10F40;
L_1B10F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1B9919Cu)); esp -= 4; M32(esp) = 0x1B10F4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A0u)); esp -= 4; M32(esp) = 0x1B10F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B10F67;
    goto L_1B10F5E;
L_1B10F5E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10F64u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B10F67:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FCC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B0CCu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B0C0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A4u)); esp -= 4; M32(esp) = 0x1B0FCEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x35u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A8u)); esp -= 4; M32(esp) = 0x1B0FD0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x48u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9B1A4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B9B198u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B0FD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FD30:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x338u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FD40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B0FD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FD50:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    goto L_1B11510;
L_1B11510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1B9919Cu)); esp -= 4; M32(esp) = 0x1B1151Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t t_ = TL32((uint32_t)(0x1B991A0u)); esp -= 4; M32(esp) = 0x1B11528u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B11537;
    goto L_1B1152E;
L_1B1152E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11534u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B11537:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FD60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1B0FE3E;
    goto L_1B0FD73;
L_1B0FD73:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0FD87;
    goto L_1B0FD7E;
L_1B0FD7E:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B0FD84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_1B0FD87:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x338u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FD98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B0FD9Fu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0FDB1;
    goto L_1B0FDA6;
L_1B0FDA6:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B0FDADu; SPILL(); f_1B0FC20(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1B0FDB3;
L_1B0FDB1:
    esi = (uint32_t)(logic32(0, &f));
L_1B0FDB3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B0FDBAu; SPILL(); f_1B0C720(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FDC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B0FDD1;
    goto L_1B0FDC8;
L_1B0FDC8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FDD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0FDD1:
    TS8((uint32_t)(edi + 0x2ABEu), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B0FDDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2AC0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1B0FE3E;
    goto L_1B0FDF1;
L_1B0FDF1:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B0FDF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0xFFFFFFFFu, &f);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B9B1F0u));
    if (f.zf) goto L_1B0FE16;
    goto L_1B0FE0B;
L_1B0FE0B:
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B0FE3C;
    goto L_1B0FE16;
L_1B0FE16:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1B9B1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xFF1414C8u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99198u)); esp -= 4; M32(esp) = 0x1B0FE32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0FE3C:
    ST(0) = ST(0); fpop(c);
L_1B0FE3E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1B0FE6E;
    goto L_1B0FE65;
L_1B0FE65:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B0FE6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
L_1B0FE6E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99138u)); esp -= 4; M32(esp) = 0x1B0FE7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2F0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FE8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x29E0u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B0FEA2;
    goto L_1B0FE96;
L_1B0FE96:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x374u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B0FEA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B0FEA2:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x29E0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0FEF5;
    goto L_1B0FEAE;
L_1B0FEAE:
    TS32((uint32_t)(0x1BFED7Cu), (uint32_t)(add32(TL32((uint32_t)(0x1BFED7Cu)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFED7Cu)));
    if (!f.zf) goto L_1B0FEC5;
    goto L_1B0FEBC;
L_1B0FEBC:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1BFED78u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1B0FEC5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B0FEF5;
    goto L_1B0FED1;
L_1B0FED1:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    { uint32_t v_ = 0x1B9B21Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11D7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFED78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FEF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B0FEF5:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B0FF4D;
    goto L_1B0FF00;
L_1B0FF00:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B0FF06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFF4u));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1B9B1F0u));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edi, &f);
    if (f.zf) goto L_1B0FF24;
    goto L_1B0FF19;
L_1B0FF19:
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B0FF4B;
    goto L_1B0FF24;
L_1B0FF24:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1B9B1F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xFF1414C8u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99198u)); esp -= 4; M32(esp) = 0x1B0FF40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0FF4B:
    ST(0) = ST(0); fpop(c);
L_1B0FF4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B0FF90;
    goto L_1B0FF73;
L_1B0FF73:
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | eax), &f)));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(eax));
L_1B0FF90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B0FFA7;
    goto L_1B0FF97;
L_1B0FF97:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B0FFA7:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B0FFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B0FFC0:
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
    if (f.zf) goto L_1B100A6;
    goto L_1B0FFE2;
L_1B0FFE2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B0FFE3:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B0FFFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B10052;
    goto L_1B10006;
L_1B10006:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B1003A;
    goto L_1B10015;
L_1B10015:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(eax));
L_1B1003A:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B10049;
    goto L_1B1003F;
L_1B1003F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1B1009C;
L_1B10049:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1B1009C;
L_1B10052:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B10086;
    goto L_1B10061;
L_1B10061:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(ecx));
    goto L_1B10089;
L_1B10086:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B10089:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1B10094;
    goto L_1B1008D;
L_1B1008D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1B10099;
L_1B10094:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10099:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1B1009C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B0FFE3;
    goto L_1B100A5;
L_1B100A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B100A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B100B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B100B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B1014E;
    goto L_1B100C3;
L_1B100C3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B100DD;
    goto L_1B100CA;
L_1B100CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B100DD;
    goto L_1B100D1;
L_1B100D1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1B100D8;
    goto L_1B100D4;
L_1B100D4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B100E8;
    goto L_1B100D8;
L_1B100D8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B100E8;
L_1B100DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B100E8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B100F9;
    goto L_1B100F5;
L_1B100F5:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B10146;
    goto L_1B100F9;
L_1B100F9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B10103u; SPILL(); f_1B0F730(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B1011D;
    goto L_1B1010A;
L_1B1010A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B1011D;
    goto L_1B10111;
L_1B10111:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1B10118;
    goto L_1B10114;
L_1B10114:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B10128;
    goto L_1B10118;
L_1B10118:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B10128;
L_1B1011D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B10128:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B10138;
    goto L_1B10134;
L_1B10134:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B10146;
    goto L_1B10138;
L_1B10138:
    { uint32_t v_ = 0x1B9A2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B10143u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B10146:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1B1015B;
L_1B1014E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
L_1B1015B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B10171;
    goto L_1B10169;
L_1B10169:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
L_1B10171:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B101B8;
    goto L_1B10193;
L_1B10193:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B101B8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1B101CC;
    goto L_1B101BF;
L_1B101BF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1B101D1;
L_1B101CC:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B101D1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B101FE;
    goto L_1B101D9;
L_1B101D9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B101FE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B10218;
    goto L_1B10202;
L_1B10202:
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
L_1B10218:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B10230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B10268;
    goto L_1B10243;
L_1B10243:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B10268:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1B1027C;
    goto L_1B1026F;
L_1B1026F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1B10281;
L_1B1027C:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10281:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B102AE;
    goto L_1B10289;
L_1B10289:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(esi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B102AE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B102C9;
    goto L_1B102B2;
L_1B102B2:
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
L_1B102C9:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B102E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B102E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B10319;
    goto L_1B102F0;
L_1B102F0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B1031C;
L_1B10319:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B1031C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1B1032F;
    goto L_1B10324;
L_1B10324:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_1B10334;
L_1B1032F:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10334:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B1035F;
    goto L_1B1033B;
L_1B1033B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B1035F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B1036E;
    goto L_1B10363;
L_1B10363:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1B10373;
L_1B1036E:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10373:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B103B6;
    goto L_1B1038F;
L_1B1038F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B103B6:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B103C6;
    goto L_1B103BB;
L_1B103BB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1B103CB;
L_1B103C6:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B103CB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_1B1041A;
    goto L_1B103D2;
L_1B103D2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B103FA;
    goto L_1B103D6;
L_1B103D6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B103FA:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B10409;
    goto L_1B103FE;
L_1B103FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_1B1040E;
L_1B10409:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B1040E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_1B1041A:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B10430;
    goto L_1B1041E;
L_1B1041E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B10426u; SPILL(); f_1B0F980(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_1B10430:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B10465;
    goto L_1B10435;
L_1B10435:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1043Du; SPILL(); f_1B10180(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B10454;
    goto L_1B10444;
L_1B10444:
    esp -= 4; M32(esp) = 0x1B10449u; SPILL(); f_1B0F980(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    goto L_1B10468;
L_1B10454:
    esp -= 4; M32(esp) = 0x1B10459u; SPILL(); f_1B0F980(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(edi));
    goto L_1B10468;
L_1B10465:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1B10468:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1B10481;
    goto L_1B10477;
L_1B10477:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_1B10481:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B10490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B104C9;
    goto L_1B104A0;
L_1B104A0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B104CC;
L_1B104C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B104CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1B104DF;
    goto L_1B104D4;
L_1B104D4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_1B104E4;
L_1B104DF:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B104E4:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B1050E;
    goto L_1B104EA;
L_1B104EA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B1050E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B1051D;
    goto L_1B10512;
L_1B10512:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1B10522;
L_1B1051D:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10522:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B10560;
    goto L_1B10542;
L_1B10542:
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(ecx));
L_1B10560:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B10570;
    goto L_1B10565;
L_1B10565:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1B10575;
L_1B10570:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B10575:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B1058D;
    goto L_1B1057B;
L_1B1057B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B10583u; SPILL(); f_1B0FF60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_1B1058D:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B105A4;
    goto L_1B10592;
L_1B10592:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1059Au; SPILL(); f_1B0F980(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_1B105A4:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B105D9;
    goto L_1B105A9;
L_1B105A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B105B1u; SPILL(); f_1B10230(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B105C9;
    goto L_1B105B8;
L_1B105B8:
    esp -= 4; M32(esp) = 0x1B105BDu; SPILL(); f_1B0F980(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0x4u), (uint32_t)(edi));
    goto L_1B105DC;
L_1B105C9:
    esp -= 4; M32(esp) = 0x1B105CEu; SPILL(); f_1B0F980(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    goto L_1B105DC;
L_1B105D9:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1B105DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1B105F6;
    goto L_1B105EC;
L_1B105EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_1B105F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B10600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10612u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x1B1061Eu; SPILL(); f_1B05330(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B106A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B106A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B106AF;
L_1B106AF:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    if (f.zf) goto L_1B106DD;
    goto L_1B106BB;
L_1B106BB:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B106C6u; SPILL(); f_1B7A510(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B106DD;
    goto L_1B106CF;
L_1B106CF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B106DAu; SPILL(); f_1B7C020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B106DD:
    (void)sub32(TL32((uint32_t)(0x1C2C048u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B106FE;
    goto L_1B106E6;
L_1B106E6:
    { uint32_t v_ = 0x1B9B2ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B106F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B106F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B106FE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29F8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B10720;
    goto L_1B10708;
L_1B10708:
    { uint32_t v_ = 0x1B9B290u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B10713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B10720:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B27Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10729u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1C11098u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B10735;
L_1B10735:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29F8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10744u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1BFBF04u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B10750;
L_1B10750:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29F8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B24Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1075Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1C11094u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B1076B;
L_1B1076B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x29F8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B23Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B1077Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1C1109Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B1078A;
L_1B1078A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29F8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B22Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1C110A0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B106F4;
    goto L_1B107A9;
L_1B107A9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    TS32((uint32_t)(0x1BFBF00u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1B0D060u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B107C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B107D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B107D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x1BFBF00u), (uint32_t)(ebx));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1B1080C;
    goto L_1B107E6;
L_1B107E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B107EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1C11098u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29F4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B1080C;
    goto L_1B107FD;
L_1B107FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10803u; SPILL(); f_1B75620(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x29F4u), (uint32_t)(ebx));
L_1B1080C:
    TS32((uint32_t)(0x1C11094u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1BFBF04u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1C110A0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1C1109Cu), (uint32_t)(ebx));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B10831;
    goto L_1B10829;
L_1B10829:
    esp -= 4; M32(esp) = 0x1B1082Eu; SPILL(); f_1B7C1F0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
L_1B10831:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1B1083A;
    goto L_1B10835;
L_1B10835:
    { SPILL(); f_1B7A5D0(c); return; }
L_1B1083A:
    esp += 4; SPILL(); return;
}

void f_1B10840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(0x1C2BFA4u)), ebx, &f);
    if (f.zf) goto L_1B10870;
    goto L_1B10861;
L_1B10861:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B10870;
    goto L_1B10866;
L_1B10866:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1086Du; SPILL(); f_1B79370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B10870:
    fpush(c, 0.0);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A63Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B10895u; SPILL(); f_1B72580(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A00u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29FCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B108B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B108C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B10902;
    goto L_1B108C5;
L_1B108C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29F4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B108F0;
    goto L_1B108CF;
L_1B108CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B108D5u; SPILL(); f_1B75620(c); RELOAD();
    TS32((uint32_t)(0x1C11094u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1BFBF04u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1C110A0u), (uint32_t)(ebx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x29F4u), (uint32_t)(ebx));
L_1B108F0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B108FEu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B10902:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC000u);
    esp -= 4; M32(esp) = 0x1B10920u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC090u);
    esp -= 4; M32(esp) = 0x1B1093Eu; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1094Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC120u);
    esp -= 4; M32(esp) = 0x1B10956u; SPILL(); f_1B79DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A00u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10976u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990B8u)); esp -= 4; M32(esp) = 0x1B10989u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990B4u)); esp -= 4; M32(esp) = 0x1B10990u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B109DB;
    goto L_1B10994;
L_1B10994:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B109A8u; SPILL(); f_1B737E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1B9B320u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B109B6u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B109D2;
    goto L_1B109BD;
L_1B109BD:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1B9B314u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B109CBu; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B109DB;
    goto L_1B109D2;
L_1B109D2:
    TS16((uint32_t)(esi + 0x2A50u), (uint16_t)((uint16_t)0x101u));
L_1B109DB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1B991F8u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B109E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1B9B304u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B109F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B109FF;
    goto L_1B109F6;
L_1B109F6:
    TS16((uint32_t)(esi + 0x2A50u), (uint16_t)((uint16_t)0x101u));
L_1B109FF:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B10A01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1B9A8C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10A0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B10A1A;
    goto L_1B10A13;
L_1B10A13:
    TS8((uint32_t)(esi + 0x2A51u), (uint8_t)((uint8_t)0x1u));
L_1B10A1A:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B10A1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1B9B2F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10A2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B10A39;
    goto L_1B10A2E;
L_1B10A2E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC168u);
    esp -= 4; M32(esp) = 0x1B10A39u; SPILL(); f_1B79DE0(c); RELOAD();
L_1B10A39:
    TS32((uint32_t)(esi + 0x2A04u), (uint32_t)(ebx));
    (void)sub8(TL8((uint32_t)(esi + 0x2A50u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B10A51;
    goto L_1B10A47;
L_1B10A47:
    TS32((uint32_t)(esi + 0x2A04u), (uint32_t)((uint32_t)0x1u));
L_1B10A51:
    (void)sub8(TL8((uint32_t)(esi + 0x2A51u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B10A60;
    goto L_1B10A59;
L_1B10A59:
    TS32((uint32_t)(esi + 0x2A04u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x2A04u)) | (uint32_t)0x2u), &f)));
L_1B10A60:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF3000u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1B10A70;
    goto L_1B10A6A;
L_1B10A6A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10A70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10A70:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B10A77u; SPILL(); f_1B0D230(c); RELOAD();
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B10A79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1B9B2E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10A87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B10A92;
    goto L_1B10A8B;
L_1B10A8B:
    TS8((uint32_t)(0x1C10B10u), (uint8_t)((uint8_t)0x1u));
L_1B10A92:
    edi = (uint32_t)((uint32_t)(esi + 0x248Cu));
    goto L_1B10AA0;
L_1B10AA0:
    (void)sub32(TL32((uint32_t)(edi + 0x228u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B10ABC;
    goto L_1B10AA9;
L_1B10AA9:
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B10AB8u; SPILL(); f_1B24F90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B10ACA;
    goto L_1B10ABC;
L_1B10ABC:
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2A8u, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1B10AA0;
    goto L_1B10AC8;
L_1B10AC8:
    goto L_1B10AD1;
L_1B10ACA:
    TS8((uint32_t)(esi + 0x29E8u), (uint8_t)((uint8_t)0x1u));
L_1B10AD1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    esp -= 4; M32(esp) = 0x1B10ADDu; SPILL(); f_1B29240(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B10AEAu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10AF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AE0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B10B23;
    goto L_1B10AFD;
L_1B10AFD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AE0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B10B19;
    goto L_1B10B10;
L_1B10B10:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10B19:
    TS32((uint32_t)(esi + 0x2AE0u), (uint32_t)((uint32_t)0x0u));
L_1B10B23:
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    esp -= 4; M32(esp) = 0x1B10B2Eu; SPILL(); f_1B29290(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B10B35u; SPILL(); f_1B0C620(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B10B3Cu; SPILL(); f_1B0D720(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8268u)));
    esp -= 4; M32(esp) = 0x1B10B54u; SPILL(); f_1B3CC10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x1D0u));
    esp -= 4; M32(esp) = 0x1B10B5Fu; SPILL(); f_1B21960(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x190u));
    esp -= 4; M32(esp) = 0x1B10B6Au; SPILL(); f_1B0A4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11098u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B10B95;
    goto L_1B10B8E;
L_1B10B8E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10B95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10B95:
    (void)sub32(TL32((uint32_t)(0x1C2BFA4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B10BAA;
    goto L_1B10B9E;
L_1B10B9E:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B10BAA;
    goto L_1B10BA4;
L_1B10BA4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B79420(c); return; }
L_1B10BAA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10BB0:
    { uint32_t t_ = TL32((uint32_t)(0x1B991C8u)); esp -= 4; M32(esp) = 0x1B10BB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B10BF9;
    goto L_1B10BBA;
L_1B10BBA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C04Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10BCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B10BDA;
    goto L_1B10BD1;
L_1B10BD1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10BDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10BDA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2F8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10BE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10BEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_1B10BF9:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B10BB0u: goto L_1B10BB0; case 0x1B10BBAu: goto L_1B10BBA; case 0x1B10BD1u: goto L_1B10BD1; case 0x1B10BDAu: goto L_1B10BDA; case 0x1B10BF9u: goto L_1B10BF9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B10C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A34u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B10C62;
    goto L_1B10C12;
L_1B10C12:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_1B10C20:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_1B10C32;
    goto L_1B10C24;
L_1B10C24:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1B10C20;
    goto L_1B10C2C;
L_1B10C2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B10C32:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B10C61;
    goto L_1B10C37;
L_1B10C37:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B10C5B;
    goto L_1B10C40;
L_1B10C40:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A28u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10C58u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B10C5B:
    TS32((uint32_t)(esi + 0x2A34u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x2A34u)), &f)));
L_1B10C61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B10C62:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B10C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A48u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B10C9C;
    goto L_1B10C83;
L_1B10C83:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A3Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_1B10C90:
    (void)sub32(TL32((uint32_t)(edx)), edi, &f);
    if (f.zf) goto L_1B10CD3;
    goto L_1B10C94;
L_1B10C94:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B10C90;
    goto L_1B10C9C;
L_1B10C9C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1B10C9F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A48u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B10CC7;
    goto L_1B10CAC;
L_1B10CAC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2A3Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10CC4u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B10CC7:
    TS32((uint32_t)(esi + 0x2A48u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x2A48u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B10CD3:
    ecx = (uint32_t)(eax);
    goto L_1B10C9F;
}

void f_1B10CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10CE0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10CF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10D00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10D0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B10D64;
    goto L_1B10D14;
L_1B10D14:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B10D15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    edi = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)(add32(edi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10D2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10D42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10D5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B10D15;
    goto L_1B10D63;
L_1B10D63:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B10D64:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10D70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x210u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10D84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10D90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10D9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B10DDB;
    goto L_1B10DA4;
L_1B10DA4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10DC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10DD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B10DA4;
    goto L_1B10DDB;
L_1B10DDB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x234u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10DEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10DF0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10E0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10E1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10E2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B10E6C;
    goto L_1B10E2F;
L_1B10E2F:
L_1B10E30:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B10E30;
    goto L_1B10E6C;
L_1B10E6C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3ACu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x190u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10E96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10EA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x240u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10EB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10EC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10ECFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B10F22;
    goto L_1B10ED4;
L_1B10ED4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B10ED5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10EF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B10F00;
    goto L_1B10EF4;
L_1B10EF4:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10F00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B10F00:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10F0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10F1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B10ED5;
    goto L_1B10F21;
L_1B10F21:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B10F22:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFC004u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1B10F3D;
    goto L_1B10F30;
L_1B10F30:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { jt_ = eax; goto L_dispatch; }
L_1B10F3D:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B10EA0u: goto L_1B10EA0; case 0x1B10ED4u: goto L_1B10ED4; case 0x1B10ED5u: goto L_1B10ED5; case 0x1B10EF4u: goto L_1B10EF4; case 0x1B10F00u: goto L_1B10F00; case 0x1B10F21u: goto L_1B10F21; case 0x1B10F22u: goto L_1B10F22; case 0x1B10F30u: goto L_1B10F30; case 0x1B10F3Du: goto L_1B10F3D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B10F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC40Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B10FA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B10FA6u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B10FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B10FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10FD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B10FDEu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B10FF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11001u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B11032;
    goto L_1B11006;
L_1B11006:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1101Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1102Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B11006;
    goto L_1B1102F;
L_1B1102F:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1B11032:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x1B10F70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11043u; SPILL(); f_1B82F50(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1137E;
    goto L_1B11059;
L_1B11059:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1107Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1B11089;
    goto L_1B11081;
L_1B11081:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    goto L_1B112C0;
L_1B11089:
    if (!f.zf) goto L_1B110B7;
    goto L_1B1108B;
L_1B1108B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11097u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B110AF;
    goto L_1B1109B;
L_1B1109B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x118u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B110A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B110AF;
L_1B110AF:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    goto L_1B112C0;
L_1B110B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11114;
    goto L_1B110C1;
L_1B110C1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B110CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B110D0u; SPILL(); f_1B731D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B11114;
    goto L_1B110D7;
L_1B110D7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x110u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B110E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B110EB;
L_1B110EB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x110u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B110F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11109u; SPILL(); f_1B731D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B11114;
L_1B11114:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1113A;
    goto L_1B11124;
L_1B11124:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11130u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11138u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B1113F;
L_1B1113A:
    eax = (uint32_t)((uint32_t)0x1B9B49Cu);
L_1B1113F:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B47Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B11155u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B11162;
L_1B11162:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1116Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B11176;
L_1B11176:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B112C0;
    goto L_1B1118A;
L_1B1118A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1119Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B111A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B112C0;
    goto L_1B111AE;
L_1B111AE:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B111BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1129C;
    goto L_1B111C8;
L_1B111C8:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1B11204;
    goto L_1B111D4;
L_1B111D4:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (f.zf) goto L_1B1129C;
    goto L_1B111DD;
L_1B111DD:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B111E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B111F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B46Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B111FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1B1129C;
L_1B11204:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1120Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B11222;
    goto L_1B11212;
L_1B11212:
    { uint32_t v_ = 0x1B9B418u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991C4u)); esp -= 4; M32(esp) = 0x1B1121Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1B11299;
L_1B11222:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B11241;
    goto L_1B11227;
L_1B11227:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11230u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B3FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B1123Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1B11299;
L_1B11241:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11249u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11253u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x1B99194u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B46Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B11261u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1126Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1127Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1128Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B11296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B11299:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B1129C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B112AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B112B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B111AE;
    goto L_1B112C0;
L_1B112C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1B11059;
    goto L_1B112D0;
L_1B112D0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1137E;
    goto L_1B112DA;
L_1B112DA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_1B112E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11303u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_1B11323;
    goto L_1B11309;
L_1B11309:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11311u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B390u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991C4u)); esp -= 4; M32(esp) = 0x1B1131Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1B1135C;
L_1B11323:
    if (!f.zf) goto L_1B1135C;
    goto L_1B11325;
L_1B11325:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11331u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B11345;
    goto L_1B11335;
L_1B11335:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11341u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1135C;
    goto L_1B11345;
L_1B11345:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1134Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B358u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991C4u)); esp -= 4; M32(esp) = 0x1B11359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B1135C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1B112E1;
    goto L_1B1136C;
L_1B1136C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B34Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991C4u)); esp -= 4; M32(esp) = 0x1B1137Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B1137E:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B113A3;
    goto L_1B11384;
L_1B11384:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x130u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11390u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B32Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B113A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B113A3:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B113B3u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B113C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B113C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x2ABEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B11504;
    goto L_1B113D6;
L_1B113D6:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B113EA;
    goto L_1B113E1;
L_1B113E1:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B113E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
L_1B113EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B113F2u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11404;
    goto L_1B113F9;
L_1B113F9:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B11400u; SPILL(); f_1B0FCC0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1B11406;
L_1B11404:
    esi = (uint32_t)(logic32(0, &f));
L_1B11406:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1140Du; SPILL(); f_1B0C720(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11417u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B11452;
    goto L_1B1141B;
L_1B1141B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B1142D;
    goto L_1B11423;
L_1B11423:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1B1142D;
    goto L_1B11428;
L_1B11428:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B11449;
    goto L_1B1142D;
L_1B1142D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B9921Cu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B11449:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11452u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B11452:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1B11467;
    goto L_1B1145E;
L_1B1145E:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B11464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1B11467:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x334u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11477u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x2ABEu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x2AC0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B11504;
    goto L_1B11494;
L_1B11494:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B1149Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0xFFFFFFFFu, &f);
    ST(1) = ST(1) - ST(0);
    fpush(c, MF64((uint32_t)(0x1B9B1F0u)));
    ST(2) = ST(2) * ST(0);
    if (f.zf) goto L_1B114BF;
    goto L_1B114B4;
L_1B114B4:
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double a_ = ST(0), b_ = ST(3); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(3) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B114FC;
    goto L_1B114BF;
L_1B114BF:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ST(4) = ST(4) - ST(0);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFF1414C8u);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9B4A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99198u)); esp -= 4; M32(esp) = 0x1B114F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B114FC:
    ST(0) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B11504:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B11540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1B1155E;
    goto L_1B11555;
L_1B11555:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B1155Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
L_1B1155E:
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B11569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11574;
    goto L_1B1156D;
L_1B1156D:
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B1157D;
L_1B11574:
    edi = (uint32_t)((uint32_t)(esi + 0x226Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B1157D:
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1B115A2;
    goto L_1B11587;
L_1B11587:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B115A2;
    goto L_1B11591;
L_1B11591:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11598u; SPILL(); f_1B0CFE0(c); RELOAD();
    TS32((uint32_t)(esi + 0x2AC8u), (uint32_t)((uint32_t)0x0u));
L_1B115A2:
    (void)sub32(TL32((uint32_t)(esi + 0x29E0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B116B2;
    goto L_1B115AF;
L_1B115AF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11616;
    goto L_1B115BB;
L_1B115BB:
    (void)sub8(TL8((uint32_t)(0x1BFF8F0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B115E3;
    goto L_1B115C4;
L_1B115C4:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = 0x1B9B51Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFED78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B115D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(0x1BFF8F0u), (uint8_t)((uint8_t)0x1u));
L_1B115E3:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11616;
    goto L_1B115EE;
L_1B115EE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x1B9B21Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFED78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B11613u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_1B11616:
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B1161Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1BFED78u)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1B1163C;
    goto L_1B11628;
L_1B11628:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x1BFED78u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B11644;
    goto L_1B11639;
L_1B11639:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B1163C:
    TS32((uint32_t)(0x1BFED7Cu), (uint32_t)(inc32(TL32((uint32_t)(0x1BFED7Cu)), &f)));
    goto L_1B11657;
L_1B11644:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFED78u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991E4u)); esp -= 4; M32(esp) = 0x1B11654u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B11657:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B116B2;
    goto L_1B11662;
L_1B11662:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFED78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1192u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B11682u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B116B2;
    goto L_1B1168E;
L_1B1168E:
    { uint32_t v_ = 0x1B9B21Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1193u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFED78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B116AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B116B2:
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99138u)); esp -= 4; M32(esp) = 0x1B116C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x29E0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B116F6;
    goto L_1B116CD;
L_1B116CD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B116DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x374u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B116EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B116F6;
    goto L_1B116EF;
L_1B116EF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B116F6u; SPILL(); f_1B113C0(c); RELOAD();
L_1B116F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2ECu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11706u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B11760;
    goto L_1B11712;
L_1B11712:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F4u)); esp -= 4; M32(esp) = 0x1B11718u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFF864u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0xFFFFFFFFu, &f);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B9B1F0u));
    if (f.zf) goto L_1B11737;
    goto L_1B1172C;
L_1B1172C:
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B1175E;
    goto L_1B11737;
L_1B11737:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1B9B4F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFF1414C8u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99198u)); esp -= 4; M32(esp) = 0x1B11753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1175E:
    ST(0) = ST(0); fpop(c);
L_1B11760:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B11770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B1185D;
    goto L_1B11789;
L_1B11789:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B11790:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B117A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B117F0;
    goto L_1B117AD;
L_1B117AD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B117D1;
    goto L_1B117B6;
L_1B117B6:
    TS32((uint32_t)(0x1BFBE7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE7Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1BFBE74u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1BFBE78u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B117D1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B117E6;
    goto L_1B117DB;
L_1B117DB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B11845;
L_1B117E6:
    eax = (uint32_t)((uint32_t)0x1BFBE74u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B11845;
L_1B117F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B11853;
    goto L_1B11807;
L_1B11807:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B1182B;
    goto L_1B11810;
L_1B11810:
    TS32((uint32_t)(0x1BFBE7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE7Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1BFBE74u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1BFBE78u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B1182B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B1183C;
    goto L_1B11835;
L_1B11835:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B11841;
L_1B1183C:
    eax = (uint32_t)((uint32_t)0x1BFBE74u);
L_1B11841:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B11845:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B11790;
    goto L_1B11853;
L_1B11853:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1185D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B11870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B11955;
    goto L_1B11883;
L_1B11883:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B11884:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1189Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B118E8;
    goto L_1B118A2;
L_1B118A2:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B118D0;
    goto L_1B118AB;
L_1B118AB:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(eax));
L_1B118D0:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B118DF;
    goto L_1B118D5;
L_1B118D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B11943;
L_1B118DF:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1B11943;
L_1B118E8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B118F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1194C;
    goto L_1B118FF;
L_1B118FF:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1BFBE90u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B1192D;
    goto L_1B11908;
L_1B11908:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BFBE90u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)(ecx));
    goto L_1B11930;
L_1B1192D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B11930:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1B1193B;
    goto L_1B11934;
L_1B11934:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B11940;
L_1B1193B:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11940:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1B11943:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B11884;
    goto L_1B1194C;
L_1B1194C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B11955:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B11960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11960:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B11993;
    goto L_1B11970;
L_1B11970:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1198C;
    goto L_1B11976;
L_1B11976:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B1198C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B11993:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B119BF;
    goto L_1B1199E;
L_1B1199E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B119B8;
    goto L_1B119A2;
L_1B119A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B119B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B119B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B119BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B119D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B119D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B11A03;
    goto L_1B119E0;
L_1B119E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B119FC;
    goto L_1B119E6;
L_1B119E6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B119F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B119FC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B11A03:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B11A2F;
    goto L_1B11A0E;
L_1B11A0E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11A28;
    goto L_1B11A12;
L_1B11A12:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11A22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B11A28:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B11A2F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B11A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11A40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B11A73;
    goto L_1B11A50;
L_1B11A50:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11A6C;
    goto L_1B11A56;
L_1B11A56:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11A66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B11A6C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B11A73:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B11A9F;
    goto L_1B11A7E;
L_1B11A7E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B11A98;
    goto L_1B11A82;
L_1B11A82:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B11A92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B11A98:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B11A9F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B11AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11AB0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B11AE0;
L_1B11AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B11AFB;
    goto L_1B11AF2;
L_1B11AF2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11AF8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B11AFB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B11AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11AC0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x14u)), &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11AD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B11AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B11AFB;
    goto L_1B11AF2;
L_1B11AF2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B11AF8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B11AFB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B11B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_1B11F4E;
    goto L_1B11B22;
L_1B11B22:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B11B29;
L_1B11B26:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B11B29:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11B5B;
    goto L_1B11B32;
L_1B11B32:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B11B5E;
L_1B11B5B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_1B11B5E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1B11B6D;
    goto L_1B11B62;
L_1B11B62:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1B11B72;
L_1B11B6D:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11B72:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11B9D;
    goto L_1B11B79;
L_1B11B79:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11B9D:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B11BAC;
    goto L_1B11BA1;
L_1B11BA1:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1B11BB1;
L_1B11BAC:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11BB1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B11F4C;
    goto L_1B11BBB;
L_1B11BBB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11BE3;
    goto L_1B11BBF;
L_1B11BBF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11BE3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1B11BF2;
    goto L_1B11BE7;
L_1B11BE7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_1B11BF7;
L_1B11BF2:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11BF7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11C22;
    goto L_1B11BFE;
L_1B11BFE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edi));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11C22:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1B11C31;
    goto L_1B11C26;
L_1B11C26:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1B11C36;
L_1B11C31:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11C36:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B11C41u; SPILL(); f_1B10180(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B11DB5;
    goto L_1B11C4F;
L_1B11C4F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11C7E;
    goto L_1B11C54;
L_1B11C54:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B11C81;
L_1B11C7E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B11C81:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B11C93;
    goto L_1B11C85;
L_1B11C85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B11C98;
L_1B11C93:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11C98:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11CC5;
    goto L_1B11CA0;
L_1B11CA0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11CC5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B11CD4;
    goto L_1B11CC9;
L_1B11CC9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1B11CD9;
L_1B11CD4:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11CD9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B11E44;
    goto L_1B11CE3;
L_1B11CE3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B11CEEu; SPILL(); f_1B10230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B11D8C;
    goto L_1B11CF6;
L_1B11CF6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B11D01u; SPILL(); f_1B102E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11D33;
    goto L_1B11D0A;
L_1B11D0A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B11D36;
L_1B11D33:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B11D36:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1B11D45;
    goto L_1B11D3A;
L_1B11D3A:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1B11D4A;
L_1B11D45:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11D4A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11D75;
    goto L_1B11D51;
L_1B11D51:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11D75:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1B11D84;
    goto L_1B11D79;
L_1B11D79:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1B11D89;
L_1B11D84:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11D89:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1B11D8C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B11DB0u; SPILL(); f_1B10490(c); RELOAD();
    goto L_1B11F40;
L_1B11DB5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11DE4;
    goto L_1B11DBA;
L_1B11DBA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B11DE7;
L_1B11DE4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B11DE7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1B11DF9;
    goto L_1B11DEB;
L_1B11DEB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B11DFE;
L_1B11DF9:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11DFE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11E2A;
    goto L_1B11E05;
L_1B11E05:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11E2A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1B11E39;
    goto L_1B11E2E;
L_1B11E2E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1B11E3E;
L_1B11E39:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11E3E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B11E73;
    goto L_1B11E44;
L_1B11E44:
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
    goto L_1B11F40;
L_1B11E73:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B11E7Eu; SPILL(); f_1B10180(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B11F1C;
    goto L_1B11E86;
L_1B11E86:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B11E91u; SPILL(); f_1B10490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBE90u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11EC3;
    goto L_1B11E9A;
L_1B11E9A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
    goto L_1B11EC6;
L_1B11EC3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B11EC6:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1B11ED5;
    goto L_1B11ECA;
L_1B11ECA:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_1B11EDA;
L_1B11ED5:
    ecx = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11EDA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B11F05;
    goto L_1B11EE1;
L_1B11EE1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1BFBE90u), (uint32_t)(eax));
    TS32((uint32_t)(0x1BFBE80u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE84u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE88u), (uint32_t)(edx));
    TS32((uint32_t)(0x1BFBE8Cu), (uint32_t)((uint32_t)0x1u));
L_1B11F05:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1B11F14;
    goto L_1B11F09;
L_1B11F09:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1B11F19;
L_1B11F14:
    eax = (uint32_t)((uint32_t)0x1BFBE80u);
L_1B11F19:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1B11F1C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B11F40u; SPILL(); f_1B102E0(c); RELOAD();
L_1B11F40:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_1B11B26;
    goto L_1B11F4C;
L_1B11F4C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B11F4E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B11F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xAu));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B11F8Eu; SPILL(); f_1B79000(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x1B11FA7u; SPILL(); f_1B11770(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B11FC4;
    goto L_1B11FB4;
L_1B11FB4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B11FC4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B11FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11FD0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x190u, &f));
    { SPILL(); f_1B09090(c); return; }
}

void f_1B11FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x190u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1B09160(c); return; }
}

void f_1B11FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B11FF0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C074u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B11FFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x1B12010u; SPILL(); f_1B09090(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B120CA;
    goto L_1B12021;
L_1B12021:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B12022:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    esp -= 4; M32(esp) = 0x1B1202Du; SPILL(); f_1B09160(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC40Cu)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x158u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1204Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_1B120AF;
    goto L_1B12053;
L_1B12053:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x160u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1205Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12067u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B120B9;
    goto L_1B1206B;
L_1B1206B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B12093;
    goto L_1B1206F;
L_1B1206F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1207Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12084u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B12090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12093:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B120A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B120ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B120B9;
L_1B120AF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B120B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B120B9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(edi);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B12022;
    goto L_1B120C9;
L_1B120C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B120CA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B120D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B11FF0u: goto L_1B11FF0; case 0x1B12021u: goto L_1B12021; case 0x1B12022u: goto L_1B12022; case 0x1B12053u: goto L_1B12053; case 0x1B1206Bu: goto L_1B1206B; case 0x1B1206Fu: goto L_1B1206F; case 0x1B12093u: goto L_1B12093; case 0x1B120AFu: goto L_1B120AF; case 0x1B120B9u: goto L_1B120B9; case 0x1B120C9u: goto L_1B120C9; case 0x1B120CAu: goto L_1B120CA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B120F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B120F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C074u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B120FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x1B12110u; SPILL(); f_1B09090(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B121BC;
    goto L_1B12121;
L_1B12121:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B12122:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    esp -= 4; M32(esp) = 0x1B1212Du; SPILL(); f_1B09160(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC40Cu)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1214Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x160u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12159u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12165u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B121AB;
    goto L_1B12169;
L_1B12169:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B12191;
    goto L_1B1216D;
L_1B1216D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12179u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B1218Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12191:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1219Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B121ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B121AB:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(edi);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B12122;
    goto L_1B121BB;
L_1B121BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B121BC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B120F0u: goto L_1B120F0; case 0x1B12121u: goto L_1B12121; case 0x1B12122u: goto L_1B12122; case 0x1B12169u: goto L_1B12169; case 0x1B1216Du: goto L_1B1216D; case 0x1B12191u: goto L_1B12191; case 0x1B121ABu: goto L_1B121AB; case 0x1B121BBu: goto L_1B121BB; case 0x1B121BCu: goto L_1B121BC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B121D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B121D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    esp -= 4; M32(esp) = 0x1B121DBu; SPILL(); f_1B09090(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B12221;
    goto L_1B121E8;
L_1B121E8:
    goto L_1B121F0;
L_1B121F0:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFC40Cu)));
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12209u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC408u);
    esp -= 4; M32(esp) = 0x1B12214u; SPILL(); f_1B09160(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B121F0;
    goto L_1B12221;
L_1B12221:
    esp -= 4; M32(esp) = 0x1B12226u; SPILL(); f_1B1AB80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B12230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B12230:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991C8u)); esp -= 4; M32(esp) = 0x1B12239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1224B;
    goto L_1B1223D;
L_1B1223D:
    { uint32_t v_ = 0x1B9B590u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B12248u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1224B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12254u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B12311;
    goto L_1B1225C;
L_1B1225C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1227F;
    goto L_1B12266;
L_1B12266:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B12278;
    goto L_1B1226E;
L_1B1226E:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1B12278;
    goto L_1B12273;
L_1B12273:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B1227F;
    goto L_1B12278;
L_1B12278:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1227Fu; SPILL(); f_1B0CF90(c); RELOAD();
L_1B1227F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1229A;
    goto L_1B12289;
L_1B12289:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12290u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2AC8u), (uint32_t)((uint32_t)0x0u));
L_1B1229A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B122A3u; SPILL(); f_1B113C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2E8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B122B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99138u)); esp -= 4; M32(esp) = 0x1B122C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)(esi + 0x248Cu));
    ebx = (uint32_t)((uint32_t)0x2u);
L_1B122D2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B122DBu; SPILL(); f_1B25400(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x2A8u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B122D2;
    goto L_1B122E4;
L_1B122E4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1B12300;
    goto L_1B122F2;
L_1B122F2:
    { uint32_t v_ = 0x1B9B574u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B122FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12300:
    TS32((uint32_t)(esi + 0x29E0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x2ABCu), (uint8_t)((uint8_t)0x1u));
L_1B12311:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B12320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B12320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B12330u; SPILL(); f_1B12230(c); RELOAD();
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1233Du; SPILL(); f_1B833D0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1B12356u; SPILL(); f_1B0C0A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12363u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x29FCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12384u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B12391;
    goto L_1B12388;
L_1B12388:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B12391:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1239Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B123ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B1240C;
    goto L_1B123AF;
L_1B123AF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B123BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B123C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x218u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B123D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1240C;
    goto L_1B123DD;
L_1B123DD:
    fpush(c, 0.0);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A63Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B12402u; SPILL(); f_1B72580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1240Cu; SPILL(); f_1B0E230(c); RELOAD();
L_1B1240C:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1243Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(0x1BF37C0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(0x1BF37C4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(0x1BF37C8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(0x1BF37CCu), (uint32_t)(ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x34u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B1246D;
    goto L_1B12464;
L_1B12464:
    TS32((uint32_t)(0x1BF37F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BF37F4u)) | (uint32_t)0x1u), &f)));
    goto L_1B12474;
L_1B1246D:
    TS32((uint32_t)(0x1BF37F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BF37F4u)) & (uint32_t)0xFFFFFFFEu), &f)));
L_1B12474:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12488;
    goto L_1B1247F;
L_1B1247F:
    TS32((uint32_t)(0x1BF37F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BF37F4u)) | (uint32_t)0x10u), &f)));
    goto L_1B1248F;
L_1B12488:
    TS32((uint32_t)(0x1BF37F4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1BF37F4u)) & (uint32_t)0xFFFFFFEFu), &f)));
L_1B1248F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B12497u; SPILL(); f_1B0DE20(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B1249Cu; SPILL(); f_1B28ED0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B124B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B124B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B124EB;
    goto L_1B124BE;
L_1B124BE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B24Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B124C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B23Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C11094u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B124D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B22Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C1109Cu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B124E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(0x1C110A0u), (uint32_t)(eax));
L_1B124EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    esp -= 4; M32(esp) = 0x1B124F7u; SPILL(); f_1B09090(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B1253C;
    goto L_1B12504;
L_1B12504:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B12523;
    goto L_1B12517;
L_1B12517:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x164u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12523u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12523:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    esp -= 4; M32(esp) = 0x1B1252Fu; SPILL(); f_1B09160(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B12504;
    goto L_1B1253C;
L_1B1253C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12556;
    goto L_1B12548;
L_1B12548:
    { uint32_t v_ = 0x1B9B5C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B12553u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12556:
    edx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x244u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1257Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B125BA;
    goto L_1B12586;
L_1B12586:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12593u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x1B1259Bu; SPILL(); f_1B0E230(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x2A79u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B125AF;
    goto L_1B125A4;
L_1B125A4:
    ecx = (uint32_t)((uint32_t)(esi + 0x1C8u));
    esp -= 4; M32(esp) = 0x1B125AFu; SPILL(); f_1B22430(c); RELOAD();
L_1B125AF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8268u)));
    esp -= 4; M32(esp) = 0x1B125BAu; SPILL(); f_1B3CBD0(c); RELOAD();
L_1B125BA:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(esi + 0x2A40u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B125EB;
    goto L_1B125C5;
L_1B125C5:
    goto L_1B125D0;
L_1B125D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B125DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2A40u)), &f);
    if ((f.sf != f.of)) goto L_1B125D0;
    goto L_1B125EB;
L_1B125EB:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B1260E;
    goto L_1B125F1;
L_1B125F1:
    (void)sub8(TL8((uint32_t)(esi + 0x2A79u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1260E;
    goto L_1B125FA;
L_1B125FA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12607u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x2A79u), (uint8_t)((uint8_t)0x1u));
L_1B1260E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B12620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B12620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF74u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)((uint32_t)0x1BF37C0u);
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0x60u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B12650:
    edi = (uint32_t)(TL32((uint32_t)(edx + eax)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1B12671;
    goto L_1B12657;
L_1B12657:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1B12650;
    goto L_1B12662;
L_1B12662:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(edx, TL32((uint32_t)(0x1BFBEF8u)), &f);
    if (f.zf) goto L_1B12751;
    goto L_1B12671;
L_1B12671:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1267Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x18u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B126CD;
    goto L_1B12694;
L_1B12694:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2A0Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B126AB;
    goto L_1B126A1;
L_1B126A1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B126AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2A10u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B126C0;
    goto L_1B126BB;
L_1B126BB:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    goto L_1B126CD;
L_1B126C0:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edx);
L_1B126CD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B126FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1275C;
    goto L_1B12702;
L_1B12702:
    fpush(c, (double)MF32((uint32_t)(0x1B9A324u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)0x18u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    edi = (uint32_t)((uint32_t)0x1BF37C0u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x1BFBEF8u), (uint32_t)(eax));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A63Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1273Eu; SPILL(); f_1B2F4A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x190u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12751u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12751:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1275C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12769u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF37F0u)));
    edi = (uint32_t)(TL32((uint32_t)(0x1B991FCu)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1B127AE;
    goto L_1B1277B;
L_1B1277B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12793;
    goto L_1B12787;
L_1B12787:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BE90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B12790u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12793:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    TS32((uint32_t)(0x1BF37F0u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x270u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B127AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_1B127AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xCu, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ecx)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B127F1;
    goto L_1B127C6;
L_1B127C6:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B127EA;
    goto L_1B127D2;
L_1B127D2:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BE10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B127E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B127EA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    goto L_1B127F4;
L_1B127F1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_1B127F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF381Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC3u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1B12834;
    goto L_1B12804;
L_1B12804:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1282E;
    goto L_1B12810;
L_1B12810:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BD98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B1282Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1282E:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1B12838;
L_1B12834:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B12875;
    goto L_1B12838;
L_1B12838:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12852;
    goto L_1B12844;
L_1B12844:
    { uint32_t v_ = 0x1B9BCE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B1284Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12852:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1D0u, &f));
    esp -= 4; M32(esp) = 0x1B12861u; SPILL(); f_1B218F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x1u);
L_1B12875:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B128B4;
    goto L_1B1288E;
L_1B1288E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B128A8;
    goto L_1B1289A;
L_1B1289A:
    { uint32_t v_ = 0x1B9BCE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B128A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B128A8:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B128B4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12904;
    goto L_1B128D0;
L_1B128D0:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B128F8;
    goto L_1B128DC;
L_1B128DC:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BC68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B128F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B128F8:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B12904:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x9u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x9u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12948;
    goto L_1B1291C;
L_1B1291C:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12944;
    goto L_1B12928;
L_1B12928:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B12941u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12944:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_1B12948:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF37F6u)));
    esi = (uint32_t)(TL32((uint32_t)(0x1B991FCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B1298F;
    goto L_1B12967;
L_1B12967:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1298B;
    goto L_1B12973;
L_1B12973:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12988u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1298B:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_1B1298F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC5u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF37FDu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1B129C2;
    goto L_1B1299C;
L_1B1299C:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B129BA;
    goto L_1B129A8;
L_1B129A8:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BB50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B129B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B129BA:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B129C2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFCAu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF3802u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1B129F5;
    goto L_1B129CF;
L_1B129CF:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B129ED;
    goto L_1B129DB;
L_1B129DB:
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BAD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B129EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B129ED:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B129F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF37FBu)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_1B12A30;
    goto L_1B129FE;
L_1B129FE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12A1C;
    goto L_1B12A0A;
L_1B12A0A:
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BA70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12A19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12A1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1D0u, &f));
    esp -= 4; M32(esp) = 0x1B12A2Bu; SPILL(); f_1B218F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF37FBu)));
L_1B12A30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFCBu)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(0x1BF3803u)), &f);
    if (f.zf) goto L_1B12A5D;
    goto L_1B12A3B;
L_1B12A3B:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12A59;
    goto L_1B12A47;
L_1B12A47:
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BA10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12A56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12A59:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_1B12A5D:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBEF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1B12A85;
    goto L_1B12A69;
L_1B12A69:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12A81;
    goto L_1B12A75;
L_1B12A75:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B9C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12A7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12A81:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_1B12A85:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF3804u)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_1B12ABC;
    goto L_1B12A91;
L_1B12A91:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12AB4;
    goto L_1B12A9D;
L_1B12A9D:
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B960u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12AACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1BF3804u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12AB4:
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B12AE5;
    goto L_1B12ABC;
L_1B12ABC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)sub32(ecx, TL32((uint32_t)(0x1BF37ECu)), &f);
    if (!f.zf) goto L_1B12AE5;
    goto L_1B12AC7;
L_1B12AC7:
    (void)sub8(((uint8_t)(ebx >> 8)), TL8((uint32_t)(0x1BF3805u)), &f);
    if (!f.zf) goto L_1B12AE5;
    goto L_1B12ACF;
L_1B12ACF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(0x1BF37FAu)), &f);
    if (!f.zf) goto L_1B12AE5;
    goto L_1B12ADA;
L_1B12ADA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFCEu)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(0x1BF3806u)), &f);
    if (f.zf) goto L_1B12B07;
    goto L_1B12AE5;
L_1B12AE5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12AFB;
    goto L_1B12AF1;
L_1B12AF1:
    { uint32_t v_ = 0x1B9B908u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12AFB:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B12B07:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF37E8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1B12B33;
    goto L_1B12B13;
L_1B12B13:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12B2B;
    goto L_1B12B1F;
L_1B12B1F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B880u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B12B2B:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x1u);
L_1B12B33:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1BF37D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B12B86;
    goto L_1B12B45;
L_1B12B45:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1BF37D4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B12B86;
    goto L_1B12B57;
L_1B12B57:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1BF37D8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B12B86;
    goto L_1B12B69;
L_1B12B69:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1BF37DCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B12B86;
    goto L_1B12B7B;
L_1B12B7B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(0x1BF37E0u)), &f);
    if (f.zf) goto L_1B12BB3;
    goto L_1B12B86;
L_1B12B86:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12BAF;
    goto L_1B12B92;
L_1B12B92:
    fpush(c, (double)MF32((uint32_t)(0x1BF37D0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF98u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12BACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B12BAF:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)((uint8_t)0x1u);
L_1B12BB3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)sub32(edx, TL32((uint32_t)(0x1BF37C0u)), &f);
    if (!f.zf) goto L_1B12C4B;
    goto L_1B12BC2;
L_1B12BC2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1BF37C4u)), &f);
    if (!f.zf) goto L_1B12C4B;
    goto L_1B12BCD;
L_1B12BCD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)sub32(ecx, TL32((uint32_t)(0x1BF37CCu)), &f);
    if (!f.zf) goto L_1B12C4B;
    goto L_1B12BD8;
L_1B12BD8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(edx, TL32((uint32_t)(0x1BF37E4u)), &f);
    if (!f.zf) goto L_1B12C4B;
    goto L_1B12BE3;
L_1B12BE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, TL32((uint32_t)(0x1BF3818u)), &f);
    if (!f.zf) goto L_1B12C4B;
    goto L_1B12BEE;
L_1B12BEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_1B12C26;
    goto L_1B12C01;
L_1B12C01:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x11u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ebx)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B12C23;
    goto L_1B12C12;
L_1B12C12:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ebx)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12C56;
    goto L_1B12C23;
L_1B12C23:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B12C26:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12C45;
    goto L_1B12C32;
L_1B12C32:
    { uint32_t v_ = 0x1B9B7E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12C39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12C45:
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1B12C59;
L_1B12C4B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    goto L_1B12C26;
L_1B12C56:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B12C59:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA9u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(0x1BF37E1u)), &f);
    if (f.zf) goto L_1B12C99;
    goto L_1B12C64;
L_1B12C64:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12CC8;
    goto L_1B12C6A;
L_1B12C6A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12C99;
    goto L_1B12C76;
L_1B12C76:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12C95;
    goto L_1B12C82;
L_1B12C82:
    { uint32_t v_ = 0x1B9B798u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12C89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12C95:
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x1u);
L_1B12C99:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12CC8;
    goto L_1B12C9F;
L_1B12C9F:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B12CC8;
    goto L_1B12CAF;
L_1B12CAF:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12CC4;
    goto L_1B12CBA;
L_1B12CBA:
    { uint32_t v_ = 0x1B9B750u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12CC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12CC4:
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x1u);
L_1B12CC8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x18u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    edi = (uint32_t)((uint32_t)0x1BF37C0u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(0x1BFBEF8u), (uint32_t)(ecx));
    if (!f.zf) goto L_1B12CEC;
    goto L_1B12CE6;
L_1B12CE6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12D11;
    goto L_1B12CEC;
L_1B12CEC:
    fpush(c, (double)MF32((uint32_t)(0x1B9A324u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A63Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B12D0Eu; SPILL(); f_1B2F4A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B12D11:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D17;
L_1B12D17:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D1D;
L_1B12D1D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D23;
L_1B12D23:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D29;
L_1B12D29:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D2F;
L_1B12D2F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B12D3B;
    goto L_1B12D35;
L_1B12D35:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12D65;
    goto L_1B12D3B;
L_1B12D3B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x190u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12D4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B12D55u; SPILL(); f_1B12230(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12D61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_1B12D6B;
L_1B12D65:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B12D6B:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x1B991FCu)));
    if (f.zf) goto L_1B12D9A;
    goto L_1B12D77;
L_1B12D77:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12D8C;
    goto L_1B12D82;
L_1B12D82:
    { uint32_t v_ = 0x1B9B72Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12D89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12D8C:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12D9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12D9A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12DD0;
    goto L_1B12DA0;
L_1B12DA0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12DB6;
    goto L_1B12DAC;
L_1B12DAC:
    { uint32_t v_ = 0x1B9B700u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12DB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12DB6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    goto L_1B12DF7;
L_1B12DD0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12DF9;
    goto L_1B12DD6;
L_1B12DD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12DEC;
    goto L_1B12DE2;
L_1B12DE2:
    { uint32_t v_ = 0x1B9B6D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12DE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12DEC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
L_1B12DF7:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12DF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12DF9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12E1C;
    goto L_1B12DFF;
L_1B12DFF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12E15;
    goto L_1B12E0B;
L_1B12E0B:
    { uint32_t v_ = 0x1B9B6A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12E12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12E15:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B12E1Cu; SPILL(); f_1B10D70(c); RELOAD();
L_1B12E1C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12E4C;
    goto L_1B12E22;
L_1B12E22:
    edx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12E38;
    goto L_1B12E2E;
L_1B12E2E:
    { uint32_t v_ = 0x1B9B678u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12E35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12E38:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x244u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12E4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12E4C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12E82;
    goto L_1B12E52;
L_1B12E52:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12E68;
    goto L_1B12E5E;
L_1B12E5E:
    { uint32_t v_ = 0x1B9B644u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12E65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12E68:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    fpush(c, (double)MF32((uint32_t)(0x1B9A324u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B12E82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12E82:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12ECD;
    goto L_1B12E88;
L_1B12E88:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12E9E;
    goto L_1B12E94;
L_1B12E94:
    { uint32_t v_ = 0x1B9B61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12E9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12E9E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF98u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12ECDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12ECD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12F2B;
    goto L_1B12ED3;
L_1B12ED3:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B12EE8;
    goto L_1B12EDE;
L_1B12EDE:
    { uint32_t v_ = 0x1B9B5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1B12EE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B12EE8:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B12EF8u; SPILL(); f_1B833D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x1B12F1Au; SPILL(); f_1B0C0A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12F2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12F2B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12F38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B12F45;
    goto L_1B12F3E;
L_1B12F3E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B12F45u; SPILL(); f_1B12230(c); RELOAD();
L_1B12F45:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B12F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B12F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2BFA4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B12FA4;
    goto L_1B12F7F;
L_1B12F7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12F89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B12FA4;
    goto L_1B12F8D;
L_1B12F8D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B12F94u; SPILL(); f_1B12230(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2BFA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12FA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B12FA4:
    ecx = (uint32_t)((uint32_t)0x18u);
    esi = (uint32_t)((uint32_t)0x1BF37C0u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B12FBEu; SPILL(); f_1B0DB10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B12FCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B12FDCu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B12FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B12FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B1300Eu; SPILL(); f_1B72E60(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(esi + 0xFu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B1301Fu; SPILL(); f_1B83B30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1302Cu; SPILL(); f_1B732A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13032u; SPILL(); f_1B72F40(c); RELOAD();
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1303Au; SPILL(); f_1B73680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFAu));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1B1304Fu; SPILL(); f_1B79000(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x190u));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x1B1306Au; SPILL(); f_1B11770(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B13091;
    goto L_1B13077;
L_1B13077:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x194u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B13091;
    goto L_1B13087;
L_1B13087:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp -= 4; M32(esp) = 0x1B1308Fu; SPILL(); f_1B76960(c); RELOAD();
    goto L_1B130B4;
L_1B13091:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B130A2u; SPILL(); f_1B06FA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x208u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B130B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B130B4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x17Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B130C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B130D0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B130E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B130E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B130F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13106u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13125u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B13239;
    goto L_1B1312E;
L_1B1312E:
    edi = (uint32_t)(edi);
L_1B13130:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1314Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B13161;
    goto L_1B1314F;
L_1B1314F:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13161:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1316Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1317Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B13130;
    goto L_1B13182;
L_1B13182:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13239;
    goto L_1B1318C;
L_1B1318C:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13292;
    goto L_1B13196;
L_1B13196:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x210u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B131A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x268u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B131B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B131C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B131D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B13229;
    goto L_1B131D6;
L_1B131D6:
    goto L_1B131E0;
L_1B131E0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B131FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B13208;
    goto L_1B131FF;
L_1B131FF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13208u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13208:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x124u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13215u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13224u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B131E0;
    goto L_1B13229;
L_1B13229:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x26Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13239:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13292;
    goto L_1B1323F;
L_1B1323F:
    ecx = (uint32_t)((uint32_t)(esi + 0x190u));
    esp -= 4; M32(esp) = 0x1B1324Au; SPILL(); f_1B09090(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B13292;
    goto L_1B13257;
L_1B13257:
    goto L_1B13260;
L_1B13260:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x174u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13279u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x190u));
    esp -= 4; M32(esp) = 0x1B13285u; SPILL(); f_1B09160(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B13260;
    goto L_1B13292;
L_1B13292:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1329Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x190u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B132AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B132C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B132C0:
    esp -= 4; M32(esp) = 0x1B132C5u; SPILL(); f_1B12230(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B132D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B132C0u: goto L_1B132C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B132E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B132E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x190u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B132F7u; SPILL(); f_1B09090(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B1333B;
    goto L_1B13304;
L_1B13304:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1330Cu; SPILL(); f_1B09160(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(((uint16_t)esi));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x194u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x188u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1332Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(edi);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B13304;
    goto L_1B1333B;
L_1B1333B:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B13342u; SPILL(); f_1B09090(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B13383;
    goto L_1B1334F;
L_1B1334F:
L_1B13350:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B13358u; SPILL(); f_1B09160(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x194u)));
    edx = (uint32_t)(((uint16_t)esi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13377u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(edi);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B13350;
    goto L_1B13383;
L_1B13383:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B133A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B133A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B133D3;
    goto L_1B133B0;
L_1B133B0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B133CC;
    goto L_1B133B6;
L_1B133B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B133C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B133CC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B133D3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B133FF;
    goto L_1B133DE;
L_1B133DE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B133F8;
    goto L_1B133E2;
L_1B133E2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B133F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B133F8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B133FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B13410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13410:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B13443;
    goto L_1B13420;
L_1B13420:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1343C;
    goto L_1B13426;
L_1B13426:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B1343C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B13443:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B1346F;
    goto L_1B1344E;
L_1B1344E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B13468;
    goto L_1B13452;
L_1B13452:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B13468:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B1346F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B13480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B134B3;
    goto L_1B13490;
L_1B13490:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B134AC;
    goto L_1B13496;
L_1B13496:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B134A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B134AC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B134B3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B134DF;
    goto L_1B134BE;
L_1B134BE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B134D8;
    goto L_1B134C2;
L_1B134C2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B134D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B134D8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B134DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B134F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B134F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1353A;
    goto L_1B13505;
L_1B13505:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B13518;
    goto L_1B1350C;
L_1B1350C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13518u; SPILL(); f_1B0CF00(c); RELOAD();
L_1B13518:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1353A;
    goto L_1B13529;
L_1B13529:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1353A;
    goto L_1B1352D;
L_1B1352D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13537u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1353A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B13540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1354Au; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B13581;
    goto L_1B13551;
L_1B13551:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1B9B538u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1B9B52Cu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B13581:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B13590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13590:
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
    if (f.zf) goto L_1B135E8;
    goto L_1B135BF;
L_1B135BF:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_1B135D9;
    goto L_1B135CB;
L_1B135CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*4), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B135D4u; SPILL(); f_1B11B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B135D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*4 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B135E3u; SPILL(); f_1B11B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B135E8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1B135F1u; SPILL(); f_1B11B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B13600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + 0x138u));
    ebx = (uint32_t)((uint32_t)0xAu);
    edi = (uint32_t)(logic32(0, &f));
L_1B13617:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B1363D;
    goto L_1B13622;
L_1B13622:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B1363A;
    goto L_1B13628;
L_1B13628:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13638u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B1363A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B1363D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B13660;
    goto L_1B13647;
L_1B13647:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B1365D;
    goto L_1B1364B;
L_1B1364B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1365Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B1365D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B13660:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1B13617;
    goto L_1B13663;
L_1B13663:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x1B1366Eu; SPILL(); f_1B13410(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B13680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13680:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x20Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13692u; SPILL(); f_1B7C310(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
    goto L_1B136A0;
L_1B136A0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B136AAu; SPILL(); f_1B7C310(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B136A0;
    goto L_1B136AD;
L_1B136AD:
    ecx = (uint32_t)((uint32_t)(ebx + 0x1E4u));
    esp -= 4; M32(esp) = 0x1B136B8u; SPILL(); f_1B13480(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { SPILL(); f_1B13600(c); return; }
}

void f_1B136D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B136D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2ABDu)));
    { uint32_t t_ = TL32((uint32_t)(0x1B99190u)); esp -= 4; M32(esp) = 0x1B136E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(eax + 0x6u)), (uint8_t)0x2u, &f);
    if (f.cf) goto L_1B13778;
    goto L_1B136ED;
L_1B136ED:
    (void)sub32(TL32((uint32_t)(esi + 0x29E4u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x2ABDu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1372D;
    goto L_1B13704;
L_1B13704:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B1377F;
    goto L_1B13708;
L_1B13708:
    { uint32_t v_ = 0x1B9BF10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B13713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13725u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1372D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B1377F;
    goto L_1B13731;
L_1B13731:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BEECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99194u)); esp -= 4; M32(esp) = 0x1B1373Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13747u; SPILL(); f_1B12230(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13762u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1376Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B13778:
    TS8((uint32_t)(esi + 0x2ABDu), (uint8_t)((uint8_t)0x0u));
L_1B1377F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B13790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2A2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x2A28u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B137B8;
    goto L_1B137AB;
L_1B137AB:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B137B8u; SPILL(); f_1B0F7D0(c); RELOAD();
L_1B137B8:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B137DF;
    goto L_1B137CA;
L_1B137CA:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B137DCu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B137DF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B137EF;
    goto L_1B137EA;
L_1B137EA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1B137EF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B13800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2A40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x2A3Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B13828;
    goto L_1B1381B;
L_1B1381B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13828u; SPILL(); f_1B0F7D0(c); RELOAD();
L_1B13828:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1384F;
    goto L_1B1383A;
L_1B1383A:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1384Cu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1384F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1385F;
    goto L_1B1385A;
L_1B1385A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1B1385F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B13870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2AC8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x2AC4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B13898;
    goto L_1B1388B;
L_1B1388B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13898u; SPILL(); f_1B0F860(c); RELOAD();
L_1B13898:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B138BF;
    goto L_1B138AA;
L_1B138AA:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B138BCu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B138BF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B138CF;
    goto L_1B138CA;
L_1B138CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1B138CF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B138E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B138E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B138F0u; SPILL(); f_1B12230(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(edi);
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B1391A;
    goto L_1B13901;
L_1B13901:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13915u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B13BE2;
L_1B1391A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13923u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13949u; SPILL(); f_1B837D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B13A05;
    goto L_1B13954;
L_1B13954:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1B13960:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B13960;
    goto L_1B13967;
L_1B13967:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x1B13973u; SPILL(); f_1B134F0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B13980:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B13980;
    goto L_1B1398A;
L_1B1398A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B13A03;
    goto L_1B13991;
L_1B13991:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1399Cu; SPILL(); f_1B837D0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B139A9;
    goto L_1B139A5;
L_1B139A5:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B139A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B139C7;
    goto L_1B139B8;
L_1B139B8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x1B139C4u; SPILL(); f_1B0F8F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B139C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B139F0;
    goto L_1B139D8;
L_1B139D8:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B139EAu; SPILL(); f_1B72E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B139F0:
    eax = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B139FC;
    goto L_1B139F7;
L_1B139F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B139FC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B13991;
    goto L_1B13A03;
L_1B13A03:
    esi = (uint32_t)(logic32(0, &f));
L_1B13A05:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13A23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B13BA4;
    goto L_1B13A2C;
L_1B13A2C:
    esp = (uint32_t)((uint32_t)(esp));
L_1B13A30:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13A4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B13B77;
    goto L_1B13A52;
L_1B13A52:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13A62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B13AA2;
    goto L_1B13A6B;
L_1B13A6B:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1B13A76;
L_1B13A73:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B13A76:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.sf == f.of)) goto L_1B13A9C;
    goto L_1B13A7B;
L_1B13A7B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13A88u; SPILL(); f_1B731D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B13A93;
    goto L_1B13A8F;
L_1B13A8F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B13A93:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13A73;
    goto L_1B13A9A;
L_1B13A9A:
    goto L_1B13AB7;
L_1B13A9C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    goto L_1B13AB1;
L_1B13AA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13AACu; SPILL(); f_1B731D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
L_1B13AB1:
    if (f.zf) goto L_1B13B77;
    goto L_1B13AB7;
L_1B13AB7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13ACBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B13B05;
    goto L_1B13ACF;
L_1B13ACF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13AE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B13B77;
    goto L_1B13AEB;
L_1B13AEB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B13B77;
L_1B13B05:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13B6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1B13B73;
    goto L_1B13B6E;
L_1B13B6E:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_1B13B77;
    goto L_1B13B73;
L_1B13B73:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
L_1B13B77:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13B87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x128u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13B99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B13A30;
    goto L_1B13BA2;
L_1B13BA2:
    esi = (uint32_t)(logic32(0, &f));
L_1B13BA4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_1B13BC0;
    goto L_1B13BA9;
L_1B13BA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B13BC0;
    goto L_1B13BB0;
L_1B13BB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13BC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13BC0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), esi, &f);
    if ((f.sf != f.of)) goto L_1B13BDC;
    goto L_1B13BC5;
L_1B13BC5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B13BDC;
    goto L_1B13BCC;
L_1B13BCC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13BDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13BDC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13BFD;
    goto L_1B13BE2;
L_1B13BE2:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13BEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13BFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13BFD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B13C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B13C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991C8u)); esp -= 4; M32(esp) = 0x1B13C2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1410B;
    goto L_1B13C37;
L_1B13C37:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1BCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1410B;
    goto L_1B13C4B;
L_1B13C4B:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1B13C95;
    goto L_1B13C5E;
L_1B13C5E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1B9BF70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD21u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13C8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B13C95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1B9BF70u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B13CC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B991B0u)); esp -= 4; M32(esp) = 0x1B13CCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B13CD6;
    goto L_1B13CD0;
L_1B13CD0:
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
L_1B13CD6:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13CE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13CECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFC16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B13D01;
    goto L_1B13CFA;
L_1B13CFA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B13D13;
L_1B13D01:
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1B13D0A;
    goto L_1B13D05;
L_1B13D05:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B13D13;
L_1B13D0A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29E4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1B13D13:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x230u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13D23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B13D33;
    goto L_1B13D2A;
L_1B13D2A:
    (void)sub8(TL8((uint32_t)(esi + 0x2ABDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B13D36;
    goto L_1B13D33;
L_1B13D33:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B13D36:
    (void)sub8(TL8((uint32_t)(esi + 0x2ABCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B13D48;
    goto L_1B13D3F;
L_1B13D3F:
    (void)sub8(TL8((uint32_t)(esi + 0x29E8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B13D52;
    goto L_1B13D48;
L_1B13D48:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x2ABCu), (uint8_t)((uint8_t)0x0u));
L_1B13D52:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29E0u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1B13EEC;
    goto L_1B13D62;
L_1B13D62:
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1B13DA9;
    goto L_1B13D72;
L_1B13D72:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1B9BF58u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1B9BF58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFF8F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD47u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13DA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B13DA9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9BF58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1B9BF58u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B13DD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x2ABEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B13DE4;
    goto L_1B13DDB;
L_1B13DDB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13DE4u; SPILL(); f_1B0FD60(c); RELOAD();
L_1B13DE4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B13E07;
    goto L_1B13DEE;
L_1B13DEE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1B13E00;
    goto L_1B13DF6;
L_1B13DF6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1B13E00;
    goto L_1B13DFB;
L_1B13DFB:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B13E07;
    goto L_1B13E00;
L_1B13E00:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13E07u; SPILL(); f_1B0CF90(c); RELOAD();
L_1B13E07:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1B13E1E;
    goto L_1B13E11;
L_1B13E11:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B13E18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2AC8u), (uint32_t)(edi));
L_1B13E1E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29DCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2A8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x29DCu), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2A8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x248Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x248Cu));
    esp -= 4; M32(esp) = 0x1B13E53u; SPILL(); f_1B23C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29DCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2A8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + esi + 0x248Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = TL32((uint32_t)(0x1B99138u)); esp -= 4; M32(esp) = 0x1B13E72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13E79u; SPILL(); f_1B38A30(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B13EA7;
    goto L_1B13E82;
L_1B13E82:
    { uint32_t v_ = 0x1B9AEFCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1B0F280u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13E9Au; SPILL(); f_1B13540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B13EA5u; SPILL(); f_1B0FA90(c); RELOAD();
    goto L_1B13EA9;
L_1B13EA7:
    eax = (uint32_t)(logic32(0, &f));
L_1B13EA9:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x2AC8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B13EB6u; SPILL(); f_1B0C720(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13EC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B13ED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B13EEA;
    goto L_1B13ED6;
L_1B13ED6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13EEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B13EEA:
    edi = (uint32_t)(logic32(0, &f));
L_1B13EEC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B13F12;
    goto L_1B13EF2;
L_1B13EF2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f);
    if (f.zf) goto L_1B13F12;
    goto L_1B13EF7;
L_1B13EF7:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBF2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edi, &f);
    if (f.zf) goto L_1B13F12;
    goto L_1B13F04;
L_1B13F04:
    { uint32_t v_ = 0x1B9BF34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B13F0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B13F12:
    (void)sub32(TL32((uint32_t)(esi + 0x2AD8u)), edi, &f);
    if (f.zf) goto L_1B13F1D;
    goto L_1B13F1A;
L_1B13F1A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B13F1D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29E0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1B1409A;
    goto L_1B13F2C;
L_1B13F2C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B13F88;
    goto L_1B13F31;
L_1B13F31:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2AC8u)));
    edi = (uint32_t)((uint32_t)(esi + 0x2AC8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B13F51;
    goto L_1B13F41;
L_1B13F41:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13F48u; SPILL(); f_1B0CF90(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B13F4Eu; SPILL(); f_1B0CED0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B13F51:
    edi = (uint32_t)(TL32((uint32_t)(0x1B99138u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B13F65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x29DCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2A8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + esi + 0x248Cu));
    esp -= 4; M32(esp) = 0x1B13F7Fu; SPILL(); f_1B25400(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B13F86u; SPILL(); f_1B113C0(c); RELOAD();
    goto L_1B13F8E;
L_1B13F88:
    edi = (uint32_t)(TL32((uint32_t)(0x1B99138u)));
L_1B13F8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x29E0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2E8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x33Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B13FC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x29E0u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1B1406D;
    goto L_1B13FD1;
L_1B13FD1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B14098;
    goto L_1B13FDA;
L_1B13FDA:
    TS32((uint32_t)(esi + 0x29DCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x248Cu));
    esp -= 4; M32(esp) = 0x1B13FF2u; SPILL(); f_1B23C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x29DCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2A8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + esi + 0x248Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B1400Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x338u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1401Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B14024u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B14036;
    goto L_1B1402B;
L_1B1402B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B14032u; SPILL(); f_1B0FC20(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_1B14038;
L_1B14036:
    edi = (uint32_t)(logic32(0, &f));
L_1B14038:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B14042u; SPILL(); f_1B0C720(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1404Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B14055u; SPILL(); f_1B0CED0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi + 0x2ABEu), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B14065u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2AC0u), (uint32_t)(eax));
    goto L_1B14098;
L_1B1406D:
    edx = (uint32_t)((uint32_t)(esi + 0x226Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1BFC274u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B1407Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)(esi + 0x248Cu));
    ebx = (uint32_t)((uint32_t)0x2u);
L_1B14086:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1408Fu; SPILL(); f_1B25400(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x2A8u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B14086;
    goto L_1B14098;
L_1B14098:
    edi = (uint32_t)(logic32(0, &f));
L_1B1409A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(esi + 0x29E0u)), edi, &f);
    if (!f.zf) goto L_1B140DF;
    goto L_1B140A3;
L_1B140A3:
    (void)sub32(TL32((uint32_t)(esi + 0x2AD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B140D3;
    goto L_1B140AC;
L_1B140AC:
    esp = (uint32_t)((uint32_t)(esp));
L_1B140B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B140CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2AD8u)), &f);
    if ((f.sf != f.of)) goto L_1B140B0;
    goto L_1B140D3;
L_1B140D3:
    TS32((uint32_t)(esi + 0x2AD8u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(logic32(0, &f));
L_1B140DF:
    TS8((uint32_t)(esi + 0x2ABBu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B140F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B1410A;
    goto L_1B140F9;
L_1B140F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1410Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1410A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B1410B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


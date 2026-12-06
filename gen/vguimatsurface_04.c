#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2920DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2920DA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)((uint32_t)(esp));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE090u)); esp -= 4; M32(esp) = 0x2920DADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp += 4; SPILL(); return;
}

void f_2920DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2920DC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_2920E24;
    goto L_2920DC9;
L_2920DC9:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2920E28u)); goto L_dispatch; }
L_2920DD0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_2920DD6:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_2920DDC:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
L_2920DE2:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
L_2920DE8:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_2920DEE:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_2920DF4:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_2920DFA:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_2920E00:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
L_2920E06:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
L_2920E0C:
    eax = (uint32_t)((uint32_t)0xBu);
    esp += 4; SPILL(); return;
L_2920E12:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
L_2920E18:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
L_2920E1E:
    eax = (uint32_t)((uint32_t)0xEu);
    esp += 4; SPILL(); return;
L_2920E24:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2920DC0u: goto L_2920DC0; case 0x2920DC9u: goto L_2920DC9; case 0x2920DD0u: goto L_2920DD0; case 0x2920DD6u: goto L_2920DD6; case 0x2920DDCu: goto L_2920DDC; case 0x2920DE2u: goto L_2920DE2; case 0x2920DE8u: goto L_2920DE8; case 0x2920DEEu: goto L_2920DEE; case 0x2920DF4u: goto L_2920DF4; case 0x2920DFAu: goto L_2920DFA; case 0x2920E00u: goto L_2920E00; case 0x2920E06u: goto L_2920E06; case 0x2920E0Cu: goto L_2920E0C; case 0x2920E12u: goto L_2920E12; case 0x2920E18u: goto L_2920E18; case 0x2920E1Eu: goto L_2920E1E; case 0x2920E24u: goto L_2920E24; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2920E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2920E70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_2920E8F;
    goto L_2920E79;
L_2920E79:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2920E89;
    goto L_2920E7E;
L_2920E7E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2920E89;
    goto L_2920E83;
L_2920E83:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_2920E89:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_2920E8F:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2920EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2920EA0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_2920EFB;
    goto L_2920EA9;
L_2920EA9:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2920F18u)); goto L_dispatch; }
L_2920EB0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2920EC0;
    goto L_2920EB8;
L_2920EB8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_2920EC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_2920ECE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2920EB8;
    goto L_2920ED6;
L_2920ED6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_2920EE6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2920EB8;
    goto L_2920EEE;
L_2920EEE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_2920EFB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2920F0Bu; SPILL(); f_2920DC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2920F14u; SPILL(); f_2923190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2920EA0u: goto L_2920EA0; case 0x2920EA9u: goto L_2920EA9; case 0x2920EB0u: goto L_2920EB0; case 0x2920EB8u: goto L_2920EB8; case 0x2920EC0u: goto L_2920EC0; case 0x2920ECEu: goto L_2920ECE; case 0x2920ED6u: goto L_2920ED6; case 0x2920EE6u: goto L_2920EE6; case 0x2920EEEu: goto L_2920EEE; case 0x2920EFBu: goto L_2920EFB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2920F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2920F30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2920F3Cu; SPILL(); f_2922E60(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2920F4D;
    goto L_2920F45;
L_2920F45:
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2920F4D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292107B;
    goto L_2920F5A;
L_2920F5A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_292107B;
    goto L_2920F63;
L_2920F63:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921044;
    goto L_2920F6D;
L_2920F6D:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2920F93;
    goto L_2920F79;
L_2920F79:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2920F93;
    goto L_2920F83;
L_2920F83:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2921044;
    goto L_2920F91;
L_2920F91:
    goto L_2920F95;
L_2920F93:
    ST(0) = ST(0); fpop(c);
L_2920F95:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF9D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2920FA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2920FBA;
    goto L_2920FB5;
L_2920FB5:
    fpush(c, MF64((uint32_t)(edi + 0x8u)));
    goto L_2920FC0;
L_2920FBA:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_2920FC0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2920FDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2920FEF;
    goto L_2920FEA;
L_2920FEA:
    fpush(c, MF64((uint32_t)(edi + 0x10u)));
    goto L_2920FF5;
L_2920FEF:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_2920FF5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292100Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2921024;
    goto L_292101F;
L_292101F:
    fpush(c, MF64((uint32_t)(edi + 0x18u)));
    goto L_292102A;
L_2921024:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_292102A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921044:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF990u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921056u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF980u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF970u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292107Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_292107B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_2921091;
    goto L_292108C;
L_292108C:
    ecx = (uint32_t)((uint32_t)0x5u);
L_2921091:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_292109D;
    goto L_2921096;
L_2921096:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_29210B3;
L_292109D:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_29210A9;
    goto L_29210A2;
L_29210A2:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_29210B3;
L_29210A9:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29210B3;
    goto L_29210AE;
L_29210AE:
    ecx = (uint32_t)((uint32_t)0x2u);
L_29210B3:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29210CAu; SPILL(); f_2923450(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29210ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_292118B;
    goto L_29210F6;
L_29210F6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_292118B;
    goto L_29210FE;
L_29210FE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921108u; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921119u; SPILL(); f_29A3F6A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921136u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921145u; SPILL(); f_29A3F6A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921152u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292115Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    if (f.zf) goto L_2921184;
    goto L_2921170;
L_2921170:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_29211B1;
    goto L_2921175;
L_2921175:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29211B1;
    goto L_292117A;
L_292117A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921184:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292118B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29211A3;
    goto L_2921199;
L_2921199:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29211A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29211A3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29211B1;
    goto L_29211A7;
L_29211A7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29211B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29211B1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29211C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29211C0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_29211D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29211D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29211E7;
    goto L_29211D9;
L_29211D9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29211E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_29211E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29211FD;
    goto L_29211EE;
L_29211EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29211F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_29211FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2921213;
    goto L_2921204;
L_2921204:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292120Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_2921213:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2921220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2921220:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292122Bu; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292123Cu; SPILL(); f_29A3F6A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921260u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292126Du; SPILL(); f_29A3F6A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2921280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2921280:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCAF6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x720u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x734u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2A38DB4u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_29212C3;
    goto L_29212BB;
L_29212BB:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x40u);
L_29212C3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x748u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x744u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x29211D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29211C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x144u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921301u; SPILL(); f_29A18A7(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), edi, &f);
    M32((uint32_t)(esp + 0x73Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    if ((f.cf || f.zf)) goto L_29215E1;
    goto L_292131C;
L_292131C:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    esi = (uint32_t)((uint32_t)(esp + 0x134u));
L_292132A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x75Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921337u; SPILL(); f_2922E60(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    if (f.zf) goto L_292165E;
    goto L_2921346;
L_2921346:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_292146D;
    goto L_292134E;
L_292134E:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_292146D;
    goto L_2921357;
L_2921357:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921436;
    goto L_2921361;
L_2921361:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2921387;
    goto L_292136D;
L_292136D:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2921387;
    goto L_2921377;
L_2921377:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2921436;
    goto L_2921385;
L_2921385:
    goto L_2921389;
L_2921387:
    ST(0) = ST(0); fpop(c);
L_2921389:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29213AC;
    goto L_29213A7;
L_29213A7:
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
    goto L_29213B2;
L_29213AC:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_29213B2:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29213CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29213E1;
    goto L_29213DC;
L_29213DC:
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    goto L_29213E7;
L_29213E1:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_29213E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921401u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x29BF9C8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2921416;
    goto L_2921411;
L_2921411:
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    goto L_292141C;
L_2921416:
    fpush(c, (double)MF32((uint32_t)(0x29BF9C0u)));
L_292141C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x29BF9A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921436:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF990u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF980u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292145Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF970u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x292146Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_292146D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_2921487;
    goto L_292147D;
L_292147D:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x5u);
    goto L_29214B2;
L_2921487:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2921496;
    goto L_292148C;
L_292148C:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    goto L_29214B2;
L_2921496:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_29214A5;
    goto L_292149B;
L_292149B:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3u);
    goto L_29214B2;
L_29214A5:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29214B2;
    goto L_29214AA;
L_29214AA:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x2u);
L_29214B2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(esp + 0x28u)), &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_29214E5;
    goto L_29214BF;
L_29214BF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29214C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    goto L_29214E9;
L_29214E5:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_29214E9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_29215C5;
    goto L_29214F1;
L_29214F1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921509u; SPILL(); f_2923450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921549u; SPILL(); f_2920EA0(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x76Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921566u; SPILL(); f_2923190(c); RELOAD();
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x40u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921686;
    goto L_2921577;
L_2921577:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921686;
    goto L_2921581;
L_2921581:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x754u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2921220u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x29BE0A4u)); esp -= 4; M32(esp) = 0x29215B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + ecx*4 + 0x34u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_29215C5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x20u)), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if (f.cf) goto L_292132A;
    goto L_29215DD;
L_29215DD:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_29215E1:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_29215FE;
    goto L_29215E7;
L_29215E7:
    ebx = (uint32_t)(TL32((uint32_t)(0x29BE0A0u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_29215F0:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x29215F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_29215F0;
    goto L_29215FE;
L_29215FE:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE09Cu)); esp -= 4; M32(esp) = 0x292160Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2921646;
    goto L_2921616;
L_2921616:
    ebp = (uint32_t)(TL32((uint32_t)(0x29BE098u)));
L_292161C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2921638;
    goto L_2921620;
L_2921620:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE094u)); esp -= 4; M32(esp) = 0x2921630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2921638;
    goto L_2921634;
L_2921634:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_2921638:
    ecx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebp; esp -= 4; M32(esp) = 0x292163Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_292161C;
    goto L_2921646;
L_2921646:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_29216B5;
    goto L_292164D;
L_292164D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_29216AE;
    goto L_2921652;
L_2921652:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29216AE;
    goto L_2921657;
L_2921657:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_29216B7;
L_292165E:
    { uint32_t v_ = 0x29211D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x292167Fu; SPILL(); f_29A1844(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_29216DA;
L_2921686:
    { uint32_t v_ = 0x29211D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x29216A7u; SPILL(); f_29A1844(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_29216DA;
L_29216AE:
    esi = (uint32_t)((uint32_t)0x8u);
    goto L_29216B7;
L_29216B5:
    esi = (uint32_t)(logic32(0, &f));
L_29216B7:
    { uint32_t v_ = 0x29211D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x29216D8u; SPILL(); f_29A1844(c); RELOAD();
    eax = (uint32_t)(esi);
L_29216DA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x734u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x72Cu, &f));
    esp += 4; SPILL(); return;
}

void f_2921700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2921700:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_292170B;
    goto L_2921708;
L_2921708:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_292170B:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_2921708;
    goto L_2921710;
L_2921710:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_292173C;
    goto L_2921718;
L_2921718:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_292173C;
    goto L_292171F;
L_292171F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.sf != f.of)) goto L_292173C;
    goto L_2921726;
L_2921726:
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_292173C;
    goto L_292172B;
L_292172B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921737u; SPILL(); f_2920EA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292173C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2921740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2921740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2921756;
    goto L_2921749;
L_2921749:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_2921756:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_2921749;
    goto L_292175B;
L_292175B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_2921749;
    goto L_2921762;
L_2921762:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2921749;
    goto L_2921768;
L_2921768:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_29217A4;
    goto L_292176F;
L_292176F:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29217A4;
    goto L_2921774;
L_2921774:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292177D;
    goto L_2921778;
L_2921778:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_292178C;
    goto L_292177D;
L_292177D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_292178C;
    goto L_2921784;
L_2921784:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_29217A4;
    goto L_292178C;
L_292178C:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921749;
    goto L_2921792;
L_2921792:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921798u; SPILL(); f_2921700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (f.cf) goto L_2921749;
    goto L_29217A0;
L_29217A0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29217A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    esp += 4; SPILL(); return;
}

void f_29217C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29217C0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2921814;
    goto L_29217CA;
L_29217CA:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_2921814;
    goto L_29217CF;
L_29217CF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_2921814;
    goto L_29217D6;
L_29217D6:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2921814;
    goto L_29217DC;
L_29217DC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_292181C;
    goto L_29217E3;
L_29217E3:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_292181C;
    goto L_29217E8;
L_29217E8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29217F1;
    goto L_29217EC;
L_29217EC:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921800;
    goto L_29217F1;
L_29217F1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2921800;
    goto L_29217F8;
L_29217F8:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_292181C;
    goto L_2921800;
L_2921800:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2921814;
    goto L_2921806;
L_2921806:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292180Cu; SPILL(); f_2921700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if (!f.cf) goto L_2921824;
    goto L_2921814;
L_2921814:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292181C:
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921824:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_292187A;
    goto L_292182D;
L_292182D:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_292187A;
    goto L_2921832;
L_2921832:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_292187A;
    goto L_2921839;
L_2921839:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_292187A;
    goto L_292183F;
L_292183F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_2921883;
    goto L_2921846;
L_2921846:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2921883;
    goto L_292184B;
L_292184B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2921854;
    goto L_292184F;
L_292184F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921866;
    goto L_2921854;
L_2921854:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2921866;
    goto L_292185B;
L_292185B:
    edx = (uint32_t)((uint32_t)(ecx*4));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_2921883;
    goto L_2921866;
L_2921866:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_292187A;
    goto L_292186C;
L_292186C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921872u; SPILL(); f_2921700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (!f.cf) goto L_292188C;
    goto L_292187A;
L_292187A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921883:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292188C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_2921D07;
    goto L_2921898;
L_2921898:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_2921D07;
    goto L_29218A4;
L_29218A4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29218ADu; SPILL(); f_2920DC0(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_29218BF;
    goto L_29218B6;
L_29218B6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29218BF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29218CAu; SPILL(); f_2920DC0(c); RELOAD();
    ebp = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2921A37;
    goto L_29218D7;
L_29218D7:
    (void)sub32(edx, ebp, &f);
    if (!f.zf) goto L_2921A42;
    goto L_29218DF;
L_29218DF:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_292190A;
    goto L_29218E3;
L_29218E3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_292190A;
    goto L_29218EB;
L_29218EB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29218F1u; SPILL(); f_2921700(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29218FFu; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_292190A:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2921916;
    goto L_292190F;
L_292190F:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_2921947;
L_2921916:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2921922;
    goto L_292191B;
L_292191B:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_2921947;
L_2921922:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_292192E;
    goto L_2921927;
L_2921927:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_2921947;
L_292192E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2921939;
    goto L_2921932;
L_2921932:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2921947;
L_2921939:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921A37;
    goto L_2921942;
L_2921942:
    eax = (uint32_t)((uint32_t)0x2u);
L_2921947:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2921953;
    goto L_292194C;
L_292194C:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_2921984;
L_2921953:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_292195F;
    goto L_2921958;
L_2921958:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_2921984;
L_292195F:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_292196B;
    goto L_2921964;
L_2921964:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_2921984;
L_292196B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2921976;
    goto L_292196F;
L_292196F:
    ebp = (uint32_t)((uint32_t)0x1u);
    goto L_2921984;
L_2921976:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921A2C;
    goto L_292197F;
L_292197F:
    ebp = (uint32_t)((uint32_t)0x2u);
L_2921984:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292199Au; SPILL(); f_2923450(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2921BBC;
    goto L_29219A7;
L_29219A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29219BDu; SPILL(); f_2923450(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_29219DB;
    goto L_29219C6;
L_29219C6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29219D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29219DB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29219E4u; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29219F5u; SPILL(); f_29A3F6A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921A02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921A0Du; SPILL(); f_29A3F6A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921A2C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921A37:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921A42:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921AA0;
    goto L_2921A47;
L_2921A47:
    (void)sub32(ebp, edx, &f);
    if (f.zf) goto L_2921BC7;
    goto L_2921A4F;
L_2921A4F:
    (void)sub32(TL32((uint32_t)(0x2A38DB4u)), edx, &f);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_2921A7C;
    goto L_2921A58;
L_2921A58:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921A73u; SPILL(); f_2921280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921A7C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921A97u; SPILL(); f_2920F30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921AA0:
    (void)sub32(ebp, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921BC7;
    goto L_2921AA9;
L_2921AA9:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921AAFu; SPILL(); f_2922E60(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2921CFC;
    goto L_2921ABC;
L_2921ABC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2921ACB;
    goto L_2921AC4;
L_2921AC4:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_2921AED;
L_2921ACB:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2921AD7;
    goto L_2921AD0;
L_2921AD0:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_2921AED;
L_2921AD7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2921AE3;
    goto L_2921ADC;
L_2921ADC:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_2921AED;
L_2921AE3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2921AED;
    goto L_2921AE8;
L_2921AE8:
    ebp = (uint32_t)((uint32_t)0x2u);
L_2921AED:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921B06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921B1Eu; SPILL(); f_2923450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_2921B96;
    goto L_2921B27;
L_2921B27:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2921B96;
    goto L_2921B2B;
L_2921B2B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921B34u; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921B45u; SPILL(); f_29A3F6A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921B53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921B62u; SPILL(); f_29A3F6A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921B6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921B79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921B83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921B8Du; SPILL(); f_2920E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921B96:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921BA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2921BAE;
    goto L_2921BA4;
L_2921BA4:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
L_2921BAA:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921BAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921BAE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2921BBC;
    goto L_2921BB2;
L_2921BB2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921BBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921BBC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921BC7:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921BCDu; SPILL(); f_2922E60(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921BD5u; SPILL(); f_2922E60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_2921CEC;
    goto L_2921BE4;
L_2921BE4:
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (!f.zf) goto L_2921CE4;
    goto L_2921BEE;
L_2921BEE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921C1Au; SPILL(); f_2923450(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921C3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_2921CB8;
    goto L_2921C42;
L_2921C42:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2921CB8;
    goto L_2921C46;
L_2921C46:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2921CB8;
    goto L_2921C4A;
L_2921C4A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921C53u; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2921C66u; SPILL(); f_29A3F6A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921C74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2921C9A;
    goto L_2921C7A;
L_2921C7A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2921C98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_2921C9A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921CA9u; SPILL(); f_29A3F6A(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2921CAFu; SPILL(); f_2920E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921CB8:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921CC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2921CD0;
    goto L_2921CC6;
L_2921CC6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921CD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921CD0:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2921BAE;
    goto L_2921CD8;
L_2921CD8:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    goto L_2921BAA;
L_2921CE4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921CECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921CEC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2921CFC;
    goto L_2921CF4;
L_2921CF4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2921CFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2921CFC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2921D07:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2921D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2921D10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88Cu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFF00u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2921D49;
    goto L_2921D30;
L_2921D30:
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_2921D40;
    goto L_2921D38;
L_2921D38:
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2921D50;
    goto L_2921D40;
L_2921D40:
    TS8((uint32_t)(0x2A38DBCu), (uint8_t)((uint8_t)0x1u));
    goto L_2921D50;
L_2921D49:
    TS8((uint32_t)(0x2A38DBCu), (uint8_t)((uint8_t)0x0u));
L_2921D50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1806u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)((uint32_t)0x20u));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)((uint32_t)0x12345678u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    edi = (uint32_t)((uint32_t)(esi + 0x58u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edi);
L_2921DA3:
    edx = (uint32_t)((uint32_t)(edi + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(esp + edx + 0x54u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2921DB7;
    goto L_2921DB0;
L_2921DB0:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2921DB0;
    goto L_2921DB7;
L_2921DB7:
    M32((uint32_t)(esp + ecx*4 + 0x54u)) = (uint32_t)(edx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2921DA3;
    goto L_2921DC1;
L_2921DC1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2921DF6;
    goto L_2921DC5;
L_2921DC5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2921DD7;
    goto L_2921DD0;
L_2921DD0:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2921DD0;
    goto L_2921DD7;
L_2921DD7:
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)((uint32_t)0x80808081u);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(0x2A38DB8u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(eax);
L_2921DF6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2922A1C;
    goto L_2921E17;
L_2921E17:
    goto L_2921E1C;
L_2921E19:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2921E1C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x44u)), &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if (f.cf) goto L_2921E31;
    goto L_2921E29;
L_2921E29:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x4u);
L_2921E31:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29229F5;
    goto L_2921E4C;
L_2921E4C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
L_2921E58:
    ecx = (uint32_t)((uint32_t)0x160u);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x318u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x30u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(esp + 0xC0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(logic32(0, &f));
L_2921E7B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    MF64((uint32_t)(esp + eax*8 + 0x798u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2921E7B;
    goto L_2921E8F;
L_2921E8F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_2921EA6;
    goto L_2921EA2;
L_2921EA2:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
L_2921EA6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    if (f.zf) goto L_29221D1;
    goto L_2921EBE;
L_2921EBE:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_29222F3;
    goto L_2921EC9;
L_2921EC9:
    edx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x24u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x180u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_2921EF1:
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2921FBF;
    goto L_2921F06;
L_2921F06:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2921F96;
    goto L_2921F16;
L_2921F16:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2921F96;
    goto L_2921F22;
L_2921F22:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    M32((uint32_t)(esp + esi*4 + 0xC0u)) = (uint32_t)(ecx);
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2921F51;
    goto L_2921F49;
L_2921F49:
    fpush(c, (double)MF32((uint32_t)(0x29BE994u)));
    goto L_2921F7F;
L_2921F51:
    M32((uint32_t)(esp + 0x98u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xA0u)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x98u)));
    M32((uint32_t)(esp + 0xA4u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xA0u)));
    ST(1) = ST(1) / ST(0); fpop(c);
L_2921F7F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    MF32((uint32_t)(esp + edx*4 + 0x184u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x180u)) = (uint32_t)(inc32(M32((uint32_t)(esp + 0x180u)), &f));
    goto L_2921FA2;
L_2921F96:
    M32((uint32_t)(esp + esi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(inc32(esi, &f));
L_2921FA2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_2921F06;
    goto L_2921FBF;
L_2921FBF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_2921EF1;
    goto L_2921FD7;
L_2921FD7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x244u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x248u)) = (uint32_t)(esi);
    if (!f.zf) goto L_2921FFD;
    goto L_2921FF2;
L_2921FF2:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x250u)) = (uint32_t)(esi);
    goto L_2922026;
L_2921FFD:
    eax = (uint32_t)((uint32_t)(esp + 0x180u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292200Au; SPILL(); f_292C800(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x254u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x258u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x31Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2922069;
    goto L_2922026;
L_2922026:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x254u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_292205E;
    goto L_292203D;
L_292203D:
    M32((uint32_t)(esp + eax*4 + 0x258u)) = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_292203D;
    goto L_2922050;
L_2922050:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x250u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x254u)));
L_292205E:
    M32((uint32_t)(esp + 0x24Cu)) = (uint32_t)((uint32_t)0x6u);
L_2922069:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_292209F;
    goto L_2922083;
L_2922083:
    eax = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x250u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x254u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    goto L_29220A5;
L_292209F:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
L_29220A5:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(logic32(0, &f));
L_29220AB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax*4 + 0x250u)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_29220AB;
    goto L_29220BB;
L_29220BB:
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    while (ecx) { M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1); ecx--; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29222F3;
    goto L_2922102;
L_2922102:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_2922106:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
L_2922112:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
L_292211A:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0xC0u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_2922177;
    goto L_2922128;
L_2922128:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x258u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2922172;
    goto L_2922137;
L_2922137:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24Cu)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2922151;
    goto L_2922143;
L_2922143:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922169;
    goto L_2922148;
L_2922148:
    ecx = (uint32_t)((uint32_t)0x9u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_2922170;
L_2922151:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_2922172;
    goto L_2922156;
L_2922156:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2922172;
    goto L_292215B;
L_292215B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922169;
    goto L_2922160;
L_2922160:
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_2922170;
L_2922169:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_2922170:
    eax = (uint32_t)(ecx);
L_2922172:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x15u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
L_2922177:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (!f.zf) goto L_292211A;
    goto L_2922183;
L_2922183:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2922197;
    goto L_292218B;
L_292218B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFFDu), (uint32_t)(ecx));
L_2922197:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_2922112;
    goto L_29221A5;
L_29221A5:
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2922106;
    goto L_29221C8;
L_29221C8:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    goto L_29222F3;
L_29221D1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_29221E5:
    (void)sub32(eax, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_29222B2;
    goto L_29221EF;
L_29221EF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_29222A4;
    goto L_29221FD;
L_29221FD:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_292228B;
    goto L_2922207;
L_2922207:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0xB0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xB4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB0u)));
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x90u)));
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BF9F0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BE41Cu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292225Eu; SPILL(); f_29A2150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2922266u; SPILL(); f_29A4280(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x3Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xCu, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    goto L_2922291;
L_292228B:
    M16((uint32_t)(esp + 0x3Cu)) = (uint16_t)(shr16(M16((uint32_t)(esp + 0x3Cu)), (uint8_t)0x4u, &f));
L_2922291:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_29221FD;
    goto L_29222A4;
L_29222A4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x3Cu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    goto L_29222BB;
L_29222B2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(ecx), (uint16_t)((uint16_t)0x0u));
L_29222BB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x24u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_29221E5;
    goto L_29222F3;
L_29222F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    if (f.zf) goto L_29224CB;
    goto L_2922304;
L_2922304:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.zf) goto L_2922405;
    goto L_2922310;
L_2922310:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_292283D;
    goto L_2922317;
L_2922317:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_2922325:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_292232B:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_29223C7;
    goto L_2922335;
L_2922335:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29223C7;
    goto L_2922345;
L_2922345:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x40u)), &f);
    if (f.cf) goto L_2922361;
    goto L_292235C;
L_292235C:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x44u)), &f);
    if ((f.cf || f.zf)) goto L_29223C7;
    goto L_2922361;
L_2922361:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*8 + 0x320u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(ecx + 0x8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    goto L_29223D3;
L_29223C7:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_29223D3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_292232B;
    goto L_29223E6;
L_29223E6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(esi + ecx + 0xFFFFFFFCu));
    if ((f.sf != f.of)) goto L_2922325;
    goto L_2922400;
L_2922400:
    goto L_292283D;
L_2922405:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_2922417:
    edx = (uint32_t)(logic32(0, &f));
L_2922419:
    (void)sub32(edx, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_2922499;
    goto L_292241F;
L_292241F:
    (void)sub32(eax, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_2922499;
    goto L_2922425;
L_2922425:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esp + eax*8 + 0x320u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF9E8u));
    MF64((uint32_t)(eax + 0x8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    goto L_29224A5;
L_2922499:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_29224A5:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2922419;
    goto L_29224B0;
L_29224B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(esi + ecx + 0xFFFFFFFCu));
    if ((f.sf != f.of)) goto L_2922417;
    goto L_29224C6;
L_29224C6:
    goto L_292283D;
L_29224CB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if (f.zf) goto L_2922723;
    goto L_29224DB;
L_29224DB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_29225FF;
    goto L_29224E2;
L_29224E2:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_292283D;
    goto L_29224E9;
L_29224E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_2922504:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_292250E:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_29225BA;
    goto L_2922518;
L_2922518:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_29225BA;
    goto L_2922522;
L_2922522:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0x6Cu)), &f);
    if ((f.cf || f.zf)) goto L_29225BA;
    goto L_2922536;
L_2922536:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x58u, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(esp + eax*8 + 0x320u));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    ecx = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x54u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xB8u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB8u)));
L_2922576:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    ebx = (uint32_t)(M32((uint32_t)(esp + ecx + 0x54u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x54u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2922576;
    goto L_29225A7;
L_29225A7:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    goto L_29225C6;
L_29225BA:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_29225C6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_292250E;
    goto L_29225E2;
L_29225E2:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_2922504;
    goto L_29225FA;
L_29225FA:
    goto L_292283D;
L_29225FF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_292261D:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_2922621:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29226D2;
    goto L_2922631;
L_2922631:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_29226D2;
    goto L_2922641;
L_2922641:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x40u)), &f);
    if (f.cf) goto L_2922658;
    goto L_2922653;
L_2922653:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x44u)), &f);
    if ((f.cf || f.zf)) goto L_29226D2;
    goto L_2922658;
L_2922658:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)((uint32_t)(esp + edx*8 + 0x320u));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
L_2922680:
    eax = (uint32_t)((uint32_t)(ebx + edx*4));
    ecx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x54u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + eax + 0x54u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x64u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xB0u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xB4u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(edi);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x78u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF64((uint32_t)(esi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2922680;
    goto L_29226C6;
L_29226C6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29226E2;
L_29226D2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_29226E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2922621;
    goto L_2922702;
L_2922702:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_292261D;
    goto L_292271E;
L_292271E:
    goto L_292283D;
L_2922723:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(esp + 0x24u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_2922740:
    esi = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_2922825;
    goto L_2922754;
L_2922754:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_29227F4;
    goto L_292275E;
L_292275E:
    (void)sub32(edi, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_29227F4;
    goto L_2922768;
L_2922768:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)((uint32_t)(esp + edx*8 + 0x320u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    edx = (uint32_t)(logic32(0, &f));
L_292278E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    ebx = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(M32((uint32_t)(esp + ecx + 0x54u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x54u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x80u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x84u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x80u)));
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(ebx);
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x90u)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF64((uint32_t)(esi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_292278E;
    goto L_29227DF;
L_29227DF:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    goto L_2922800;
L_29227F4:
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(inc32(eax, &f));
L_2922800:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_2922754;
    goto L_2922821;
L_2922821:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2922825:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2922740;
    goto L_292283D;
L_292283D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0x30u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ebx, eax, &f);
    esi = (uint32_t)((uint32_t)0x3u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x7B8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_292287D;
    goto L_2922861;
L_2922861:
    eax = (uint32_t)((uint32_t)(esp + 0x7C4u));
    ecx = (uint32_t)((uint32_t)0x2u);
L_292286D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_292286D;
    goto L_292287B;
L_292287B:
    goto L_292288D;
L_292287D:
    edx = (uint32_t)((uint32_t)(esp + 0x318u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292288Au; SPILL(); f_29297D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_292288D:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x7C4u));
L_2922896:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | TL16((uint32_t)(eax + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | TL16((uint32_t)(eax + 0xFFFFFFF8u))), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    M16((uint32_t)(esp + ecx*2 + 0x32u)) = (uint16_t)(((uint16_t)edx));
    if ((f.sf != f.of)) goto L_2922896;
    goto L_29228B7;
L_29228B7:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x34u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x36u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_29228F7;
    goto L_29228C6;
L_29228C6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)ecx), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, edi, &f);
    M16((uint32_t)(esp + 0x36u)) = (uint16_t)(((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_29228ED;
    goto L_29228DA;
L_29228DA:
    M32((uint32_t)(esp + eax*4 + 0x7D8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_29228DA;
    goto L_29228ED;
L_29228ED:
    M32((uint32_t)(esp + 0x7BCu)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
L_29228F7:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x7BCu)));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(ebx, esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2922925;
    goto L_292290D;
L_292290D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    M16((uint32_t)(esp + 0x34u)) = (uint16_t)(((uint16_t)ecx));
    M16((uint32_t)(esp + 0x36u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2922929;
L_2922925:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_2922929:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29229C7;
    goto L_292294E;
L_292294E:
    ecx = (uint32_t)((uint32_t)(esp + 0xFCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_2922959:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_2922964:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.sf == f.of)) goto L_2922971;
    goto L_292296D;
L_292296D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3u), &f));
    goto L_292299A;
L_2922971:
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + ecx*4 + 0x7D8u))), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_292299A;
    goto L_2922980;
L_2922980:
    (void)sub32(M32((uint32_t)(esp + 0x7BCu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_292298F;
    goto L_292298A;
L_292298A:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x1u), &f));
    goto L_292299A;
L_292298F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
L_292299A:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2922964;
    goto L_29229A0;
L_29229A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A22EA0u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2922959;
    goto L_29229C3;
L_29229C3:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
L_29229C7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_2921E58;
    goto L_29229F5;
L_29229F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, eax, &f);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_2921E19;
    goto L_2922A1C;
L_2922A1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2922A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2B0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x2922A5Au; SPILL(); f_292D5B0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922AF6;
    goto L_2922A65;
L_2922A65:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(ebx));
L_2922A70:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922AEC;
    goto L_2922A76;
L_2922A76:
    goto L_2922A80;
L_2922A80:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edi*4));
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922AA2;
    goto L_2922A9F;
L_2922A9F:
    c->xmm[1] = c->xmm[0];
L_2922AA2:
    M32((uint32_t)(edx + ebx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922AC2;
    goto L_2922ABF;
L_2922ABF:
    c->xmm[1] = c->xmm[0];
L_2922AC2:
    M32((uint32_t)(edx + ebx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922AE2;
    goto L_2922ADF;
L_2922ADF:
    c->xmm[1] = c->xmm[0];
L_2922AE2:
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_2922A80;
    goto L_2922AEC;
L_2922AEC:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2922A70;
    goto L_2922AF6;
L_2922AF6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922D3E;
    goto L_2922B01;
L_2922B01:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_2922B0D:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922D30;
    goto L_2922B1D;
L_2922B1D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(ecx*4));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922B54;
    goto L_2922B4F;
L_2922B4F:
    c->xmm[3] = c->xmm[1];
    goto L_2922B57;
L_2922B54:
    c->xmm[3] = c->xmm[0];
L_2922B57:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922B79;
    goto L_2922B6F;
L_2922B6F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2922B7C;
    goto L_2922B74;
L_2922B74:
    c->xmm[0] = c->xmm[1];
    goto L_2922B7C;
L_2922B79:
    c->xmm[0] = c->xmm[2];
L_2922B7C:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2922BEA;
    goto L_2922B8D;
L_2922B8D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    goto L_2922D21;
L_2922BEA:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(2) = ST(0) / ST(2); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFD50u)) = ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2922C09u; SPILL(); f_29A2B30(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_2922C1C;
    goto L_2922C18;
L_2922C18:
    { double v_ = ST(0); fpush(c, v_); }
    goto L_2922C3A;
L_2922C1C:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFD50u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2922C2Fu; SPILL(); f_29A2B30(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2922C3A:
    esp -= 4; M32(esp) = 0x2922C3Fu; SPILL(); f_29A20A0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    fpush(c, MF64((uint32_t)(0x29BF9E8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(0) = ST(0) * ST(1);
    edx = (uint32_t)(add32(edx, edi, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edx + eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFD54u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFD54u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFD54u));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + ecx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(eax + ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edx + eax)) = c->xmm[1].u[0];
L_2922D21:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_2922B1D;
    goto L_2922D30;
L_2922D30:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2922B0D;
    goto L_2922D3A;
L_2922D3A:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2922D3E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2922D4Eu; SPILL(); f_2948560(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2922D5Eu; SPILL(); f_2948560(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2922D6Eu; SPILL(); f_2948560(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2922D7Eu; SPILL(); f_2948560(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2922DB9;
    goto L_2922D85;
L_2922D85:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(0x29BF9E8u)));
L_2922D8D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2922DB1;
    goto L_2922D93;
L_2922D93:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + edi)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + edi)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2922D93;
    goto L_2922DB1;
L_2922DB1:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_2922D8D;
    goto L_2922DB7;
L_2922DB7:
    ST(0) = ST(0); fpop(c);
L_2922DB9:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x2922DC4u; SPILL(); f_29483B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2922DD1u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2922DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922DE0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x29BF9F8u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp += 8; SPILL(); return;
}

void f_2922E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E00:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BF9F8u));
    esp += 4; SPILL(); return;
}

void f_2922E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_2922E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_2922E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_2922E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_2922E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E50:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE0A8u)); esp -= 4; M32(esp) = 0x2922E58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2922E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2922E60:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCBAFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_2923142;
    goto L_2922E90;
L_2922E90:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2923154u)); goto L_dispatch; }
L_2922E97:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922E9Eu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_2923142;
    goto L_2922EB5;
L_2922EB5:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922EBCu; SPILL(); f_2930170(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922ECC:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922ED3u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2923142;
    goto L_2922EEA;
L_2922EEA:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922EF1u; SPILL(); f_292FDF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922F01:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922F08u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_2923142;
    goto L_2922F1F;
L_2922F1F:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922F26u; SPILL(); f_292FA70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922F36:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922F3Du; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_2923142;
    goto L_2922F54;
L_2922F54:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922F5Bu; SPILL(); f_292F730(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922F6B:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922F72u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_2923142;
    goto L_2922F89;
L_2922F89:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922F90u; SPILL(); f_292F410(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922FA0:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922FA7u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_2923142;
    goto L_2922FBE;
L_2922FBE:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922FC5u; SPILL(); f_292EFD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2922FD5:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2922FDCu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x6u);
    if (f.zf) goto L_2923142;
    goto L_2922FF3;
L_2922FF3:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2922FFAu; SPILL(); f_292EB90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_292300A:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2923011u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x7u);
    if (f.zf) goto L_2923142;
    goto L_2923028;
L_2923028:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292302Fu; SPILL(); f_292E840(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_292303F:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2923046u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_2923142;
    goto L_292305D;
L_292305D:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2923064u; SPILL(); f_292E570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2923074:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292307Bu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x9u);
    if (f.zf) goto L_2923142;
    goto L_2923092;
L_2923092:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292309Bu; SPILL(); f_292E110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29230AB:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29230B2u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xAu);
    if (f.zf) goto L_2923142;
    goto L_29230C5;
L_29230C5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29230CEu; SPILL(); f_292DAD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29230DE:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29230E5u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xBu);
    if (f.zf) goto L_2923142;
    goto L_29230F8;
L_29230F8:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2923101u; SPILL(); f_292DAD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2923111:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2923118u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xCu);
    if (f.zf) goto L_2923142;
    goto L_292312B;
L_292312B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2923132u; SPILL(); f_292D5E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2923142:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2922E60u: goto L_2922E60; case 0x2922E90u: goto L_2922E90; case 0x2922E97u: goto L_2922E97; case 0x2922EB5u: goto L_2922EB5; case 0x2922ECCu: goto L_2922ECC; case 0x2922EEAu: goto L_2922EEA; case 0x2922F01u: goto L_2922F01; case 0x2922F1Fu: goto L_2922F1F; case 0x2922F36u: goto L_2922F36; case 0x2922F54u: goto L_2922F54; case 0x2922F6Bu: goto L_2922F6B; case 0x2922F89u: goto L_2922F89; case 0x2922FA0u: goto L_2922FA0; case 0x2922FBEu: goto L_2922FBE; case 0x2922FD5u: goto L_2922FD5; case 0x2922FF3u: goto L_2922FF3; case 0x292300Au: goto L_292300A; case 0x2923028u: goto L_2923028; case 0x292303Fu: goto L_292303F; case 0x292305Du: goto L_292305D; case 0x2923074u: goto L_2923074; case 0x2923092u: goto L_2923092; case 0x29230ABu: goto L_29230AB; case 0x29230C5u: goto L_29230C5; case 0x29230DEu: goto L_29230DE; case 0x29230F8u: goto L_29230F8; case 0x2923111u: goto L_2923111; case 0x292312Bu: goto L_292312B; case 0x2923142u: goto L_2923142; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2923190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923190:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_29231E0;
    goto L_292319C;
L_292319C:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x29231ECu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x29231E4u)); goto L_dispatch; }
L_29231AA:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_29231B6;
L_29231B1:
    eax = (uint32_t)((uint32_t)0x2u);
L_29231B6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_29231E0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2923190u: goto L_2923190; case 0x292319Cu: goto L_292319C; case 0x29231AAu: goto L_29231AA; case 0x29231B1u: goto L_29231B1; case 0x29231B6u: goto L_29231B6; case 0x29231E0u: goto L_29231E0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29231EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29231EC:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x29231FAu);
    { SPILL(); rt_call(c, 0x29231FBu); return; }
}

void f_2923200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923200:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BFA30u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(3) = ST(0) / ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_292327E;
    goto L_292327A;
L_292327A:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_292327E:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x2923293u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA28u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA20u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF938u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_29232D2;
    goto L_29232C4;
L_29232C4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x29BEBACu)));
L_29232CC:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_29232E1;
L_29232D2:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29232CC;
    goto L_29232DF;
L_29232DF:
    ST(0) = ST(0); fpop(c);
L_29232E1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2923310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923310:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BFA30u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2923362;
    goto L_292335E;
L_292335E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_2923362:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x2923377u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEA88u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29233A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29233A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_29233B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29233B0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_29233C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29233C0:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x4u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF9F8u));
    if (f.zf) goto L_29233D9;
    goto L_29233D0;
L_29233D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29233D6u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29233D9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29233E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29233E0:
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esi = (uint32_t)(ecx);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2923401;
    goto L_29233F4;
L_29233F4:
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x0u));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2923401:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x17u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ecx*2 + 0x2A00188u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2923432;
    goto L_292341A;
L_292341A:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1000u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2923432:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2923438u; SPILL(); f_2930660(c); RELOAD();
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2923450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923450:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCC12u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_292363D;
    goto L_2923481;
L_2923481:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2923650u)); goto L_dispatch; }
L_2923488:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292348Fu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_292363D;
    goto L_29234A6;
L_29234A6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29234C1u; SPILL(); f_2932BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29234D2:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29234D9u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_292363D;
    goto L_29234F0;
L_29234F0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292350Bu; SPILL(); f_2932140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_292351C:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2923523u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_292363D;
    goto L_292353A;
L_292353A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2923555u; SPILL(); f_29319E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2923566:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x292356Du; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_292363D;
    goto L_2923584;
L_2923584:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292359Fu; SPILL(); f_2931280(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29235B0:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29235B7u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_292363D;
    goto L_29235CA;
L_29235CA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29235E5u; SPILL(); f_2930970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_29235F6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29235FDu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_292363D;
    goto L_2923610;
L_2923610:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x292362Cu; SPILL(); f_2930720(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_292363D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2923450u: goto L_2923450; case 0x2923481u: goto L_2923481; case 0x2923488u: goto L_2923488; case 0x29234A6u: goto L_29234A6; case 0x29234D2u: goto L_29234D2; case 0x29234F0u: goto L_29234F0; case 0x292351Cu: goto L_292351C; case 0x292353Au: goto L_292353A; case 0x2923566u: goto L_2923566; case 0x2923584u: goto L_2923584; case 0x29235B0u: goto L_29235B0; case 0x29235CAu: goto L_29235CA; case 0x29235F6u: goto L_29235F6; case 0x2923610u: goto L_2923610; case 0x292363Du: goto L_292363D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2923680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923680:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x29BFA40u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)((uint8_t)0x0u));
    esp += 20; SPILL(); return;
}

void f_29236C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29236C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BFA40u));
    if (f.zf) goto L_29236E6;
    goto L_29236D0;
L_29236D0:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29236E6;
    goto L_29236D6;
L_29236D6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29236DCu; SPILL(); f_2915420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_29236E6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29236F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29236F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_29237A3;
    goto L_292370D;
L_292370D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_29237A3;
    goto L_2923719;
L_2923719:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_29237A3;
    goto L_2923738;
L_2923738:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2923740:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_2923796;
    goto L_2923744;
L_2923744:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_2923751:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2923769u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2923780u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2923751;
    goto L_292378A;
L_292378A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2923796:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_2923740;
    goto L_29237A1;
L_29237A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29237A3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_29237B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29237B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_29237C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29237C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_29237D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29237D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2923848;
    goto L_29237D9;
L_29237D9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923847;
    goto L_29237E2;
L_29237E2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923846;
    goto L_29237EB;
L_29237EB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923833;
    goto L_29237F3;
L_29237F3:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_2923810:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF64((uint32_t)(ecx + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_2923810;
    goto L_2923833;
L_2923833:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_2923845;
    goto L_2923837;
L_2923837:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF64((uint32_t)(ebp + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_2923837;
    goto L_2923845;
L_2923845:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923846:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923847:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923848:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923850:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29238FA;
    goto L_292385C;
L_292385C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29238F9;
    goto L_2923869;
L_2923869:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29238F8;
    goto L_2923876;
L_2923876:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_29238DD;
    goto L_292387E;
L_292387E:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_2923895:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_2923895;
    goto L_29238D8;
L_29238D8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_29238DD:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_29238F7;
    goto L_29238E1;
L_29238E1:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x29C0188u)));
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_29238E1;
    goto L_29238F7;
L_29238F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29238F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29238F9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29238FA:
    esp += 16; SPILL(); return;
}

void f_2923900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923900:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29239C1;
    goto L_292390C;
L_292390C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29239C0;
    goto L_2923919;
L_2923919:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29239BF;
    goto L_2923926;
L_2923926:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_292399F;
    goto L_2923934;
L_2923934:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_292394B:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_292394B;
    goto L_292399A;
L_292399A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_292399F:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_29239BC;
    goto L_29239A3;
L_29239A3:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_29239A3;
    goto L_29239BC;
L_29239BC:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29239BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29239C0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29239C1:
    esp += 16; SPILL(); return;
}

void f_29239D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29239D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923A7E;
    goto L_29239DD;
L_29239DD:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2923A7E;
    goto L_29239E9;
L_29239E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923A7D;
    goto L_29239F6;
L_29239F6:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923A5E;
    goto L_2923A03;
L_2923A03:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
L_2923A0B:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (f.cf) goto L_2923A0B;
    goto L_2923A5C;
L_2923A5C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2923A5E:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_2923A7B;
    goto L_2923A62;
L_2923A62:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ebx + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_2923A62;
    goto L_2923A7B;
L_2923A7B:
    ST(0) = ST(0); fpop(c);
L_2923A7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923A7E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2923B08;
    goto L_2923A99;
L_2923A99:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923B07;
    goto L_2923AA2;
L_2923AA2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923B06;
    goto L_2923AAB;
L_2923AAB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923AF3;
    goto L_2923AB3;
L_2923AB3:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_2923AD0:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2923AD0;
    goto L_2923AF3;
L_2923AF3:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_2923B05;
    goto L_2923AF7;
L_2923AF7:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2923AF7;
    goto L_2923B05;
L_2923B05:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923B06:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923B07:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923B08:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923B10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2923BBA;
    goto L_2923B1C;
L_2923B1C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923BB9;
    goto L_2923B29;
L_2923B29:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923BB8;
    goto L_2923B36;
L_2923B36:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923B9D;
    goto L_2923B3E;
L_2923B3E:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_2923B55:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x29C0188u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2923B55;
    goto L_2923B98;
L_2923B98:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2923B9D:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_2923BB7;
    goto L_2923BA1;
L_2923BA1:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x29C0188u)));
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2923BA1;
    goto L_2923BB7;
L_2923BB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923BB8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923BB9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923BBA:
    esp += 16; SPILL(); return;
}

void f_2923BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923BC0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2923C81;
    goto L_2923BCC;
L_2923BCC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923C80;
    goto L_2923BD9;
L_2923BD9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923C7F;
    goto L_2923BE6;
L_2923BE6:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923C5F;
    goto L_2923BF4;
L_2923BF4:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_2923C0B:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2923C0B;
    goto L_2923C5A;
L_2923C5A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2923C5F:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_2923C7C;
    goto L_2923C63;
L_2923C63:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2923C63;
    goto L_2923C7C;
L_2923C7C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923C7F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923C80:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923C81:
    esp += 16; SPILL(); return;
}

void f_2923C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923C90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923D3E;
    goto L_2923C9D;
L_2923C9D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2923D3E;
    goto L_2923CA9;
L_2923CA9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923D3D;
    goto L_2923CB6;
L_2923CB6:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2923D1E;
    goto L_2923CC3;
L_2923CC3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
L_2923CCB:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2923CCB;
    goto L_2923D1C;
L_2923D1C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2923D1E:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_2923D3B;
    goto L_2923D22;
L_2923D22:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ebx + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2923D22;
    goto L_2923D3B;
L_2923D3B:
    ST(0) = ST(0); fpop(c);
L_2923D3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923D3E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2923D9C;
    goto L_2923D59;
L_2923D59:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923D9B;
    goto L_2923D62;
L_2923D62:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923D9A;
    goto L_2923D6B;
L_2923D6B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2923D99;
    goto L_2923D72;
L_2923D72:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2923D8Au; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_2923D72;
    goto L_2923D99;
L_2923D99:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923D9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923D9B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923D9C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2923DEC;
    goto L_2923DA9;
L_2923DA9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923DEB;
    goto L_2923DB2;
L_2923DB2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923DEA;
    goto L_2923DBB;
L_2923DBB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2923DE9;
    goto L_2923DC2;
L_2923DC2:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2923DDAu; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_2923DC2;
    goto L_2923DE9;
L_2923DE9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923DEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923DEB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923DEC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923DF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2923E47;
    goto L_2923DF9;
L_2923DF9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923E46;
    goto L_2923E02;
L_2923E02:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_2923E45;
    goto L_2923E0B;
L_2923E0B:
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2923E10:
    eax = (uint32_t)(TL16((uint32_t)(edi + esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2923E37u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2923E10;
    goto L_2923E45;
L_2923E45:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923E46:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923E47:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2923EAB;
    goto L_2923E59;
L_2923E59:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2923EAA;
    goto L_2923E62;
L_2923E62:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923EA9;
    goto L_2923E6B;
L_2923E6B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2923EA8;
    goto L_2923E72;
L_2923E72:
    eax = (uint32_t)(TL8((uint32_t)(esi + ebx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2923E99u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_2923E72;
    goto L_2923EA8;
L_2923EA8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923EA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2923EAA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2923EAB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923EB0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923F17;
    goto L_2923EB9;
L_2923EB9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2923F16;
    goto L_2923EC2;
L_2923EC2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2923F16;
    goto L_2923ECA;
L_2923ECA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2923F16;
    goto L_2923ED0;
L_2923ED0:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2923EDC:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_2923EDC;
    goto L_2923F12;
L_2923F12:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2923F16:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923F17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923F20:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2923F87;
    goto L_2923F29;
L_2923F29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2923F86;
    goto L_2923F32;
L_2923F32:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2923F86;
    goto L_2923F3A;
L_2923F3A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2923F86;
    goto L_2923F40;
L_2923F40:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2923F4C:
    fpush(c, (double)MF32((uint32_t)(esi + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_2923F4C;
    goto L_2923F82;
L_2923F82:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2923F86:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923F87:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2923F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2923F90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2923FFA;
    goto L_2923F98;
L_2923F98:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2923FFA;
    goto L_2923FA0;
L_2923FA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2923FF9;
    goto L_2923FA9;
L_2923FA9:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2923FB7:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x29C0188u)));
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0xCu)));
    TS16((uint32_t)(ecx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2923FB7;
    goto L_2923FF5;
L_2923FF5:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2923FF9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2923FFA:
    esp += 16; SPILL(); return;
}

void f_2924000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_292403A;
    goto L_2924009;
L_2924009:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924039;
    goto L_2924012;
L_2924012:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2924038;
    goto L_292401B;
L_292401B:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_2924038;
    goto L_2924021;
L_2924021:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + edi)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, esi, &f);
    TS16((uint32_t)(ebp + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_2924021;
    goto L_2924038;
L_2924038:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2924039:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_292403A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2924040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924040:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29240A5;
    goto L_2924049;
L_2924049:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29240A4;
    goto L_2924052;
L_2924052:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29240A4;
    goto L_292405A;
L_292405A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_29240A4;
    goto L_2924060;
L_2924060:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_292406C:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_292406C;
    goto L_29240A0;
L_29240A0:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29240A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29240A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29240B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29240B0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924115;
    goto L_29240B9;
L_29240B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2924114;
    goto L_29240C2;
L_29240C2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2924114;
    goto L_29240CA;
L_29240CA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_2924114;
    goto L_29240D0;
L_29240D0:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29240DC:
    fpush(c, (double)MF32((uint32_t)(esi + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_29240DC;
    goto L_2924110;
L_2924110:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924114:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2924115:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2924120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924120:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292418D;
    goto L_2924129;
L_2924129:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_292418C;
    goto L_2924132;
L_2924132:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_292418C;
    goto L_292413A;
L_292413A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_292418C;
    goto L_2924140;
L_2924140:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_292414C:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x29C0188u)));
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_292414C;
    goto L_2924188;
L_2924188:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_292418C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_292418D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29241A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29241A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_292420F;
    goto L_29241A9;
L_29241A9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_292420E;
    goto L_29241B2;
L_29241B2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292420D;
    goto L_29241BB;
L_29241BB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_292420D;
    goto L_29241C1;
L_29241C1:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    edx = (uint32_t)(((uint8_t)eax));
    (void)sub32(edx, (uint32_t)0x80u, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0xFFu, &f);
    if ((f.sf == f.of)) goto L_29241FE;
    goto L_29241E3;
L_29241E3:
    edx = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    edx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_2924203;
L_29241FE:
    eax = (uint32_t)((uint32_t)0xFFu);
L_2924203:
    TS8((uint32_t)(ecx + ebx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_29241C1;
    goto L_292420D;
L_292420D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_292420E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_292420F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2924220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924220:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29242B8;
    goto L_292422D;
L_292422D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29242B8;
    goto L_2924239;
L_2924239:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2924297;
    goto L_2924241;
L_2924241:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    esi = (uint32_t)((uint32_t)(ecx*4));
L_2924254:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x80u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF70u)));
    MF64((uint32_t)(eax + 0xFFFFFF60u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFF70u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF80u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF90u)));
    MF64((uint32_t)(eax + 0xFFFFFF80u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFF90u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFA0u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFB0u)));
    MF64((uint32_t)(eax + 0xFFFFFFA0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFB0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFD0u)));
    MF64((uint32_t)(eax + 0xFFFFFFC0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFD0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_2924254;
    goto L_2924297;
L_2924297:
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_29242B7;
    goto L_292429B;
L_292429B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_29242A4:
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_29242A4;
    goto L_29242B7;
L_29242B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29242B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29242C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29242C0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292437C;
    goto L_29242CD;
L_29242CD:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_292437C;
    goto L_29242D9;
L_29242D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_292434C;
    goto L_29242E1;
L_29242E1:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    esi = (uint32_t)((uint32_t)(ecx*4));
L_29242F4:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    MF32((uint32_t)(eax + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    MF32((uint32_t)(eax + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(eax + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(eax + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_29242F4;
    goto L_292434C;
L_292434C:
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_292437B;
    goto L_2924350;
L_2924350:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2924360:
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2924360;
    goto L_292437B;
L_292437B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_292437C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2924380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924380:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29243BB;
    goto L_2924388;
L_2924388:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29243BA;
    goto L_2924391;
L_2924391:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_29243BA;
    goto L_2924397;
L_2924397:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_29243A0;
L_29243A0:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8 + 0x4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8)));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_29243A0;
    goto L_29243B9;
L_29243B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29243BA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29243BB:
    esp += 12; SPILL(); return;
}

void f_29243C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29243C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29243FB;
    goto L_29243C8;
L_29243C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29243FA;
    goto L_29243D1;
L_29243D1:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_29243FA;
    goto L_29243D7;
L_29243D7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_29243E0;
L_29243E0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax*8)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8 + 0x4u)));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_29243E0;
    goto L_29243F9;
L_29243F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29243FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29243FB:
    esp += 12; SPILL(); return;
}

void f_2924400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924400:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_292442C;
    goto L_2924425;
L_2924425:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292459D;
L_292442C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29244B7;
    goto L_2924464;
L_2924464:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29244B0;
    goto L_2924468;
L_2924468:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924476:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924476;
    goto L_29244AC;
L_29244AC:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29244B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924597;
L_29244B7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29244D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292452B;
    goto L_29244DB;
L_29244DB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29244B0;
    goto L_29244DF;
L_29244DF:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29244ED:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29244ED;
    goto L_2924523;
L_2924523:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924597;
L_292452B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292454Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_2924562;
    goto L_2924553;
L_2924553:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292455Eu; SPILL(); f_2924120(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924597;
L_2924562:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292457Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924595;
    goto L_2924582;
L_2924582:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924591u; SPILL(); f_29241A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924597;
L_2924595:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924597:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292459D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29245ADu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_29245C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29245C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_29245EC;
    goto L_29245E5;
L_29245E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292475D;
L_29245EC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924620u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924677;
    goto L_2924624;
L_2924624:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924670;
    goto L_2924628;
L_2924628:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924636:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924636;
    goto L_292466C;
L_292466C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924670:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924757;
L_2924677:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924697u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29246EB;
    goto L_292469B;
L_292469B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924670;
    goto L_292469F;
L_292469F:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29246AD:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29246AD;
    goto L_29246E3;
L_29246E3:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924757;
L_29246EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292470Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_2924722;
    goto L_2924713;
L_2924713:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292471Eu; SPILL(); f_2924120(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924757;
L_2924722:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292473Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924755;
    goto L_2924742;
L_2924742:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924751u; SPILL(); f_29241A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924757;
L_2924755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924757:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292475D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292476Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2924780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924780:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_29247AC;
    goto L_29247A5;
L_29247A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292491D;
L_29247AC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29247E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924837;
    goto L_29247E4;
L_29247E4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924830;
    goto L_29247E8;
L_29247E8:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29247F6:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29247F6;
    goto L_292482C;
L_292482C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924830:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924917;
L_2924837:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924857u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29248AB;
    goto L_292485B;
L_292485B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924830;
    goto L_292485F;
L_292485F:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_292486D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292486D;
    goto L_29248A3;
L_29248A3:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924917;
L_29248AB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29248CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_29248E2;
    goto L_29248D3;
L_29248D3:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29248DEu; SPILL(); f_2924120(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924917;
L_29248E2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29248FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924915;
    goto L_2924902;
L_2924902:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924911u; SPILL(); f_29241A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924917;
L_2924915:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924917:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292491D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292492Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2924940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924940:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_292496C;
    goto L_2924965;
L_2924965:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2924ADD;
L_292496C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29249A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29249F7;
    goto L_29249A4;
L_29249A4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29249F0;
    goto L_29249A8;
L_29249A8:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29249B6:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29249B6;
    goto L_29249EC;
L_29249EC:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29249F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924AD7;
L_29249F7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924A17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924A6B;
    goto L_2924A1B;
L_2924A1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29249F0;
    goto L_2924A1F;
L_2924A1F:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924A2D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924A2D;
    goto L_2924A63;
L_2924A63:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924AD7;
L_2924A6B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924A8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_2924AA2;
    goto L_2924A93;
L_2924A93:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924A9Eu; SPILL(); f_2924120(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924AD7;
L_2924AA2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924AD5;
    goto L_2924AC2;
L_2924AC2:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924AD1u; SPILL(); f_29241A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924AD7;
L_2924AD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924AD7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2924ADD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2924AEDu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2924B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924B00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_2924B2C;
    goto L_2924B25;
L_2924B25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2924CB8;
L_2924B2C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924B60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924BB9;
    goto L_2924B64;
L_2924B64:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924BB2;
    goto L_2924B68;
L_2924B68:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924B76:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924B76;
    goto L_2924BAE;
L_2924BAE:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924BB2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924CB2;
L_2924BB9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924BD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924C32;
    goto L_2924BDD;
L_2924BDD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924BB2;
    goto L_2924BE1;
L_2924BE1:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924BEF:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924BEF;
    goto L_2924C27;
L_2924C27:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924CB2;
L_2924C32:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924C52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924C69;
    goto L_2924C56;
L_2924C56:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924C65u; SPILL(); f_2923F90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924CB2;
L_2924C69:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924C89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924CB0;
    goto L_2924C8D;
L_2924C8D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924CAC;
    goto L_2924C91;
L_2924C91:
    eax = (uint32_t)(logic32(0, &f));
L_2924C93:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_2924C93;
    goto L_2924CAC;
L_2924CAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924CB2;
L_2924CB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924CB2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2924CB8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2924CC8u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2924CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924CE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_2924D0C;
    goto L_2924D05;
L_2924D05:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2924E98;
L_2924D0C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924D40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924D99;
    goto L_2924D44;
L_2924D44:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924D92;
    goto L_2924D48;
L_2924D48:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924D56:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924D56;
    goto L_2924D8E;
L_2924D8E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924D92:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924E92;
L_2924D99:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924DB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924E12;
    goto L_2924DBD;
L_2924DBD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924D92;
    goto L_2924DC1;
L_2924DC1:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924DCF:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924DCF;
    goto L_2924E07;
L_2924E07:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2924E92;
L_2924E12:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924E32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924E49;
    goto L_2924E36;
L_2924E36:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2924E45u; SPILL(); f_2923F90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924E92;
L_2924E49:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924E69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924E90;
    goto L_2924E6D;
L_2924E6D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924E8C;
    goto L_2924E71;
L_2924E71:
    eax = (uint32_t)(logic32(0, &f));
L_2924E73:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_2924E73;
    goto L_2924E8C;
L_2924E8C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2924E92;
L_2924E90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2924E92:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2924E98:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2924EA8u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2924EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2924EC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_2924EEC;
    goto L_2924EE5;
L_2924EE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925078;
L_2924EEC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924F20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924F79;
    goto L_2924F24;
L_2924F24:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924F72;
    goto L_2924F28;
L_2924F28:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924F36:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924F36;
    goto L_2924F6E;
L_2924F6E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2924F72:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925072;
L_2924F79:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2924F99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2924FF2;
    goto L_2924F9D;
L_2924F9D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2924F72;
    goto L_2924FA1;
L_2924FA1:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2924FAF:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2924FAF;
    goto L_2924FE7;
L_2924FE7:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2925072;
L_2924FF2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925012u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925029;
    goto L_2925016;
L_2925016:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925025u; SPILL(); f_2923F90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925072;
L_2925029:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925070;
    goto L_292504D;
L_292504D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292506C;
    goto L_2925051;
L_2925051:
    eax = (uint32_t)(logic32(0, &f));
L_2925053:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_2925053;
    goto L_292506C;
L_292506C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925072;
L_2925070:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925072:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925078:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925088u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_29250A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29250A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_29250CC;
    goto L_29250C5;
L_29250C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925258;
L_29250CC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925100u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925159;
    goto L_2925104;
L_2925104:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2925152;
    goto L_2925108;
L_2925108:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2925116:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2925116;
    goto L_292514E;
L_292514E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2925152:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925252;
L_2925159:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925179u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29251D2;
    goto L_292517D;
L_292517D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2925152;
    goto L_2925181;
L_2925181:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_292518F:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292518F;
    goto L_29251C7;
L_29251C7:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_2925252;
L_29251D2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29251F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925209;
    goto L_29251F6;
L_29251F6:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925205u; SPILL(); f_2923F90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925252;
L_2925209:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925229u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925250;
    goto L_292522D;
L_292522D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_292524C;
    goto L_2925231;
L_2925231:
    eax = (uint32_t)(logic32(0, &f));
L_2925233:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_2925233;
    goto L_292524C;
L_292524C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925252;
L_2925250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925252:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925258:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925268u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2925280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925280:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29252AC;
    goto L_29252A5;
L_29252A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925464;
L_29252AC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29252E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925320;
    goto L_29252E4;
L_29252E4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925319;
    goto L_29252E8;
L_29252E8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_29252F0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925309u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29252F0;
    goto L_2925319;
L_2925319:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292545E;
L_2925320:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925340u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925380;
    goto L_2925344;
L_2925344:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925379;
    goto L_2925348;
L_2925348:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2925350:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925369u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925350;
    goto L_2925379;
L_2925379:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292545E;
L_2925380:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29253A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29253EE;
    goto L_29253A4;
L_29253A4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29253EA;
    goto L_29253A8;
L_29253A8:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_29253B5:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29253DCu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29253B5;
    goto L_29253EA;
L_29253EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292545E;
L_29253EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292540Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292545C;
    goto L_2925412;
L_2925412:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925458;
    goto L_2925416;
L_2925416:
    esi = (uint32_t)(logic32(0, &f));
    goto L_2925420;
L_2925420:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925448u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925420;
    goto L_2925458;
L_2925458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292545E;
L_292545C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292545E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925464:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925474u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2925480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925480:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29254AC;
    goto L_29254A5;
L_29254A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925664;
L_29254AC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29254E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925520;
    goto L_29254E4;
L_29254E4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925519;
    goto L_29254E8;
L_29254E8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_29254F0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925509u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29254F0;
    goto L_2925519;
L_2925519:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292565E;
L_2925520:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925540u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925580;
    goto L_2925544;
L_2925544:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925579;
    goto L_2925548;
L_2925548:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2925550:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925569u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925550;
    goto L_2925579;
L_2925579:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292565E;
L_2925580:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29255A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29255EE;
    goto L_29255A4;
L_29255A4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29255EA;
    goto L_29255A8;
L_29255A8:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_29255B5:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29255DCu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29255B5;
    goto L_29255EA;
L_29255EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292565E;
L_29255EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292560Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292565C;
    goto L_2925612;
L_2925612:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925658;
    goto L_2925616;
L_2925616:
    esi = (uint32_t)(logic32(0, &f));
    goto L_2925620;
L_2925620:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925648u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925620;
    goto L_2925658;
L_2925658:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292565E;
L_292565C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292565E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925664:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925674u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2925680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925680:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29256AC;
    goto L_29256A5;
L_29256A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925864;
L_29256AC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29256E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925720;
    goto L_29256E4;
L_29256E4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925719;
    goto L_29256E8;
L_29256E8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_29256F0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925709u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29256F0;
    goto L_2925719;
L_2925719:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292585E;
L_2925720:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925740u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925780;
    goto L_2925744;
L_2925744:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925779;
    goto L_2925748;
L_2925748:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2925750:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925769u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925750;
    goto L_2925779;
L_2925779:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292585E;
L_2925780:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29257A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29257EE;
    goto L_29257A4;
L_29257A4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29257EA;
    goto L_29257A8;
L_29257A8:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_29257B5:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29257DCu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29257B5;
    goto L_29257EA;
L_29257EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292585E;
L_29257EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292580Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292585C;
    goto L_2925812;
L_2925812:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925858;
    goto L_2925816;
L_2925816:
    esi = (uint32_t)(logic32(0, &f));
    goto L_2925820;
L_2925820:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925848u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925820;
    goto L_2925858;
L_2925858:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292585E;
L_292585C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292585E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925864:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925874u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2925880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925880:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29258AC;
    goto L_29258A5;
L_29258A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2925A64;
L_29258AC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29258E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925920;
    goto L_29258E4;
L_29258E4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925919;
    goto L_29258E8;
L_29258E8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_29258F0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925909u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29258F0;
    goto L_2925919;
L_2925919:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925A5E;
L_2925920:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925940u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925980;
    goto L_2925944;
L_2925944:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925979;
    goto L_2925948;
L_2925948:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2925950:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925969u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925950;
    goto L_2925979;
L_2925979:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925A5E;
L_2925980:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29259A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29259EE;
    goto L_29259A4;
L_29259A4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29259EA;
    goto L_29259A8;
L_29259A8:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_29259B5:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29259DCu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29259B5;
    goto L_29259EA;
L_29259EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925A5E;
L_29259EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925A0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925A5C;
    goto L_2925A12;
L_2925A12:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2925A58;
    goto L_2925A16;
L_2925A16:
    esi = (uint32_t)(logic32(0, &f));
    goto L_2925A20;
L_2925A20:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2925A48u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2925A20;
    goto L_2925A58;
L_2925A58:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925A5E;
L_2925A5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925A5E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2925A64:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925A74u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2925A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925A80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2925AC2;
    goto L_2925AA8;
L_2925AA8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925AB9u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_2925AC2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925AF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925B15;
    goto L_2925AFB;
L_2925AFB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925B0Eu; SPILL(); f_2923A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925BBE;
L_2925B15:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925B31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_2925B4F;
    goto L_2925B3C;
L_2925B3C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925B4Bu; SPILL(); f_2923B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925BBE;
L_2925B4F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925B64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925B82;
    goto L_2925B68;
L_2925B68:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925B7Eu; SPILL(); f_2923BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925BBE;
L_2925B82:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925B9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925BBC;
    goto L_2925BA2;
L_2925BA2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925BB8u; SPILL(); f_2923C90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925BBE;
L_2925BBC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925BBE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925BD4u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_2925BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925BE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2925C22;
    goto L_2925C08;
L_2925C08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925C19u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_2925C22:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925C75;
    goto L_2925C5B;
L_2925C5B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925C6Eu; SPILL(); f_2923A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925D1E;
L_2925C75:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_2925CAF;
    goto L_2925C9C;
L_2925C9C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925CABu; SPILL(); f_2923B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925D1E;
L_2925CAF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925CC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925CE2;
    goto L_2925CC8;
L_2925CC8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925CDEu; SPILL(); f_2923BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925D1E;
L_2925CE2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925CFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925D1C;
    goto L_2925D02;
L_2925D02:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925D18u; SPILL(); f_2923C90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925D1E;
L_2925D1C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925D1E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925D34u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_2925D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925D40:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2925D82;
    goto L_2925D68;
L_2925D68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925D79u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_2925D82:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925DB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925DD5;
    goto L_2925DBB;
L_2925DBB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925DCEu; SPILL(); f_2923A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925E7E;
L_2925DD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925DF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_2925E0F;
    goto L_2925DFC;
L_2925DFC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925E0Bu; SPILL(); f_2923B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925E7E;
L_2925E0F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925E24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925E42;
    goto L_2925E28;
L_2925E28:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925E3Eu; SPILL(); f_2923BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925E7E;
L_2925E42:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925E5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925E7C;
    goto L_2925E62;
L_2925E62:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925E78u; SPILL(); f_2923C90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925E7E;
L_2925E7C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925E7E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925E94u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_2925EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2925EA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2925EE2;
    goto L_2925EC8;
L_2925EC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925ED9u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_2925EE2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925F17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925F35;
    goto L_2925F1B;
L_2925F1B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925F2Eu; SPILL(); f_2923A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925FDE;
L_2925F35:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925F51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_2925F6F;
    goto L_2925F5C;
L_2925F5C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925F6Bu; SPILL(); f_2923B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925FDE;
L_2925F6F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925F84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925FA2;
    goto L_2925F88;
L_2925F88:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925F9Eu; SPILL(); f_2923BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925FDE;
L_2925FA2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2925FBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2925FDC;
    goto L_2925FC2;
L_2925FC2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2925FD8u; SPILL(); f_2923C90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2925FDE;
L_2925FDC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_2925FDE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2925FF4u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_2926000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926000:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2926042;
    goto L_2926028;
L_2926028:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926039u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_2926042:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926077u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926095;
    goto L_292607B;
L_292607B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292608Eu; SPILL(); f_29237D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292612F;
L_2926095:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29260AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_29260C9;
    goto L_29260B6;
L_29260B6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29260C5u; SPILL(); f_2923850(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292612F;
L_29260C9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29260DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29260F9;
    goto L_29260E2;
L_29260E2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29260F5u; SPILL(); f_2923900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292612F;
L_29260F9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926112u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292612D;
    goto L_2926116;
L_2926116:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926129u; SPILL(); f_29239D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292612F;
L_292612D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292612F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926145u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_2926150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926150:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2926192;
    goto L_2926178;
L_2926178:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926189u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_2926192:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29261C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29261E5;
    goto L_29261CB;
L_29261CB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29261DEu; SPILL(); f_29237D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292627F;
L_29261E5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29261FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_2926219;
    goto L_2926206;
L_2926206:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926215u; SPILL(); f_2923850(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292627F;
L_2926219:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292622Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926249;
    goto L_2926232;
L_2926232:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926245u; SPILL(); f_2923900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292627F;
L_2926249:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926262u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292627D;
    goto L_2926266;
L_2926266:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926279u; SPILL(); f_29239D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292627F;
L_292627D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292627F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926295u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_29262A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29262A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_29262E2;
    goto L_29262C8;
L_29262C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29262D9u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_29262E2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926317u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926335;
    goto L_292631B;
L_292631B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292632Eu; SPILL(); f_29237D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29263CF;
L_2926335:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292634Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_2926369;
    goto L_2926356;
L_2926356:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926365u; SPILL(); f_2923850(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29263CF;
L_2926369:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292637Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926399;
    goto L_2926382;
L_2926382:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926395u; SPILL(); f_2923900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29263CF;
L_2926399:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29263B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29263CD;
    goto L_29263B6;
L_29263B6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29263C9u; SPILL(); f_29239D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29263CF;
L_29263CD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_29263CF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29263E5u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_29263F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29263F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2926432;
    goto L_2926418;
L_2926418:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926429u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_2926432:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926467u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926485;
    goto L_292646B;
L_292646B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292647Eu; SPILL(); f_29237D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292651F;
L_2926485:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292649Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_29264B9;
    goto L_29264A6;
L_29264A6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29264B5u; SPILL(); f_2923850(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292651F;
L_29264B9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29264CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29264E9;
    goto L_29264D2;
L_29264D2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29264E5u; SPILL(); f_2923900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292651F;
L_29264E9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292651D;
    goto L_2926506;
L_2926506:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926519u; SPILL(); f_29239D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292651F;
L_292651D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_292651F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926535u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_2926540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926540:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292656C;
    goto L_2926565;
L_2926565:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29266A1;
L_292656C:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_292658E;
    goto L_2926574;
L_2926574:
    eax = (uint32_t)(logic32(0, &f));
L_2926576:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_2926576;
    goto L_292658E;
L_292658E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29265BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29265C9;
    goto L_29265C2;
L_29265C2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292669B;
L_29265C9:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29265D8u; SPILL(); f_29239D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29265F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29265C2;
    goto L_29265FC;
L_29265FC:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292660Bu; SPILL(); f_2923C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292662Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29265C2;
    goto L_292662F;
L_292662F:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2926673;
    goto L_2926633;
L_2926633:
    edi = (uint32_t)(logic32(0, &f));
L_2926635:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292665Cu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926635;
    goto L_292666C;
L_292666C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_2926673:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926693u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29265C2;
    goto L_292669B;
L_292669B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29266A1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29266B1u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_29266C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29266C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29266EC;
    goto L_29266E5;
L_29266E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2926821;
L_29266EC:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_292670E;
    goto L_29266F4;
L_29266F4:
    eax = (uint32_t)(logic32(0, &f));
L_29266F6:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_29266F6;
    goto L_292670E;
L_292670E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292673Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926749;
    goto L_2926742;
L_2926742:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292681B;
L_2926749:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926758u; SPILL(); f_29239D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926778u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926742;
    goto L_292677C;
L_292677C:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292678Bu; SPILL(); f_2923C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29267ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926742;
    goto L_29267AF;
L_29267AF:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29267F3;
    goto L_29267B3;
L_29267B3:
    edi = (uint32_t)(logic32(0, &f));
L_29267B5:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29267DCu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29267B5;
    goto L_29267EC;
L_29267EC:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_29267F3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926742;
    goto L_292681B;
L_292681B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2926821:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926831u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2926840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926840:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292686C;
    goto L_2926865;
L_2926865:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29269AF;
L_292686C:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_292688E;
    goto L_2926874;
L_2926874:
    eax = (uint32_t)(logic32(0, &f));
L_2926876:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_2926876;
    goto L_292688E;
L_292688E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29268C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29268CC;
    goto L_29268C5;
L_29268C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29269A9;
L_29268CC:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29268DBu; SPILL(); f_29239D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29268FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29268C5;
    goto L_2926902;
L_2926902:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926911u; SPILL(); f_2923C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926934u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29268C5;
    goto L_2926938;
L_2926938:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_292697E;
    goto L_292693C;
L_292693C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2926940:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2926967u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926940;
    goto L_2926977;
L_2926977:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_292697E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29269A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29268C5;
    goto L_29269A9;
L_29269A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29269AF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29269BFu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_29269D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29269D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29269FC;
    goto L_29269F5;
L_29269F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2926B3F;
L_29269FC:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_2926A1E;
    goto L_2926A04;
L_2926A04:
    eax = (uint32_t)(logic32(0, &f));
L_2926A06:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_2926A06;
    goto L_2926A1E;
L_2926A1E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926A5C;
    goto L_2926A55;
L_2926A55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2926B39;
L_2926A5C:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926A6Bu; SPILL(); f_29239D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926A8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926A55;
    goto L_2926A92;
L_2926A92:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926AA1u; SPILL(); f_2923C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926AC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926A55;
    goto L_2926AC8;
L_2926AC8:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2926B0E;
    goto L_2926ACC;
L_2926ACC:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2926AD0:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2926AF7u; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926AD0;
    goto L_2926B07;
L_2926B07:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_2926B0E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926B31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926A55;
    goto L_2926B39;
L_2926B39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2926B3F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926B4Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2926B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926B60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2926B8C;
    goto L_2926B85;
L_2926B85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2926CCB;
L_2926B8C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2926B9Fu; SPILL(); f_2923900(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926BCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926BD8;
    goto L_2926BD1;
L_2926BD1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2926CC5;
L_2926BD8:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926BE7u; SPILL(); f_2923BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926C07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926BD1;
    goto L_2926C0B;
L_2926C0B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2926C66;
    goto L_2926C0F;
L_2926C0F:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_2926C24;
L_2926C20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2926C24:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2926C4Fu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926C20;
    goto L_2926C5F;
L_2926C5F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_2926C66:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926C86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926BD1;
    goto L_2926C8E;
L_2926C8E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926C9Du; SPILL(); f_29241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926CBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926BD1;
    goto L_2926CC5;
L_2926CC5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2926CCB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926CDBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_2926CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926CF0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2926D1C;
    goto L_2926D15;
L_2926D15:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2926E5E;
L_2926D1C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2926D2Fu; SPILL(); f_2923900(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926D5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926D68;
    goto L_2926D61;
L_2926D61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2926E58;
L_2926D68:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926D77u; SPILL(); f_2923BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926D97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926D61;
    goto L_2926D9B;
L_2926D9B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2926DF6;
    goto L_2926D9F;
L_2926D9F:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_2926DB4;
L_2926DB0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2926DB4:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2926DDFu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926DB0;
    goto L_2926DEF;
L_2926DEF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_2926DF6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926E16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926D61;
    goto L_2926E1E;
L_2926E1E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926E2Du; SPILL(); f_29241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926E50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926D61;
    goto L_2926E58;
L_2926E58:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2926E5E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2926E6Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_2926E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2926E80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2926EAC;
    goto L_2926EA5;
L_2926EA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927001;
L_2926EAC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2926EBFu; SPILL(); f_2923900(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926EF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2926EFB;
    goto L_2926EF4;
L_2926EF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2926FFB;
L_2926EFB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926F0Au; SPILL(); f_2923BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926F2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926EF4;
    goto L_2926F31;
L_2926F31:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2926F96;
    goto L_2926F35;
L_2926F35:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_2926F54;
L_2926F50:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_2926F54:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2926F7Fu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2926F50;
    goto L_2926F8F;
L_2926F8F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_2926F96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926FB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926EF4;
    goto L_2926FC1;
L_2926FC1:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2926FD0u; SPILL(); f_29241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2926FF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2926EF4;
    goto L_2926FFB;
L_2926FFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927001:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2927011u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_2927020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927020:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292704C;
    goto L_2927045;
L_2927045:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29271A1;
L_292704C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x292705Fu; SPILL(); f_2923900(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_292709B;
    goto L_2927094;
L_2927094:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292719B;
L_292709B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29270AAu; SPILL(); f_2923BC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29270CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927094;
    goto L_29270D1;
L_29270D1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927136;
    goto L_29270D5;
L_29270D5:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_29270F4;
L_29270F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_29270F4:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x29BFB20u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292711Fu; SPILL(); f_29233E0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29270F0;
    goto L_292712F;
L_292712F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_2927136:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927159u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927094;
    goto L_2927161;
L_2927161:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927170u; SPILL(); f_29241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927094;
    goto L_292719B;
L_292719B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29271A1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29271B1u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_29271C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29271C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_29271EC;
    goto L_29271E5;
L_29271E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29272DB;
L_29271EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29271FFu; SPILL(); f_2923850(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292722Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927238;
    goto L_2927231;
L_2927231:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29272D5;
L_2927238:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927247u; SPILL(); f_2923B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927231;
    goto L_292726B;
L_292726B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292727Au; SPILL(); f_2923F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292729Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927231;
    goto L_292729E;
L_292729E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29272ADu; SPILL(); f_2924120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29272CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927231;
    goto L_29272D5;
L_29272D5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29272DB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29272EBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_2927300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927300:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_292732C;
    goto L_2927325;
L_2927325:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292741E;
L_292732C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x292733Fu; SPILL(); f_2923850(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292736Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927378;
    goto L_2927371;
L_2927371:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927418;
L_2927378:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927387u; SPILL(); f_2923B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29273A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927371;
    goto L_29273AB;
L_29273AB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29273BAu; SPILL(); f_2923F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29273DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927371;
    goto L_29273DE;
L_29273DE:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29273EDu; SPILL(); f_2924120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927410u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927371;
    goto L_2927418;
L_2927418:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292741E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292742Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_2927440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927440:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_292746C;
    goto L_2927465;
L_2927465:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927567;
L_292746C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x292747Fu; SPILL(); f_2923850(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29274B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29274BB;
    goto L_29274B4;
L_29274B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927561;
L_29274BB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29274CAu; SPILL(); f_2923B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29274EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29274B4;
    goto L_29274F1;
L_29274F1:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927500u; SPILL(); f_2923F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927523u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29274B4;
    goto L_2927527;
L_2927527:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927536u; SPILL(); f_2924120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29274B4;
    goto L_2927561;
L_2927561:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927567:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2927577u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_2927580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927580:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_29275AC;
    goto L_29275A5;
L_29275A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29276A7;
L_29275AC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29275BFu; SPILL(); f_2923850(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29275F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29275FB;
    goto L_29275F4;
L_29275F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_29276A1;
L_29275FB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x292760Au; SPILL(); f_2923B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292762Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29275F4;
    goto L_2927631;
L_2927631:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927640u; SPILL(); f_2923F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29275F4;
    goto L_2927667;
L_2927667:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2927676u; SPILL(); f_2924120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927699u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29275F4;
    goto L_29276A1;
L_29276A1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29276A7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29276B7u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_29276C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29276C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29276EC;
    goto L_29276E5;
L_29276E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927896;
L_29276EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29276FFu; SPILL(); f_29237D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292772Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927738;
    goto L_2927731;
L_2927731:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927890;
L_2927738:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927773;
    goto L_292773C;
L_292773C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2927740:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2927759u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2927740;
    goto L_292776C;
L_292776C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_2927773:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927731;
    goto L_292779A;
L_292779A:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_29277E9;
    goto L_29277A4;
L_29277A4:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_29277AC:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29277AC;
    goto L_29277E7;
L_29277E7:
    ST(0) = ST(0); fpop(c);
L_29277E9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292780Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927731;
    goto L_2927816;
L_2927816:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927865;
    goto L_292781A;
L_292781A:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2927828:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927828;
    goto L_2927861;
L_2927861:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2927865:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927888u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927731;
    goto L_2927890;
L_2927890:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927896:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x29278A6u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_29278B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29278B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29278DC;
    goto L_29278D5;
L_29278D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927A89;
L_29278DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29278EFu; SPILL(); f_29237D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x292791Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927928;
    goto L_2927921;
L_2927921:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927A83;
L_2927928:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927963;
    goto L_292792C;
L_292792C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2927930:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2927949u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2927930;
    goto L_292795C;
L_292795C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_2927963:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927921;
    goto L_292798A;
L_292798A:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_29279D9;
    goto L_2927994;
L_2927994:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_292799C:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292799C;
    goto L_29279D7;
L_29279D7:
    ST(0) = ST(0); fpop(c);
L_29279D9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29279FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927921;
    goto L_2927A06;
L_2927A06:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927A55;
    goto L_2927A0A;
L_2927A0A:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2927A18:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927A18;
    goto L_2927A51;
L_2927A51:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2927A55:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927A7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927921;
    goto L_2927A83;
L_2927A83:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927A89:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2927A99u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2927AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927AB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2927ADC;
    goto L_2927AD5;
L_2927AD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927C90;
L_2927ADC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2927AEFu; SPILL(); f_29237D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927B20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927B2B;
    goto L_2927B24;
L_2927B24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927C8A;
L_2927B2B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927B64;
    goto L_2927B2F;
L_2927B2F:
    edi = (uint32_t)(logic32(0, &f));
L_2927B31:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2927B4Au; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2927B31;
    goto L_2927B5D;
L_2927B5D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_2927B64:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927B8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927B24;
    goto L_2927B8E;
L_2927B8E:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_2927BDD;
    goto L_2927B98;
L_2927B98:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_2927BA0:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927BA0;
    goto L_2927BDB;
L_2927BDB:
    ST(0) = ST(0); fpop(c);
L_2927BDD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927B24;
    goto L_2927C0D;
L_2927C0D:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927C5C;
    goto L_2927C11;
L_2927C11:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2927C1F:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927C1F;
    goto L_2927C58;
L_2927C58:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2927C5C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927C82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927B24;
    goto L_2927C8A;
L_2927C8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927C90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2927CA0u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2927CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927CB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2927CDC;
    goto L_2927CD5;
L_2927CD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2927E90;
L_2927CDC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2927CEFu; SPILL(); f_29237D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927D20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927D2B;
    goto L_2927D24;
L_2927D24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2927E8A;
L_2927D2B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927D64;
    goto L_2927D2F;
L_2927D2F:
    edi = (uint32_t)(logic32(0, &f));
L_2927D31:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2927D4Au; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2927D31;
    goto L_2927D5D;
L_2927D5D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_2927D64:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927D8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927D24;
    goto L_2927D8E;
L_2927D8E:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_2927DDD;
    goto L_2927D98;
L_2927D98:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_2927DA0:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927DA0;
    goto L_2927DDB;
L_2927DDB:
    ST(0) = ST(0); fpop(c);
L_2927DDD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927E05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927D24;
    goto L_2927E0D;
L_2927E0D:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927E5C;
    goto L_2927E11;
L_2927E11:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_2927E1F:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927E1F;
    goto L_2927E58;
L_2927E58:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2927E5C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927E82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927D24;
    goto L_2927E8A;
L_2927E8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2927E90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2927EA0u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2927EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2927EB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2927EDC;
    goto L_2927ED5;
L_2927ED5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928074;
L_2927EDC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2927EEFu; SPILL(); f_2923A90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927F1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2927F28;
    goto L_2927F21;
L_2927F21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_292806E;
L_2927F28:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2927F60;
    goto L_2927F2C;
L_2927F2C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2927F30:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2927F49u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2927F30;
    goto L_2927F59;
L_2927F59:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_2927F60:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927F80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927F21;
    goto L_2927F84;
L_2927F84:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_2927FD0;
    goto L_2927F8E;
L_2927F8E:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_2927F96:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2927F96;
    goto L_2927FCE;
L_2927FCE:
    ST(0) = ST(0); fpop(c);
L_2927FD0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2927FF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927F21;
    goto L_2927FFA;
L_2927FFA:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2928046;
    goto L_2927FFE;
L_2927FFE:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_292800C:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292800C;
    goto L_2928042;
L_2928042:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2928046:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2927F21;
    goto L_292806E;
L_292806E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928074:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928084u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2928090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928090:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29280BC;
    goto L_29280B5;
L_29280B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2928257;
L_29280BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29280CFu; SPILL(); f_2923A90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29280FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2928108;
    goto L_2928101;
L_2928101:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928251;
L_2928108:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2928140;
    goto L_292810C;
L_292810C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_2928110:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2928129u; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_2928110;
    goto L_2928139;
L_2928139:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_2928140:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928101;
    goto L_2928164;
L_2928164:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_29281B0;
    goto L_292816E;
L_292816E:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_2928176:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_2928176;
    goto L_29281AE;
L_29281AE:
    ST(0) = ST(0); fpop(c);
L_29281B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29281D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928101;
    goto L_29281DA;
L_29281DA:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2928226;
    goto L_29281DE;
L_29281DE:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29281EC:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29281EC;
    goto L_2928222;
L_2928222:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2928226:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928249u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2928101;
    goto L_2928251;
L_2928251:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2928257:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x2928267u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2928270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928270:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292829C;
    goto L_2928295;
L_2928295:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292843E;
L_292829C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x29282AFu; SPILL(); f_2923A90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29282E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29282EB;
    goto L_29282E4;
L_29282E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928438;
L_29282EB:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2928321;
    goto L_29282EF;
L_29282EF:
    edi = (uint32_t)(logic32(0, &f));
L_29282F1:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x292830Au; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29282F1;
    goto L_292831A;
L_292831A:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_2928321:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928344u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29282E4;
    goto L_2928348;
L_2928348:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_2928394;
    goto L_2928352;
L_2928352:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_292835A:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292835A;
    goto L_2928392;
L_2928392:
    ST(0) = ST(0); fpop(c);
L_2928394:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29283B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29282E4;
    goto L_29283C1;
L_29283C1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_292840D;
    goto L_29283C5;
L_29283C5:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29283D3:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29283D3;
    goto L_2928409;
L_2928409:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_292840D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928430u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29282E4;
    goto L_2928438;
L_2928438:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292843E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292844Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_2928460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2928460:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_292848C;
    goto L_2928485;
L_2928485:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_292862E;
L_292848C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x292849Fu; SPILL(); f_2923A90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29284D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29284DB;
    goto L_29284D4;
L_29284D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2928628;
L_29284DB:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_2928511;
    goto L_29284DF;
L_29284DF:
    edi = (uint32_t)(logic32(0, &f));
L_29284E1:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29284FAu; SPILL(); f_29233E0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_29284E1;
    goto L_292850A;
L_292850A:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_2928511:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928534u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29284D4;
    goto L_2928538;
L_2928538:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    if (f.zf) goto L_2928584;
    goto L_2928542;
L_2928542:
    fpush(c, MF64((uint32_t)(0x29BFB20u)));
    ecx = (uint32_t)(logic32(0, &f));
L_292854A:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_292854A;
    goto L_2928582;
L_2928582:
    ST(0) = ST(0); fpop(c);
L_2928584:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29285A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29284D4;
    goto L_29285B1;
L_29285B1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_29285FD;
    goto L_29285B5;
L_29285B5:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
L_29285C3:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_29285C3;
    goto L_29285F9;
L_29285F9:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29285FD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2928620u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29284D4;
    goto L_2928628;
L_2928628:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_292862E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x292863Eu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}


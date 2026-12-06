#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E81DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E81DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x474u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE955E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE81E28u; SPILL(); f_E852C0(c); RELOAD();
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0xE955E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81E3Eu; SPILL(); f_E85450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xE9D750u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE81E66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81E7Au; SPILL(); f_E84F72(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E81ED1;
    goto L_E81E7E;
L_E81E7E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95620u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A8u)); esp -= 4; M32(esp) = 0xE81E90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0x40u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE955FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE81EBCu; SPILL(); f_E89620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE81ECBu; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E81ED1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81EE2u; SPILL(); f_E84F7E(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_E81F0A;
    goto L_E81F04;
L_E81F04:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0xE955F8u));
L_E81F0A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBACu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFBACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E81F20;
    goto L_E81F1A;
L_E81F1A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0xE955F8u));
L_E81F20:
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(0xE955D4u));
    esp -= 4; M32(esp) = 0xE81F2Du; SPILL(); f_E89E00(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE81F38u; SPILL(); f_E81940(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE81F40u; SPILL(); f_E819A0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE81F47u; SPILL(); f_E81AA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81F50u; SPILL(); f_E84F78(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_E81F58;
    goto L_E81F54;
L_E81F54:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E81F61;
L_E81F58:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81F61u; SPILL(); f_E84F78(c); RELOAD();
L_E81F61:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE81F74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE81F83u; SPILL(); f_E89D64(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E81F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E81F90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E81FA6;
    goto L_E81F9D;
L_E81F9D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81FA3u; SPILL(); f_E84F6C(c); RELOAD();
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
L_E81FA6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E81FB7;
    goto L_E81FAD;
L_E81FAD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE9505Cu)); esp -= 4; M32(esp) = 0xE81FB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
L_E81FB7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E81FC8;
    goto L_E81FBE;
L_E81FBE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE95060u)); esp -= 4; M32(esp) = 0xE81FC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_E81FC8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E81FD8;
    goto L_E81FCF;
L_E81FCF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE81FD5u; SPILL(); f_E84F36(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
L_E81FD8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0xE81FE2u; SPILL(); f_E89480(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E81FFA;
    goto L_E81FE9;
L_E81FE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE81FF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0xE81FFAu; SPILL(); f_E894D0(c); RELOAD();
L_E81FFA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8200B;
    goto L_E82002;
L_E82002:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE82008u; SPILL(); f_E84F30(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_E8200B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E82010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)0xFFu);
    if (f.zf) goto L_E82746;
    goto L_E8202D;
L_E8202D:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E82746;
    goto L_E82037;
L_E82037:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE82040u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E82049;
L_E82049:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE82052u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E8205B;
L_E8205B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE82064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E8206D;
L_E8206D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE82076u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E8207F;
L_E8207F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8208Cu; SPILL(); f_E84F84(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E82746;
    goto L_E82097;
L_E82097:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE820A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE820B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE820BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_E822AE;
    goto L_E820CB;
L_E820CB:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0xE827ACu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE82778u)); goto L_dispatch; }
L_E820D9:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_E822D5;
L_E820FA:
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x200000u);
    ebx = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_E822D5;
L_E82122:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x100000u);
    ebx = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_E822D5;
L_E8214F:
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x80000u);
    ebx = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x180010u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    goto L_E822D5;
L_E82177:
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x80010u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    goto L_E822D5;
L_E8219C:
    ebx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    goto L_E822D5;
L_E821C1:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_E822D5;
L_E821EE:
    ebx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    goto L_E822D5;
L_E8220F:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x30008u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_E822D5;
L_E82244:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x20007u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x80u);
    goto L_E822D5;
L_E82272:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    goto L_E822D5;
L_E82290:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_E822D5;
L_E822AE:
    (void)sub8(TL8((uint32_t)(ebx + 0xE9BCF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E822CD;
    goto L_E822B7;
L_E822B7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE95250u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE951A4u)); esp -= 4; M32(esp) = 0xE822C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0xE9BCF0u), (uint8_t)((uint8_t)0x1u));
L_E822CD:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    M8((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint8_t)((uint8_t)0x0u);
L_E822D5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE822DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE822EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edx), &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E8230B;
L_E8230B:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82746;
    goto L_E82314;
L_E82314:
    edi = (uint32_t)(edx);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xEu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E82331;
    goto L_E82329;
L_E82329:
    eax = (uint32_t)(add32(eax, (uint32_t)0x400u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_E82331:
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.zf) goto L_E8233B;
    goto L_E82336;
L_E82336:
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_E82347;
    goto L_E8233B;
L_E8233B:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E82347;
    goto L_E82341;
L_E82341:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_E82347:
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_E82370;
    goto L_E82365;
L_E82365:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8237C;
L_E82370:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x1u);
L_E8237C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x18u, &f);
    if (!f.zf) goto L_E8255D;
    goto L_E82389;
L_E82389:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8276D;
    goto L_E82391;
L_E82391:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_E823B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8253F;
    goto L_E823C8;
L_E823C8:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBEu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_E823D5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    if ((f.cf || f.zf)) goto L_E82520;
    goto L_E823E5;
L_E823E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBEu)), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_E8247B;
    goto L_E823F4;
L_E823F4:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC2u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E82423;
    goto L_E8241C;
L_E8241C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_E8242A;
L_E82423:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_E8242A:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC6u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_E82520;
    goto L_E82444;
L_E82444:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE827CCu)); goto L_dispatch; }
L_E8244B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_E82520;
L_E82455:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_E82520;
L_E82460:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_E82520;
L_E82471:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_E82520;
L_E8247B:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE82486u; SPILL(); f_E89C20(c); RELOAD();
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC2u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE824A1u; SPILL(); f_E89C20(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E824C2;
    goto L_E824AD;
L_E824AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE824C0u; SPILL(); f_E89C20(c); RELOAD();
    goto L_E824D7;
L_E824C2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE824D7u; SPILL(); f_E89BF0(c); RELOAD();
L_E824D7:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC6u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE824ECu; SPILL(); f_E89C20(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFDCu))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_E82512;
    goto L_E824FE;
L_E824FE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_E82520;
    goto L_E82503;
L_E82503:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_E82520;
L_E82512:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)esi)));
L_E82520:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x3u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E823D5;
    goto L_E8253F;
L_E8253F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (!f.zf) goto L_E823B3;
    goto L_E82554;
L_E82554:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E8255D:
    (void)sub16(((uint16_t)eax), (uint16_t)0x20u, &f);
    if (!f.zf) goto L_E8276D;
    goto L_E82567;
L_E82567:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8276D;
    goto L_E8256F;
L_E8256F:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_E82590:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E82728;
    goto L_E825A5;
L_E825A5:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBEu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_E825B2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    if ((f.cf || f.zf)) goto L_E82709;
    goto L_E825C3;
L_E825C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFBEu)), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_E8265D;
    goto L_E825D2;
L_E825D2:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC2u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E82600;
    goto L_E825F9;
L_E825F9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_E82607;
L_E82600:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_E82607:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC6u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_E82709;
    goto L_E82626;
L_E82626:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE827DCu)); goto L_dispatch; }
L_E8262D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_E82709;
L_E82637:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_E82709;
L_E82642:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_E82709;
L_E82653:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_E82709;
L_E8265D:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE82668u; SPILL(); f_E89C20(c); RELOAD();
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC2u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE82682u; SPILL(); f_E89C20(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E826A3;
    goto L_E8268E;
L_E8268E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE826A1u; SPILL(); f_E89C20(c); RELOAD();
    goto L_E826B8;
L_E826A3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE826B8u; SPILL(); f_E89BF0(c); RELOAD();
L_E826B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC6u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE826D5u; SPILL(); f_E89C20(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFDCu))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_E826FB;
    goto L_E826E7;
L_E826E7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_E82709;
    goto L_E826EC;
L_E826EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_E82709;
L_E826FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)esi)));
L_E82709:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E825B2;
    goto L_E82728;
L_E82728:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    if (!f.zf) goto L_E82590;
    goto L_E8273D;
L_E8273D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E82746:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE82752u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE82764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8276Au; SPILL(); f_E89EB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E8276D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE82010u: goto L_E82010; case 0xE8202Du: goto L_E8202D; case 0xE82037u: goto L_E82037; case 0xE82049u: goto L_E82049; case 0xE8205Bu: goto L_E8205B; case 0xE8206Du: goto L_E8206D; case 0xE8207Fu: goto L_E8207F; case 0xE82097u: goto L_E82097; case 0xE820CBu: goto L_E820CB; case 0xE820D9u: goto L_E820D9; case 0xE820FAu: goto L_E820FA; case 0xE82122u: goto L_E82122; case 0xE8214Fu: goto L_E8214F; case 0xE82177u: goto L_E82177; case 0xE8219Cu: goto L_E8219C; case 0xE821C1u: goto L_E821C1; case 0xE821EEu: goto L_E821EE; case 0xE8220Fu: goto L_E8220F; case 0xE82244u: goto L_E82244; case 0xE82272u: goto L_E82272; case 0xE82290u: goto L_E82290; case 0xE822AEu: goto L_E822AE; case 0xE822B7u: goto L_E822B7; case 0xE822CDu: goto L_E822CD; case 0xE822D5u: goto L_E822D5; case 0xE8230Bu: goto L_E8230B; case 0xE82314u: goto L_E82314; case 0xE82329u: goto L_E82329; case 0xE82331u: goto L_E82331; case 0xE82336u: goto L_E82336; case 0xE8233Bu: goto L_E8233B; case 0xE82341u: goto L_E82341; case 0xE82347u: goto L_E82347; case 0xE82365u: goto L_E82365; case 0xE82370u: goto L_E82370; case 0xE8237Cu: goto L_E8237C; case 0xE82389u: goto L_E82389; case 0xE82391u: goto L_E82391; case 0xE823B3u: goto L_E823B3; case 0xE823C8u: goto L_E823C8; case 0xE823D5u: goto L_E823D5; case 0xE823E5u: goto L_E823E5; case 0xE823F4u: goto L_E823F4; case 0xE8241Cu: goto L_E8241C; case 0xE82423u: goto L_E82423; case 0xE8242Au: goto L_E8242A; case 0xE82444u: goto L_E82444; case 0xE8244Bu: goto L_E8244B; case 0xE82455u: goto L_E82455; case 0xE82460u: goto L_E82460; case 0xE82471u: goto L_E82471; case 0xE8247Bu: goto L_E8247B; case 0xE824ADu: goto L_E824AD; case 0xE824C2u: goto L_E824C2; case 0xE824D7u: goto L_E824D7; case 0xE824FEu: goto L_E824FE; case 0xE82503u: goto L_E82503; case 0xE82512u: goto L_E82512; case 0xE82520u: goto L_E82520; case 0xE8253Fu: goto L_E8253F; case 0xE82554u: goto L_E82554; case 0xE8255Du: goto L_E8255D; case 0xE82567u: goto L_E82567; case 0xE8256Fu: goto L_E8256F; case 0xE82590u: goto L_E82590; case 0xE825A5u: goto L_E825A5; case 0xE825B2u: goto L_E825B2; case 0xE825C3u: goto L_E825C3; case 0xE825D2u: goto L_E825D2; case 0xE825F9u: goto L_E825F9; case 0xE82600u: goto L_E82600; case 0xE82607u: goto L_E82607; case 0xE82626u: goto L_E82626; case 0xE8262Du: goto L_E8262D; case 0xE82637u: goto L_E82637; case 0xE82642u: goto L_E82642; case 0xE82653u: goto L_E82653; case 0xE8265Du: goto L_E8265D; case 0xE8268Eu: goto L_E8268E; case 0xE826A3u: goto L_E826A3; case 0xE826B8u: goto L_E826B8; case 0xE826E7u: goto L_E826E7; case 0xE826ECu: goto L_E826EC; case 0xE826FBu: goto L_E826FB; case 0xE82709u: goto L_E82709; case 0xE82728u: goto L_E82728; case 0xE8273Du: goto L_E8273D; case 0xE82746u: goto L_E82746; case 0xE8276Du: goto L_E8276D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E827AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E827AC:
    M8((uint32_t)(esp + ecx)) = (uint8_t)(add8(M8((uint32_t)(esp + ecx)), ((uint8_t)ecx), &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5u), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(edi + eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x0u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xAu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    edi = (uint32_t)(edi);
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE8u), &f));
    TS8((uint32_t)(ebp + 0x24u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x24u)), ((uint8_t)edx), &f)));
    esp -= 4; M32(esp) = 0xE827D7u; SPILL(); rt_call(c, 0xE90C87D7u); RELOAD();
    TS8((uint32_t)(ecx + 0x24u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x24u)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = 0xE827DFu; SPILL(); rt_call(c, 0xE90E54DFu); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(edx >> 8)), &f)));
    esp -= 4; M32(esp) = 0xE827E7u; SPILL(); rt_call(c, 0xE90E69E7u); RELOAD();
    TS8((uint32_t)(ebx + 0x26u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x26u)), ((uint8_t)edx), &f)));
    esp -= 4; M32(esp) = 0xE827EFu; SPILL(); rt_call(c, 0xCDB4F3EFu); RELOAD();
    SPILL(); rt_int3(c, 0xE827EFu);
    { SPILL(); f_E827F0(c); return; }
}

void f_E827F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E827F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E8288C;
    goto L_E82802;
L_E82802:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8281A;
    goto L_E8280E;
L_E8280E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_E8282D;
L_E8281A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E82823;
    goto L_E8281E;
L_E8281E:
    eax = (uint32_t)((uint32_t)0x1u);
L_E82823:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E8282D;
    goto L_E82827;
L_E82827:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E82827;
    goto L_E8282D;
L_E8282D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E8285E;
    goto L_E82834;
L_E82834:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_E82844;
    goto L_E82839;
L_E82839:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E82844;
    goto L_E82841;
L_E82841:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_E8285E;
L_E82844:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_E8288C;
    goto L_E8284B;
L_E8284B:
    goto L_E82850;
L_E82850:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82850;
    goto L_E8285E;
L_E8285E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E82883;
    goto L_E82873;
L_E82873:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8287Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82883:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8288Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E8288C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E828A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E828A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E8293F;
    goto L_E828B2;
L_E828B2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E828CA;
    goto L_E828BE;
L_E828BE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_E828DD;
L_E828CA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E828D3;
    goto L_E828CE;
L_E828CE:
    eax = (uint32_t)((uint32_t)0x4u);
L_E828D3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E828DD;
    goto L_E828D7;
L_E828D7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E828D7;
    goto L_E828DD;
L_E828DD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_E8290E;
    goto L_E828E4;
L_E828E4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_E828F4;
    goto L_E828E9;
L_E828E9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E828F4;
    goto L_E828F1;
L_E828F1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_E8290E;
L_E828F4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_E8293F;
    goto L_E828FB;
L_E828FB:
    goto L_E82900;
L_E82900:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_E82900;
    goto L_E8290E;
L_E8290E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE951B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E82936;
    goto L_E82926;
L_E82926:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE8292Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82936:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8293Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E8293F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E82950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82979;
    goto L_E82963;
L_E82963:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xCu)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE82979u; SPILL(); f_E816B0(c); RELOAD();
L_E82979:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E82980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_E829A5;
    goto L_E82993;
L_E82993:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xCu)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE829A5u; SPILL(); f_E81740(c); RELOAD();
L_E829A5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E829B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E829B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82A01;
    goto L_E829C1;
L_E829C1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E82A01;
    goto L_E829D0;
L_E829D0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0xE955D4u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)sub32(TL32((uint32_t)(eax + 0x28u)), ecx, &f);
    if (f.zf) goto L_E82A01;
    goto L_E829EE;
L_E829EE:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE82A01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E82A01:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E82A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E82A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_E82A31;
    goto L_E82A21;
L_E82A21:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E82A31:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


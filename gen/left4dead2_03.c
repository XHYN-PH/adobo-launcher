#include "funcs_left4dead2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4022BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4022BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4022D0;
    goto L_4022C9;
L_4022C9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4022E3;
    goto L_4022D0;
L_4022D0:
    esp -= 4; M32(esp) = 0x4022D5u; SPILL(); f_402822(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_4022DA:
    esp -= 4; M32(esp) = 0x4022DFu; SPILL(); f_4027D0(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_402316;
L_4022E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4022EE;
    goto L_4022EA;
L_4022EA:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_4022D0;
L_4022EE:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_4022F2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4022FF;
    goto L_4022FC;
L_4022FC:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_4022F2;
    goto L_4022FF;
L_4022FF:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_402314;
    goto L_402303;
L_402303:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x40230Bu; SPILL(); f_402822(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_4022DA;
L_402314:
    eax = (uint32_t)(logic32(0, &f));
L_402316:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_40231A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_40231A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_402323:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x40232Bu; SPILL(); f_40558E(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_402359;
    goto L_402332;
L_402332:
    (void)sub32(TL32((uint32_t)(0x40E248u)), eax, &f);
    if ((f.cf || f.zf)) goto L_402359;
    goto L_40233A;
L_40233A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x40A05Cu)); esp -= 4; M32(esp) = 0x402341u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x40E248u)), &f);
    if ((f.cf || f.zf)) goto L_402352;
    goto L_40234F;
L_40234F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_402352:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_402323;
    goto L_402359;
L_402359:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_40235F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_40235F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_402368:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x402375u; SPILL(); f_405622(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4023A5;
    goto L_40237E;
L_40237E:
    (void)sub32(TL32((uint32_t)(0x40E248u)), eax, &f);
    if ((f.cf || f.zf)) goto L_4023A5;
    goto L_402386;
L_402386:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x40A05Cu)); esp -= 4; M32(esp) = 0x40238Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x40E248u)), &f);
    if ((f.cf || f.zf)) goto L_40239E;
    goto L_40239B;
L_40239B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_40239E:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_402368;
    goto L_4023A5;
L_4023A5:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4023AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4023AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_4023B4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4023BFu; SPILL(); f_4056A4(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4023F3;
    goto L_4023C7;
L_4023C7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_4023F3;
    goto L_4023CC;
L_4023CC:
    (void)sub32(TL32((uint32_t)(0x40E248u)), eax, &f);
    if ((f.cf || f.zf)) goto L_4023F3;
    goto L_4023D4;
L_4023D4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x40A05Cu)); esp -= 4; M32(esp) = 0x4023DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x40E248u)), &f);
    if ((f.cf || f.zf)) goto L_4023EC;
    goto L_4023E9;
L_4023E9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_4023EC:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4023B4;
    goto L_4023F3;
L_4023F3:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4023F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4023F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_402402:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x402410u; SPILL(); f_405751(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_402445;
    goto L_402419;
L_402419:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_402445;
    goto L_40241E;
L_40241E:
    (void)sub32(TL32((uint32_t)(0x40E248u)), eax, &f);
    if ((f.cf || f.zf)) goto L_402445;
    goto L_402426;
L_402426:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x40A05Cu)); esp -= 4; M32(esp) = 0x40242Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x40E248u)), &f);
    if ((f.cf || f.zf)) goto L_40243E;
    goto L_40243B;
L_40243B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_40243E:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_402402;
    goto L_402445;
L_402445:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_402450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_402450:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_402480;
    goto L_40245C;
L_40245C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4024B3;
    goto L_402465;
L_402465:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_40245C;
    goto L_40246D;
L_40246D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_402480:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_402480;
    goto L_402498;
L_402498:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4024D1;
    goto L_40249F;
L_40249F:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_4024C7;
    goto L_4024A3;
L_4024A3:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_4024BD;
    goto L_4024AA;
L_4024AA:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_4024B3;
    goto L_4024B1;
L_4024B1:
    goto L_402480;
L_4024B3:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_4024BD:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_4024C7:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_4024D1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_4024DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4024DB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_4024F6;
    goto L_4024E7;
L_4024E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4024EA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4024F6;
    goto L_4024EF;
L_4024EF:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_4024EA;
    goto L_4024F6;
L_4024F6:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4024F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4024F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_40256E;
    goto L_40250B;
L_40250B:
    esp -= 4; M32(esp) = 0x402510u; SPILL(); f_4047EF(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0x40DA90u)), &f);
    if (f.zf) goto L_40253A;
    goto L_402528;
L_402528:
    ecx = (uint32_t)(TL32((uint32_t)(0x40D848u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_40253A;
    goto L_402533;
L_402533:
    esp -= 4; M32(esp) = 0x402538u; SPILL(); f_406163(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_40253A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x40D750u)), &f);
    if (f.zf) goto L_40255B;
    goto L_402545;
L_402545:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x40D848u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_40255B;
    goto L_402553;
L_402553:
    esp -= 4; M32(esp) = 0x402558u; SPILL(); f_4059E2(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_40255B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_402578;
    goto L_402564;
L_402564:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_402578;
L_40256E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_402578:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_40257F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_40257F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x402593u; SPILL(); f_4024F8(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_4025BC;
    goto L_40259C;
L_40259C:
    esp -= 4; M32(esp) = 0x4025A1u; SPILL(); f_402822(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x4025ACu; SPILL(); f_4027D0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_4025B8;
    goto L_4025B1;
L_4025B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_4025B8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_40262C;
L_4025BC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_4025FF;
    goto L_4025C5;
L_4025C5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4025CEu; SPILL(); f_4061F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_40260F;
L_4025D2:
    edx = (uint32_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4025F6;
    goto L_4025DC;
L_4025DC:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_40261D;
    goto L_4025E3;
L_4025E3:
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_4025FE;
    goto L_4025F3;
L_4025F3:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_40260F;
L_4025F6:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (f.zf) goto L_402607;
    goto L_4025FE;
L_4025FE:
    eax = (uint32_t)(inc32(eax, &f));
L_4025FF:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_4025D2;
    goto L_402607;
L_402607:
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_40261D;
    goto L_40260F;
L_40260F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_40262B;
    goto L_402614;
L_402614:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_40262B;
L_40261D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_402629;
    goto L_402622;
L_402622:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_402629:
    eax = (uint32_t)(logic32(0, &f));
L_40262B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_40262C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_40262F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_40262F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x402641u; SPILL(); f_40257F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_402646(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_402646:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x40E24Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_402655(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_402655:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x40D000u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_40267B;
    goto L_402674;
L_402674:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x40267Au; SPILL(); f_404B6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_40267B:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x402692u; SPILL(); f_4062B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDECu)) = (uint16_t)(((uint16_t)0x23));
    M16((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint16_t)(((uint16_t)0x53));
    M16((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint16_t)(((uint16_t)0x2B));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)((uint32_t)0x10001u);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x40A040u)); esp -= 4; M32(esp) = 0x402745u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x40A03Cu)); esp -= 4; M32(esp) = 0x40274Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x40A038u)); esp -= 4; M32(esp) = 0x40275Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_402770;
    goto L_402760;
L_402760:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_402770;
    goto L_402764;
L_402764:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_402770;
    goto L_402769;
L_402769:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x40276Fu; SPILL(); f_404B6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_402770:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x40277Cu; SPILL(); f_40127D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


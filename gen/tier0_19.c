#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_10264AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10264AB:
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(edx + eax + 0x1u))), &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0x2u)) ^ ((uint8_t)ebx)), &f)));
    TS32((uint32_t)(edx + 0x5Au), (uint32_t)(add32(TL32((uint32_t)(edx + 0x5Au)), esp, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    esi = (uint32_t)((uint32_t)0xA01025Au);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    esp = M32(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    /* set ds */
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10264E0;
    goto L_10264D9;
L_10264D9:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10264F3;
    goto L_10264E0;
L_10264E0:
    esp -= 4; M32(esp) = 0x10264E5u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_10264EA:
    esp -= 4; M32(esp) = 0x10264EFu; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1026526;
L_10264F3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10264FE;
    goto L_10264FA;
L_10264FA:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_10264E0;
L_10264FE:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1026502:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_102650F;
    goto L_102650C;
L_102650C:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1026502;
    goto L_102650F;
L_102650F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026524;
    goto L_1026513;
L_1026513:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x102651Bu; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_10264EA;
L_1026524:
    eax = (uint32_t)(logic32(0, &f));
L_1026526:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10264CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10264CB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10264E0;
    goto L_10264D9;
L_10264D9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10264F3;
    goto L_10264E0;
L_10264E0:
    esp -= 4; M32(esp) = 0x10264E5u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_10264EA:
    esp -= 4; M32(esp) = 0x10264EFu; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1026526;
L_10264F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10264FE;
    goto L_10264FA;
L_10264FA:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_10264E0;
L_10264FE:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1026502:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_102650F;
    goto L_102650C;
L_102650C:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1026502;
    goto L_102650F;
L_102650F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026524;
    goto L_1026513;
L_1026513:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x102651Bu; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_10264EA;
L_1026524:
    eax = (uint32_t)(logic32(0, &f));
L_1026526:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102652A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102652A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_1026545;
    goto L_1026536;
L_1026536:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1026539:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026545;
    goto L_102653E;
L_102653E:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_1026539;
    goto L_1026545;
L_1026545:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026547(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026547:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x10706ACu), (uint32_t)(eax));
    TS32((uint32_t)(0x10706B0u), (uint32_t)(eax));
    TS32((uint32_t)(0x10706B4u), (uint32_t)(eax));
    TS32((uint32_t)(0x10706B8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026565(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026565:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1033954u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1026574:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1026588;
    goto L_1026579;
L_1026579:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1026574;
    goto L_1026588;
L_1026588:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1026598;
    goto L_1026593;
L_1026593:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_102659A;
    goto L_1026598;
L_1026598:
    eax = (uint32_t)(logic32(0, &f));
L_102659A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102659C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102659C:
    { uint32_t v_ = TL32((uint32_t)(0x10706B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030198u)); esp -= 4; M32(esp) = 0x10265A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_10265A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10265A9:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10265B5u; SPILL(); f_1022C10(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026610;
    goto L_10265C5;
L_10265C5:
    if (f.zf) goto L_10265DC;
    goto L_10265C7;
L_10265C7:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_10265F2;
    goto L_10265D0;
L_10265D0:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_10265DC;
    goto L_10265D4;
L_10265D4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1026631;
    goto L_10265D8;
L_10265D8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_102661F;
    goto L_10265DC;
L_10265DC:
    esp -= 4; M32(esp) = 0x10265E1u; SPILL(); f_102178F(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10265FE;
    goto L_10265EA;
L_10265EA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026746;
L_10265F2:
    esi = (uint32_t)((uint32_t)0x10706ACu);
    eax = (uint32_t)(TL32((uint32_t)(0x10706ACu)));
    goto L_1026653;
L_10265FE:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1026608u; SPILL(); f_1026565(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_1026661;
L_1026610:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_1026649;
    goto L_1026617;
L_1026617:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_102663D;
    goto L_102661C;
L_102661C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1026631;
    goto L_102661F;
L_102661F:
    esp -= 4; M32(esp) = 0x1026624u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102662Fu; SPILL(); f_1021CC4(c); RELOAD();
    goto L_10265EA;
L_1026631:
    esi = (uint32_t)((uint32_t)0x10706B4u);
    eax = (uint32_t)(TL32((uint32_t)(0x10706B4u)));
    goto L_1026653;
L_102663D:
    esi = (uint32_t)((uint32_t)0x10706B0u);
    eax = (uint32_t)(TL32((uint32_t)(0x10706B0u)));
    goto L_1026653;
L_1026649:
    esi = (uint32_t)((uint32_t)0x10706B8u);
    eax = (uint32_t)(TL32((uint32_t)(0x10706B8u)));
L_1026653:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030198u)); esp -= 4; M32(esp) = 0x1026661u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1026661:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1026746;
    goto L_1026670;
L_1026670:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_102667C;
    goto L_1026675;
L_1026675:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102667Cu; SPILL(); f_10254D8(c); RELOAD();
L_102667C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_1026688;
    goto L_1026681;
L_1026681:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026687u; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026688:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_102669C;
    goto L_1026692;
L_1026692:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_102669C;
    goto L_1026697;
L_1026697:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_10266B7;
    goto L_102669C;
L_102669C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_10266E8;
    goto L_10266AA;
L_10266AA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_10266B7:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_10266E8;
    goto L_10266BC;
L_10266BC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1033948u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_10266C5:
    ecx = (uint32_t)(TL32((uint32_t)(0x103394Cu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x1033948u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_10266EF;
    goto L_10266D6;
L_10266D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_10266C5;
L_10266E8:
    esp -= 4; M32(esp) = 0x10266EDu; SPILL(); f_102161B(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_10266EF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x10266FBu; SPILL(); f_1026710(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_102671F;
    goto L_1026700;
L_1026700:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1026707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026723;
L_102671F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x1026723u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1026723:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1026733;
    goto L_1026729;
L_1026729:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_1026733;
    goto L_102672E;
L_102672E:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1026744;
    goto L_1026733;
L_1026733:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1026744;
    goto L_102673E;
L_102673E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_1026744:
    eax = (uint32_t)(logic32(0, &f));
L_1026746:
    esp -= 4; M32(esp) = 0x102674Bu; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_102670A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102670A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_102671E;
    goto L_1026716;
L_1026716:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102671Du; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102671E:
    esp += 4; SPILL(); return;
}

void f_1026710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026710:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_102671E;
    goto L_1026716;
L_1026716:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102671Du; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102671E:
    esp += 4; SPILL(); return;
}

void f_102674C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102674C:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035AC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026758u; SPILL(); f_1022C10(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026773u; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x102677Cu; SPILL(); f_1026F56(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026788u; SPILL(); f_1026F17(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1026850;
    goto L_1026791;
L_1026791:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102679Au; SPILL(); f_1026EBD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1026850;
    goto L_10267A3;
L_10267A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10267ACu; SPILL(); f_1026EEA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1026850;
    goto L_10267B5;
L_10267B5:
    esp -= 4; M32(esp) = 0x10267BAu; SPILL(); f_102A2F8(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    TS32((uint32_t)(0x107076Cu), (uint32_t)(ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x103C534u), (uint32_t)(edi));
    TS32((uint32_t)(0x103C528u), (uint32_t)(edi));
    { uint32_t v_ = 0x1033854u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10267DCu; SPILL(); f_102C8C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_102685A;
    goto L_10267E6;
L_10267E6:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_102685A;
    goto L_10267EA;
L_10267EA:
    eax = (uint32_t)(TL32((uint32_t)(0x1070770u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1026814;
    goto L_10267F3;
L_10267F3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10267FAu; SPILL(); f_1020880(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026945;
    goto L_1026804;
L_1026804:
    eax = (uint32_t)(TL32((uint32_t)(0x1070770u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1026814;
    goto L_102680D;
L_102680D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026813u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026814:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102681Au; SPILL(); f_1028920(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026821u; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070770u), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1026945;
    goto L_1026830;
L_1026830:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026837u; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1070770u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026845u; SPILL(); f_10264CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_102694C;
    goto L_1026850;
L_1026850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102685Au; SPILL(); f_1021C72(c); RELOAD();
L_102685A:
    eax = (uint32_t)(TL32((uint32_t)(0x1070770u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1026870;
    goto L_1026863;
L_1026863:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026869u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1070770u), (uint32_t)(ebx));
L_1026870:
    { uint32_t v_ = 0x10706C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030048u)); esp -= 4; M32(esp) = 0x102687Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1026945;
    goto L_1026883;
L_1026883:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(0x107076Cu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0x10706C0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub16(TL16((uint32_t)(0x1070706u)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_10268AE;
    goto L_10268A0;
L_10268A0:
    edx = (uint32_t)(TL32((uint32_t)(0x1070714u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x3Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_10268AE:
    (void)sub16(TL16((uint32_t)(0x107075Au)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_10268D1;
    goto L_10268B7;
L_10268B7:
    eax = (uint32_t)(TL32((uint32_t)(0x1070768u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_10268D1;
    goto L_10268C0;
L_10268C0:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x1070714u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    goto L_10268D7;
L_10268D1:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
L_10268D7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10706C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x103007Cu)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x10268F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026908;
    goto L_10268F9;
L_10268F9:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD0u)), ebx, &f);
    if (!f.zf) goto L_1026908;
    goto L_10268FE;
L_10268FE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_102690F;
L_1026908:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_102690F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1070718u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1026929u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102693D;
    goto L_102692D;
L_102692D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD0u)), ebx, &f);
    if (!f.zf) goto L_102693D;
    goto L_1026932;
L_1026932:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_1026945;
L_102693D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1026945:
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
L_102694C:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1026954u; SPILL(); f_1026F50(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x102695Eu; SPILL(); f_1026F44(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp -= 4; M32(esp) = 0x1026968u; SPILL(); f_1026F4A(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1026976u; SPILL(); f_10269CF(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), ebx, &f);
    if (!f.zf) goto L_1026A59;
    goto L_102697F;
L_102697F:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102698Eu; SPILL(); f_1029C36(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026850;
    goto L_1026999;
L_1026999:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_10269A9;
    goto L_10269A1;
L_10269A1:
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x1u));
    esi = (uint32_t)(inc32(esi, &f));
L_10269A9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10269AFu; SPILL(); f_101CF61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xE10u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_10269B9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_10269C7;
    goto L_10269BF;
L_10269BF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_10269D8;
    goto L_10269C3;
L_10269C3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_10269D8;
    goto L_10269C7;
L_10269C7:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_10269B9;
L_10269D8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1026A15;
    goto L_10269DD;
L_10269DD:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10269E4u; SPILL(); f_101CF61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f)));
    goto L_10269F2;
L_10269ED:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_10269F8;
    goto L_10269F1;
L_10269F1:
    esi = (uint32_t)(inc32(esi, &f));
L_10269F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_10269ED;
    goto L_10269F8;
L_10269F8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_1026A15;
    goto L_10269FD;
L_10269FD:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026A04u; SPILL(); f_101CF61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f)));
    goto L_1026A0F;
L_1026A0A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026A15;
    goto L_1026A0E;
L_1026A0E:
    esi = (uint32_t)(inc32(esi, &f));
L_1026A0F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_1026A0A;
    goto L_1026A15;
L_1026A15:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), ebx, &f);
    if (f.zf) goto L_1026A1D;
    goto L_1026A1A;
L_1026A1A:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_1026A1D:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1026A40;
    goto L_1026A27;
L_1026A27:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026A34u; SPILL(); f_1029C36(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026A45;
    goto L_1026A3B;
L_1026A3B:
    goto L_1026850;
L_1026A40:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_1026A45:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1026A4Du; SPILL(); f_1026F50(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x1026A57u; SPILL(); f_1026F44(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1026A59:
    esp -= 4; M32(esp) = 0x1026A5Eu; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10269CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10269CA:
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10269D6u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10269CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10269CF:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10269D6u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026A5F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026A5F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    if (!f.zf) goto L_1026B7A;
    goto L_1026A7F;
L_1026A7F:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_1026A8B;
    goto L_1026A86;
L_1026A86:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1026A8B:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1026A9C;
    goto L_1026A90;
L_1026A90:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1026ABB;
    goto L_1026A9C;
L_1026A9C:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1026ABB;
    goto L_1026AAE;
L_1026AAE:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x103C750u)));
    goto L_1026AC6;
L_1026ABB:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x103C71Cu)));
L_1026AC6:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x12Bu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edi = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x16Du; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + eax + 0xFFFF9C25u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x7u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026B2D;
    goto L_1026B27;
L_1026B27:
    esi = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFF9u));
    goto L_1026B2F;
L_1026B2D:
    esi = (uint32_t)(add32(esi, eax, &f));
L_1026B2F:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_1026BB9;
    goto L_1026B39;
L_1026B39:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026B4B;
    goto L_1026B3F;
L_1026B3F:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1026B68;
    goto L_1026B4B;
L_1026B4B:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1026B68;
    goto L_1026B5D;
L_1026B5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x103C754u)));
    goto L_1026B71;
L_1026B68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x103C720u)));
L_1026B71:
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026BB9;
    goto L_1026B75;
L_1026B75:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x7u, &f));
    goto L_1026BB9;
L_1026B7A:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_1026B86;
    goto L_1026B81;
L_1026B81:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1026B86:
    if (!f.zf) goto L_1026B94;
    goto L_1026B88;
L_1026B88:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1026BAF;
    goto L_1026B94;
L_1026B94:
    eax = (uint32_t)((uint32_t)(edi + 0x76Cu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x190u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1026BAF;
    goto L_1026BA6;
L_1026BA6:
    esi = (uint32_t)(TL32((uint32_t)(esi*4 + 0x103C750u)));
    goto L_1026BB6;
L_1026BAF:
    esi = (uint32_t)(TL32((uint32_t)(esi*4 + 0x103C71Cu)));
L_1026BB6:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_1026BB9:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x20u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x3E8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1026BEB;
    goto L_1026BD4;
L_1026BD4:
    TS32((uint32_t)(0x103C52Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x103C530u), (uint32_t)(ecx));
    TS32((uint32_t)(0x103C528u), (uint32_t)(edi));
L_1026BE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1026BEB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x103C538u), (uint32_t)(esi));
    TS32((uint32_t)(0x103C53Cu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1026C00u; SPILL(); f_1026EEA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026C49;
    goto L_1026C05;
L_1026C05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(0x103C53Cu), (uint32_t)(add32(TL32((uint32_t)(0x103C53Cu)), eax, &f)));
    if (!f.sf) goto L_1026C28;
    goto L_1026C16;
L_1026C16:
    TS32((uint32_t)(0x103C53Cu), (uint32_t)(add32(TL32((uint32_t)(0x103C53Cu)), (uint32_t)0x5265C00u, &f)));
    TS32((uint32_t)(0x103C538u), (uint32_t)(dec32(TL32((uint32_t)(0x103C538u)), &f)));
    goto L_1026C41;
L_1026C28:
    eax = (uint32_t)((uint32_t)0x5265C00u);
    (void)sub32(TL32((uint32_t)(0x103C53Cu)), eax, &f);
    if ((f.sf != f.of)) goto L_1026C41;
    goto L_1026C35;
L_1026C35:
    TS32((uint32_t)(0x103C53Cu), (uint32_t)(sub32(TL32((uint32_t)(0x103C53Cu)), eax, &f)));
    TS32((uint32_t)(0x103C538u), (uint32_t)(inc32(TL32((uint32_t)(0x103C538u)), &f)));
L_1026C41:
    TS32((uint32_t)(0x103C534u), (uint32_t)(edi));
    goto L_1026BE6;
L_1026C49:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026C55u; SPILL(); f_1021C72(c); RELOAD();
    SPILL(); rt_int3(c, 0x1026C55u);
    { SPILL(); f_1026C56(c); return; }
}

void f_1026C56(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026C56:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1026C6Du; SPILL(); f_1026EBD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026E22;
    goto L_1026C76;
L_1026C76:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_1026DD7;
    goto L_1026C7F;
L_1026C7F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edx, TL32((uint32_t)(0x103C528u)), &f);
    if (!f.zf) goto L_1026C9A;
    goto L_1026C8E;
L_1026C8E:
    (void)sub32(edx, TL32((uint32_t)(0x103C534u)), &f);
    if (f.zf) goto L_1026DB2;
    goto L_1026C9A;
L_1026C9A:
    (void)sub32(TL32((uint32_t)(0x107076Cu)), esi, &f);
    if (f.zf) goto L_1026D5E;
    goto L_1026CA6;
L_1026CA6:
    eax = (uint32_t)(TL16((uint32_t)(0x1070766u)));
    ecx = (uint32_t)(TL16((uint32_t)(0x1070760u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1070764u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1070762u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x1070758u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1026CE3;
    goto L_1026CCE;
L_1026CCE:
    eax = (uint32_t)(TL16((uint32_t)(0x107075Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x107075Eu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1026CEF;
L_1026CE3:
    eax = (uint32_t)(TL16((uint32_t)(0x107075Eu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1026CEF:
    eax = (uint32_t)(TL16((uint32_t)(0x107075Au)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026CFCu; SPILL(); f_1026A5F(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(0x1070712u)));
    ecx = (uint32_t)(TL16((uint32_t)(0x107070Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x1070710u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x107070Eu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x1070704u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1026D3E;
    goto L_1026D27;
L_1026D27:
    eax = (uint32_t)(TL16((uint32_t)(0x1070708u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x107070Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1026D4C;
L_1026D3E:
    eax = (uint32_t)(TL16((uint32_t)(0x107070Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1026D4C:
    eax = (uint32_t)(TL16((uint32_t)(0x1070706u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026D59u; SPILL(); f_1026A5F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_1026DB2;
L_1026D5E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xBu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x6Bu, &f);
    if ((f.sf == f.of)) goto L_1026D86;
    goto L_1026D73;
L_1026D73:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5u);
L_1026D86:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1026D97u; SPILL(); f_1026A5F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1026DAFu; SPILL(); f_1026A5F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
L_1026DB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x103C52Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x103C538u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1026DDA;
    goto L_1026DC4;
L_1026DC4:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1026DEA;
    goto L_1026DC8;
L_1026DC8:
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026DEA;
    goto L_1026DCC;
L_1026DCC:
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026DEE;
    goto L_1026DD0;
L_1026DD0:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1026DEE;
    goto L_1026DD4;
L_1026DD4:
    eax = (uint32_t)(ebx);
L_1026DD6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1026DD7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1026DDA:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1026DD4;
    goto L_1026DDE;
L_1026DDE:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026DD4;
    goto L_1026DE2;
L_1026DE2:
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026DEE;
    goto L_1026DE6;
L_1026DE6:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1026DEE;
    goto L_1026DEA;
L_1026DEA:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1026DD6;
L_1026DEE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1026E13;
    goto L_1026E06;
L_1026E06:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(0x103C530u)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    goto L_1026E1E;
L_1026E13:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(0x103C53Cu)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
L_1026E1E:
    eax = (uint32_t)(ecx);
    goto L_1026DD6;
L_1026E22:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E2Cu; SPILL(); f_1021C72(c); RELOAD();
    SPILL(); rt_int3(c, 0x1026E2Cu);
    { SPILL(); f_1026E2D(c); return; }
}

void f_1026E2D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026E2D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E39u; SPILL(); f_1022C10(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1070774u)), esi, &f);
    if (!f.zf) goto L_1026E6D;
    goto L_1026E43;
L_1026E43:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E4Au; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x1070774u)), esi, &f);
    if (!f.zf) goto L_1026E61;
    goto L_1026E56;
L_1026E56:
    esp -= 4; M32(esp) = 0x1026E5Bu; SPILL(); f_102674C(c); RELOAD();
    TS32((uint32_t)(0x1070774u), (uint32_t)(inc32(TL32((uint32_t)(0x1070774u)), &f)));
L_1026E61:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1026E6Du; SPILL(); f_1026E73(c); RELOAD();
L_1026E6D:
    esp -= 4; M32(esp) = 0x1026E72u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1026E73(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026E73:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E7Au; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026E7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026E7C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E88u; SPILL(); f_1022C10(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026E8Fu; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1026E9Cu; SPILL(); f_1026C56(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1026EABu; SPILL(); f_1026EB4(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1026EB3u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1026EB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026EB4:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026EBBu; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026EBD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026EBD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026EDE;
    goto L_1026EC9;
L_1026EC9:
    esp -= 4; M32(esp) = 0x1026ECEu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1026ED9u; SPILL(); f_1021CC4(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1026EDE:
    ecx = (uint32_t)(TL32((uint32_t)(0x103C544u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026EEA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026EEA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026F0B;
    goto L_1026EF6;
L_1026EF6:
    esp -= 4; M32(esp) = 0x1026EFBu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1026F06u; SPILL(); f_1021CC4(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1026F0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x103C548u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026F17(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F17:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1026F38;
    goto L_1026F23;
L_1026F23:
    esp -= 4; M32(esp) = 0x1026F28u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1026F33u; SPILL(); f_1021CC4(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1026F38:
    ecx = (uint32_t)(TL32((uint32_t)(0x103C540u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1026F44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F44:
    eax = (uint32_t)((uint32_t)0x103C544u);
    esp += 4; SPILL(); return;
}

void f_1026F4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F4A:
    eax = (uint32_t)((uint32_t)0x103C548u);
    esp += 4; SPILL(); return;
}

void f_1026F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F50:
    eax = (uint32_t)((uint32_t)0x103C540u);
    esp += 4; SPILL(); return;
}

void f_1026F56(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F56:
    eax = (uint32_t)((uint32_t)0x103C5D0u);
    esp += 4; SPILL(); return;
}

void f_1026F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1026F60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1026F80;
    goto L_1026F6C;
L_1026F6C:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
L_1026F80:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_1026F9B;
    goto L_1026F88;
L_1026F88:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_1026F9B:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1026FBA;
    goto L_1026F9F;
L_1026F9F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1027006;
    goto L_1026FB8;
L_1026FB8:
    goto L_102700D;
L_1026FBA:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_1026FC8:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_1026FC8;
    goto L_1026FD4;
L_1026FD4:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t t_ = ecx; ecx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_1026FF3;
    goto L_1026FE5;
L_1026FE5:
    (void)sub32(edx, M32((uint32_t)(esp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_1026FF3;
    goto L_1026FEB;
L_1026FEB:
    if (f.cf) goto L_1026FFB;
    goto L_1026FED;
L_1026FED:
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_1026FFB;
    goto L_1026FF3;
L_1026FF3:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x14u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x18u)), &f));
L_1026FFB:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x10u)), &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_102700D;
    goto L_1027006;
L_1027006:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_102700D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1027012(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027012:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102701Au; SPILL(); f_102178F(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_102702F;
    goto L_1027020;
L_1027020:
    esp -= 4; M32(esp) = 0x1027025u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102702F:
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027044;
    goto L_1027035;
L_1027035:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102703Cu; SPILL(); f_10250F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027020;
    goto L_1027044;
L_1027044:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1027050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027050:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_1027072;
    goto L_102705A;
L_102705A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(ebx);
    goto L_10270B3;
L_1027072:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_1027080:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_1027080;
    goto L_102708C;
L_102708C:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_10270AE;
    goto L_10270A0;
L_10270A0:
    (void)sub32(edx, M32((uint32_t)(esp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_10270AE;
    goto L_10270A6;
L_10270A6:
    if (f.cf) goto L_10270AF;
    goto L_10270A8;
L_10270A8:
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_10270AF;
    goto L_10270AE;
L_10270AE:
    esi = (uint32_t)(dec32(esi, &f));
L_10270AF:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
L_10270B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_10270B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10270B8:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10270C4u; SPILL(); f_1022C10(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270C9u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10270E6;
    goto L_10270D0;
L_10270D0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10270D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10270DF;
L_10270DF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_10270E6:
    esp -= 4; M32(esp) = 0x10270EBu; SPILL(); f_101E0F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270F0u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10270D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10270D8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_10270DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10270DC:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x10270EBu; SPILL(); f_101E0F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270F0u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10270F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_10270F1;
L_10270B8:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10270C4u; SPILL(); f_1022C10(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270C9u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10270E6;
    goto L_10270D0;
L_10270D0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10270D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10270DF;
L_10270DF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_10270E6:
    esp -= 4; M32(esp) = 0x10270EBu; SPILL(); f_101E0F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270F0u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
L_10270F1:
    esp -= 4; M32(esp) = 0x10270F6u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10270FF;
    goto L_10270FD;
L_10270FD:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10270FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10270FF:
    goto L_10270B8;
}

void f_1027104(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027104:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027110u; SPILL(); f_1022C10(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x1070778u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030198u)); esp -= 4; M32(esp) = 0x102711Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027136;
    goto L_1027120;
L_1027120:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1027126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_102712F;
L_102712F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1027136:
    esp -= 4; M32(esp) = 0x102713Bu; SPILL(); f_10270B8(c); RELOAD();
    SPILL(); rt_int3(c, 0x102713Bu);
    { SPILL(); f_102713C(c); return; }
}

void f_1027128(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027128:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_102712C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102712C:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x102713Bu; SPILL(); f_10270B8(c); RELOAD();
    SPILL(); rt_int3(c, 0x102713Bu);
    { SPILL(); f_102713C(c); return; }
}

void f_102713C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102713C:
    { uint32_t v_ = 0x10270B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103019Cu)); esp -= 4; M32(esp) = 0x1027147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1070778u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_102714D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_102714D;
L_101F3AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101F3C1;
    goto L_101F3B8;
L_101F3B8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101F3C0u; SPILL(); f_101D843(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_101F3C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101F427:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10328D8u));
    goto L_101F3AD;
L_102714D:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x10338A0u));
    goto L_101F427;
}

void f_1027158(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027158:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x10338A0u));
    esp -= 4; M32(esp) = 0x102716Bu; SPILL(); f_101F427(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1027178;
    goto L_1027171;
L_1027171:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027177u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1027178:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_102717F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102717F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10271D7;
    goto L_1027190;
L_1027190:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10271D7;
    goto L_1027198;
L_1027198:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_10271B6;
    goto L_10271A2;
L_10271A2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10271ACu; SPILL(); f_1020880(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10271B6;
    goto L_10271B2;
L_10271B2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_10271DA;
L_10271B6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10271C0;
    goto L_10271BB;
L_10271BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_10271B2;
    goto L_10271C0;
L_10271C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10271CE;
    goto L_10271C9;
L_10271C9:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10271B2;
    goto L_10271CE;
L_10271CE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10271D7;
    goto L_10271D2;
L_10271D2:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10271B2;
    goto L_10271D7;
L_10271D7:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_10271DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10271DE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_10271DE;
L_10270B8:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10270C4u; SPILL(); f_1022C10(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270C9u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10270E6;
    goto L_10270D0;
L_10270D0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10270D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10270DF;
L_10270DF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_10270E6:
    esp -= 4; M32(esp) = 0x10270EBu; SPILL(); f_101E0F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x10270F0u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
L_10271DE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_1027210;
    goto L_10271F1;
L_10271F1:
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_1027210;
    goto L_10271F8;
L_10271F8:
    (void)sub32(eax, (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1027229;
    goto L_10271FF;
L_10271FF:
    esp -= 4; M32(esp) = 0x1027204u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x90u)) & (uint32_t)0x0u), &f)));
    goto L_10270B8;
L_1027210:
    esp -= 4; M32(esp) = 0x1027215u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027229;
    goto L_102721E;
L_102721E:
    esp -= 4; M32(esp) = 0x1027223u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1027229:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102722D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102722D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027239u; SPILL(); f_1022C10(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_102724E;
    goto L_1027248;
L_1027248:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0x8u)));
    goto L_1027251;
L_102724E:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_1027251:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1027259u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x90u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
L_1027263:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_10272CA;
    goto L_1027268;
L_1027268:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027272;
    goto L_102726D;
L_102726D:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1027277;
    goto L_1027272;
L_1027272:
    esp -= 4; M32(esp) = 0x1027277u; SPILL(); f_1027104(c); RELOAD();
L_1027277:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10272A5;
    goto L_1027290;
L_1027290:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10272A5u; SPILL(); f_1027E30(c); RELOAD();
L_10272A5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_10272C5;
L_10272C5:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_1027263;
L_10272CA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x10272D6u; SPILL(); f_10272EF(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_10272E0;
    goto L_10272DB;
L_10272DB:
    esp -= 4; M32(esp) = 0x10272E0u; SPILL(); f_1027104(c); RELOAD();
L_10272E0:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x10272E8u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10272AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10272AB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10272B3u; SPILL(); f_10271DE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10272B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_10272B5;
L_1027263:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_10272CA;
    goto L_1027268;
L_1027268:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027272;
    goto L_102726D;
L_102726D:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1027277;
    goto L_1027272;
L_1027272:
    esp -= 4; M32(esp) = 0x1027277u; SPILL(); f_1027104(c); RELOAD();
L_1027277:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10272A5;
    goto L_1027290;
L_1027290:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10272A5u; SPILL(); f_1027E30(c); RELOAD();
L_10272A5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_10272C5;
L_10272B5:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_10272C5:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_1027263;
L_10272CA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x10272D6u; SPILL(); f_10272EF(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_10272E0;
    goto L_10272DB;
L_10272DB:
    esp -= 4; M32(esp) = 0x10272E0u; SPILL(); f_1027104(c); RELOAD();
L_10272E0:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x10272E8u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10272E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10272E9:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x10272F4u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027308;
    goto L_10272FD;
L_10272FD:
    esp -= 4; M32(esp) = 0x1027302u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1027308:
    esp += 4; SPILL(); return;
}

void f_10272EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10272EF:
    esp -= 4; M32(esp) = 0x10272F4u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027308;
    goto L_10272FD;
L_10272FD:
    esp -= 4; M32(esp) = 0x1027302u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_1027308:
    esp += 4; SPILL(); return;
}

void f_1027309(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027309:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_102734B;
    goto L_1027313;
L_1027313:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_102734B;
    goto L_1027319;
L_1027319:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1027334;
    goto L_1027324;
L_1027324:
    (void)sub32(ecx, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027334;
    goto L_102732C;
L_102732C:
    (void)sub32(ecx, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_102734B;
    goto L_1027334;
L_1027334:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102734B;
    goto L_102733A;
L_102733A:
    esp -= 4; M32(esp) = 0x102733Fu; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
L_102734B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_102734E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102734E:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035B88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102735Au; SPILL(); f_1022C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_102738B;
    goto L_1027361;
L_1027361:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_102738B;
    goto L_1027369;
L_1027369:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102738B;
    goto L_1027370;
L_1027370:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102738B;
    goto L_1027377;
L_1027377:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027384u; SPILL(); f_101E856(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_102738B:
    esp -= 4; M32(esp) = 0x1027390u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1027391(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027391:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_102739A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102739A:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x10273A2u; SPILL(); f_10270B8(c); RELOAD();
    SPILL(); rt_int3(c, 0x10273A2u);
    { SPILL(); f_10273A3(c); return; }
}

void f_10273A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10273A3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_10273C9;
    goto L_10273B9;
L_10273B9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_10273C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10273CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10273CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_10273E4;
    goto L_10273DA;
L_10273DA:
    esp -= 4; M32(esp) = 0x10273DFu; SPILL(); f_1027104(c); RELOAD();
    esp -= 4; M32(esp) = 0x10273E4u; SPILL(); f_10270B8(c); RELOAD();
L_10273E4:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_102743D;
    goto L_10273EE;
L_10273EE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_10273F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    goto L_1027423;
L_1027403:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027418u; SPILL(); f_102717F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1027429;
    goto L_102741F;
L_102741F:
    ebx = (uint32_t)(dec32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1027423:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027403;
    goto L_1027427;
L_1027427:
    goto L_102742D;
L_1027429:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_102742D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_10273F3;
    goto L_102743B;
L_102743B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_102743D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1027442(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027442:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x102F4BBu);
    esp -= 4; M32(esp) = 0x102744Eu; SPILL(); f_102C949(c); RELOAD();
    esp -= 4; M32(esp) = 0x1027453u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027461;
    goto L_102745C;
L_102745C:
    esp -= 4; M32(esp) = 0x1027461u; SPILL(); f_1027104(c); RELOAD();
L_1027461:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x102746Au; SPILL(); f_10270F1(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x1027473u; SPILL(); f_10270B8(c); RELOAD();
    esp -= 4; M32(esp) = 0x1027478u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x102748Au; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102748Au);
    { SPILL(); f_102748B(c); return; }
}

void f_1027473(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027473:
    esp -= 4; M32(esp) = 0x1027478u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x102748Au; SPILL(); f_101F489(c); RELOAD();
    SPILL(); rt_int3(c, 0x102748Au);
    { SPILL(); f_102748B(c); return; }
}

void f_102748B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102748B:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035C00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027497u; SPILL(); f_1022C10(c); RELOAD();
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10274B8u; SPILL(); f_101EB11(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x10274C2u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x10274D0u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x10274DEu; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x10274E9u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102750Fu; SPILL(); f_101EBB6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_102758A;
L_102758A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x102759Du; SPILL(); f_10275B1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x10275A5u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_102751B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102751B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1027523u; SPILL(); f_1027309(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1027524(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027524:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x102752Cu; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20Cu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027548;
    goto L_1027542;
L_1027542:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x8u)));
    goto L_102754B;
L_1027548:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
L_102754B:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_1027552:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.cf) goto L_1027572;
    goto L_102755A;
L_102755A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_10275A6;
    goto L_1027565;
L_1027565:
    (void)sub32(ecx, TL32((uint32_t)(eax + ebx + 0x8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10275A6;
    goto L_102756B;
L_102756B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
L_1027572:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102757Cu; SPILL(); f_102722D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x102759Du; SPILL(); f_10275B1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x10275A5u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
L_10275A6:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), &f)));
    goto L_1027552;
}

void f_10275AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10275AB:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10275BFu; SPILL(); f_101EB64(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10275C5u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x10275D3u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1027626;
    goto L_10275E4;
L_10275E4:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1027626;
    goto L_10275EA;
L_10275EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1027602;
    goto L_10275F4;
L_10275F4:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027602;
    goto L_10275FB;
L_10275FB:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1027626;
    goto L_1027602;
L_1027602:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027626;
    goto L_1027608;
L_1027608:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027626;
    goto L_102760E;
L_102760E:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027616u; SPILL(); f_101EB3D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027626;
    goto L_102761B;
L_102761B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027624u; SPILL(); f_102734E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1027626:
    esp += 4; SPILL(); return;
}

void f_10275B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10275B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10275BFu; SPILL(); f_101EB64(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10275C5u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x10275D3u; SPILL(); f_1021808(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1027626;
    goto L_10275E4;
L_10275E4:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1027626;
    goto L_10275EA;
L_10275EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_1027602;
    goto L_10275F4;
L_10275F4:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027602;
    goto L_10275FB;
L_10275FB:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1027626;
    goto L_1027602;
L_1027602:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027626;
    goto L_1027608;
L_1027608:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027626;
    goto L_102760E;
L_102760E:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027616u; SPILL(); f_101EB3D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027626;
    goto L_102761B;
L_102761B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027624u; SPILL(); f_102734E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1027626:
    esp += 4; SPILL(); return;
}

void f_1027627(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027627:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035C28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027633u; SPILL(); f_1022C10(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_102779E;
    goto L_1027646;
L_1027646:
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_102779E;
    goto L_102764F;
L_102764F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1027662;
    goto L_1027656;
L_1027656:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_102779E;
    goto L_1027662;
L_1027662:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_102766F;
    goto L_102766B;
L_102766B:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xCu));
L_102766F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_10276BB;
    goto L_102767A;
L_102767A:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027685u; SPILL(); f_102C97F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_102768F;
L_102768F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027696u; SPILL(); f_102C991(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_10276A0;
L_10276A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_10276AC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10276B2u; SPILL(); f_10273A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1027786;
L_10276BB:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1027710;
    goto L_10276C8;
L_10276C8:
    esp -= 4; M32(esp) = 0x10276CDu; SPILL(); f_102C97F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_10276D7;
L_10276D7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10276DEu; SPILL(); f_102C991(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_10276E8;
L_10276E8:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10276F7u; SPILL(); f_101D0F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1027786;
    goto L_1027704;
L_1027704:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027786;
    goto L_102770A;
L_102770A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_10276AC;
L_1027710:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), edx, &f);
    if (!f.zf) goto L_102774D;
    goto L_1027715;
L_1027715:
    esp -= 4; M32(esp) = 0x102771Au; SPILL(); f_102C97F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_1027720;
L_1027720:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027727u; SPILL(); f_102C991(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_102772D;
L_102772D:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102773Fu; SPILL(); f_10273A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027748u; SPILL(); f_101D0F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1027786;
L_102774D:
    esp -= 4; M32(esp) = 0x1027752u; SPILL(); f_102C97F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_1027758;
L_1027758:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102775Fu; SPILL(); f_102C991(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_1027765;
L_1027765:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102776Du; SPILL(); f_102C9A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1027781;
    goto L_1027772;
L_1027772:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1027786;
L_1027781:
    esp -= 4; M32(esp) = 0x1027786u; SPILL(); f_1027104(c); RELOAD();
L_1027786:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_10277A0;
L_102779E:
    eax = (uint32_t)(logic32(0, &f));
L_10277A0:
    esp -= 4; M32(esp) = 0x10277A5u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1027792(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027792:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1027796(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027796:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x102779Eu; SPILL(); f_10270B8(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x10277A5u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10277A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10277A6:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035C48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10277B2u; SPILL(); f_1022C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_10277C2;
    goto L_10277BD;
L_10277BD:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    goto L_10277CC;
L_10277C2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0xCu));
L_10277CC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10277E1u; SPILL(); f_1027627(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1027806;
    goto L_10277E7;
L_10277E7:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_102781E;
    goto L_10277EA;
L_10277EA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10277F8u; SPILL(); f_10273A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027804u; SPILL(); f_101E864(c); RELOAD();
    goto L_102781E;
L_1027806:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027812u; SPILL(); f_10273A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102781Eu; SPILL(); f_101E85D(c); RELOAD();
L_102781E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x102782Au; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_102782B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102782B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_102782F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102782F:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x1027837u; SPILL(); f_10270B8(c); RELOAD();
    SPILL(); rt_int3(c, 0x1027837u);
    { SPILL(); f_1027838(c); return; }
}

void f_1027838(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027838:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027853;
    goto L_1027843;
L_1027843:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027850u; SPILL(); f_10277A6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1027853:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_102785F;
    goto L_102785C;
L_102785C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1027862;
L_102785F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
L_1027862:
    esp -= 4; M32(esp) = 0x1027867u; SPILL(); f_101E86B(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027875u; SPILL(); f_102722D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027896u; SPILL(); f_102748B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10278A4;
    goto L_102789D;
L_102789D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10278A4u; SPILL(); f_101E824(c); RELOAD();
L_10278A4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10278A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10278A6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x80000003u, &f);
    if (f.zf) goto L_10279AA;
    goto L_10278BE;
L_10278BE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10278C4u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x80u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027914;
    goto L_10278CD;
L_10278CD:
    esp -= 4; M32(esp) = 0x10278D2u; SPILL(); f_1021808(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x80u));
    esp -= 4; M32(esp) = 0x10278DDu; SPILL(); f_102161B(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1027914;
    goto L_10278E1;
L_10278E1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_1027914;
    goto L_10278EA;
L_10278EA:
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_1027914;
    goto L_10278F1;
L_10278F1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027909u; SPILL(); f_101E928(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10279A9;
    goto L_1027914;
L_1027914:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027922;
    goto L_102791D;
L_102791D:
    esp -= 4; M32(esp) = 0x1027922u; SPILL(); f_1027104(c); RELOAD();
L_1027922:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027937u; SPILL(); f_101EA9E(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.cf) goto L_10279A9;
    goto L_1027942;
L_1027942:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1027949:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFF4u));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_1027997;
    goto L_1027950;
L_1027950:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027997;
    goto L_1027955;
L_1027955:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_102796A;
    goto L_1027964;
L_1027964:
    (void)sub8(TL8((uint32_t)(edx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1027997;
    goto L_102796A;
L_102796A:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1027997;
    goto L_1027972;
L_1027972:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102798Eu; SPILL(); f_1027838(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1027997:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_1027949;
    goto L_10279A8;
L_10279A8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_10279A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_10279AA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_10279AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10279AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_10279D2;
    goto L_10279CC;
L_10279CC:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x8u)));
    goto L_10279D5;
L_10279D2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
L_10279D5:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_10279E1;
    goto L_10279DD;
L_10279DD:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_10279E6;
    goto L_10279E1;
L_10279E1:
    esp -= 4; M32(esp) = 0x10279E6u; SPILL(); f_1027104(c); RELOAD();
L_10279E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1027CDE;
    goto L_10279F6;
L_10279F6:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    ebx = (uint32_t)((uint32_t)0x19930520u);
    if (!f.zf) goto L_1027B2E;
    goto L_1027A05;
L_1027A05:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1027A1E;
    goto L_1027A0C;
L_1027A0C:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027A1E;
    goto L_1027A13;
L_1027A13:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1027B2E;
    goto L_1027A1E;
L_1027A1E:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027B2E;
    goto L_1027A28;
L_1027A28:
    esp -= 4; M32(esp) = 0x1027A2Du; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x88u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027D1D;
    goto L_1027A3A;
L_1027A3A:
    esp -= 4; M32(esp) = 0x1027A3Fu; SPILL(); f_1021808(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1027A4Du; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1027A5Eu; SPILL(); f_102C97F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1027A69;
    goto L_1027A64;
L_1027A64:
    esp -= 4; M32(esp) = 0x1027A69u; SPILL(); f_1027104(c); RELOAD();
L_1027A69:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1027A93;
    goto L_1027A6D;
L_1027A6D:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1027A93;
    goto L_1027A73;
L_1027A73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1027A88;
    goto L_1027A7A;
L_1027A7A:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027A88;
    goto L_1027A81;
L_1027A81:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1027A93;
    goto L_1027A88;
L_1027A88:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027A93;
    goto L_1027A8E;
L_1027A8E:
    esp -= 4; M32(esp) = 0x1027A93u; SPILL(); f_1027104(c); RELOAD();
L_1027A93:
    esp -= 4; M32(esp) = 0x1027A98u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027B2E;
    goto L_1027AA5;
L_1027AA5:
    esp -= 4; M32(esp) = 0x1027AAAu; SPILL(); f_1021808(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esp -= 4; M32(esp) = 0x1027AB5u; SPILL(); f_1021808(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1027AC5u; SPILL(); f_10273CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1027B26;
    goto L_1027ACA;
L_1027ACA:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1027AED;
    goto L_1027AD0;
L_1027AD0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax + 0x4u)));
    { uint32_t v_ = 0x103C5E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027AE1u; SPILL(); f_101C1B5(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1027AF2;
    goto L_1027AE5;
L_1027AE5:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_1027AD0;
    goto L_1027AED;
L_1027AED:
    esp -= 4; M32(esp) = 0x1027AF2u; SPILL(); f_10270B8(c); RELOAD();
L_1027AF2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027AFCu; SPILL(); f_102734E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x10338A8u);
    esp -= 4; M32(esp) = 0x1027B11u; SPILL(); f_101F3CB(c); RELOAD();
    { uint32_t v_ = 0x1035C64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x10338A0u);
    esp -= 4; M32(esp) = 0x1027B26u; SPILL(); f_101F489(c); RELOAD();
L_1027B26:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
L_1027B2E:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_1027CDB;
    goto L_1027B36;
L_1027B36:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1027CDB;
    goto L_1027B40;
L_1027B40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1027B59;
    goto L_1027B47;
L_1027B47:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_1027B59;
    goto L_1027B4E;
L_1027B4E:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_1027CDB;
    goto L_1027B59;
L_1027B59:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1027C42;
    goto L_1027B66;
L_1027B66:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027B7Au; SPILL(); f_101EA9E(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (!f.cf) goto L_1027C42;
    goto L_1027B89;
L_1027B89:
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1027B8F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027C2A;
    goto L_1027BA0;
L_1027BA0:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xFFFFFFF4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027C2A;
    goto L_1027BA9;
L_1027BA9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1027C2A;
    goto L_1027BB8;
L_1027BB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1027BED;
    goto L_1027BCA;
L_1027BCA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1027BDBu; SPILL(); f_102717F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1027BFC;
    goto L_1027BE2;
L_1027BE2:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027BCA;
    goto L_1027BED;
L_1027BED:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1027BB8;
    goto L_1027BFA;
L_1027BFA:
    goto L_1027C2A;
L_1027BFC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1027C21u; SPILL(); f_1027838(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1027C2A:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_1027B8F;
    goto L_1027C3F;
L_1027C3F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1027C42:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1027C52;
    goto L_1027C48;
L_1027C48:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027C50u; SPILL(); f_102734E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1027C52:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1027D0A;
    goto L_1027C5C;
L_1027C5C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_1027D0A;
    goto L_1027C6E;
L_1027C6E:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1027D0A;
    goto L_1027C79;
L_1027C79:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027C7Fu; SPILL(); f_10273CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1027D0A;
    goto L_1027C88;
L_1027C88:
    esp -= 4; M32(esp) = 0x1027C8Du; SPILL(); f_1021808(c); RELOAD();
    esp -= 4; M32(esp) = 0x1027C92u; SPILL(); f_1021808(c); RELOAD();
    esp -= 4; M32(esp) = 0x1027C97u; SPILL(); f_1021808(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1027CA2u; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1027CB7;
    goto L_1027CB2;
L_1027CB2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    goto L_1027CBA;
L_1027CB7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
L_1027CBA:
    esp -= 4; M32(esp) = 0x1027CBFu; SPILL(); f_101E86B(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027CD0u; SPILL(); f_102722D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027CDBu; SPILL(); f_1027442(c); RELOAD();
L_1027CDB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1027CDE:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1027D0A;
    goto L_1027CE4;
L_1027CE4:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1027AED;
    goto L_1027CEE;
L_1027CEE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027D07u; SPILL(); f_10278A6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1027D0A:
    esp -= 4; M32(esp) = 0x1027D0Fu; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027D1D;
    goto L_1027D18;
L_1027D18:
    esp -= 4; M32(esp) = 0x1027D1Du; SPILL(); f_1027104(c); RELOAD();
L_1027D1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1027D22(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027D22:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1027D32u; SPILL(); f_101F459(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x10338A0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1027D3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027D3F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027D4Cu; SPILL(); f_1021808(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x20Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    esi = (uint32_t)((uint32_t)0x1FFFFFFFu);
    ebx = (uint32_t)((uint32_t)0x19930522u);
    if (!f.zf) goto L_1027D8A;
    goto L_1027D6A;
L_1027D6A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1027D8A;
    goto L_1027D70;
L_1027D70:
    (void)sub32(edx, (uint32_t)0x80000026u, &f);
    if (f.zf) goto L_1027D8A;
    goto L_1027D78;
L_1027D78:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_1027D8A;
    goto L_1027D80;
L_1027D80:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x20u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1027E1D;
    goto L_1027D8A;
L_1027D8A:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x66u), &f);
    if (f.zf) goto L_1027DB3;
    goto L_1027D90;
L_1027D90:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027E1D;
    goto L_1027D9A;
L_1027D9A:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027E1D;
    goto L_1027DA0;
L_1027DA0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027DAEu; SPILL(); f_102722D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1027E1D;
L_1027DB3:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1027DCB;
    goto L_1027DB9;
L_1027DB9:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_1027E1D;
    goto L_1027DC5;
L_1027DC5:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1027E1D;
    goto L_1027DCB;
L_1027DCB:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_1027E01;
    goto L_1027DCF;
L_1027DCF:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_1027E01;
    goto L_1027DD5;
L_1027DD5:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_1027E01;
    goto L_1027DDA;
L_1027DDA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1027E01;
    goto L_1027DE4;
L_1027DE4:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1027DFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1027E20;
L_1027E01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027E1Au; SPILL(); f_10279AD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1027E1D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1027E20:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1027E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1027E53u; SPILL(); f_102B3CC(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1027E57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ebx = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_1027E6F;
    goto L_1027E6A;
L_1027E6A:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1027E6F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027E75u; SPILL(); f_102B3CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 16; SPILL(); return;
}

void f_1027E7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1027E7C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x1027E8Bu; SPILL(); f_101D0C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_1027EBD;
    goto L_1027EB6;
L_1027EB6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102856B;
L_1027EBD:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1027EE0;
    goto L_1027EC1;
L_1027EC1:
    esp -= 4; M32(esp) = 0x1027EC6u; SPILL(); f_1021D29(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1027ECDu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1027ED8u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102856B;
L_1027EE0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x1070B20u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1027F15;
    goto L_1027F10;
L_1027F10:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1027F3C;
    goto L_1027F15;
L_1027F15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1027F3C;
    goto L_1027F1F;
L_1027F1F:
    esp -= 4; M32(esp) = 0x1027F24u; SPILL(); f_1021D29(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1027F2Cu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1027F37u; SPILL(); f_1021CC4(c); RELOAD();
    goto L_1028559;
L_1027F3C:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1027F52;
    goto L_1027F43;
L_1027F43:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027F4Fu; SPILL(); f_102C753(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1027F52:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1027F58u; SPILL(); f_102A470(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10281FA;
    goto L_1027F61;
L_1027F61:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_10281FA;
    goto L_1027F6E;
L_1027F6E:
    esp -= 4; M32(esp) = 0x1027F73u; SPILL(); f_1021808(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1030040u)); esp -= 4; M32(esp) = 0x1027F92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_10281FC;
    goto L_1027F9C;
L_1027F9C:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1027FAC;
    goto L_1027FA0;
L_1027FA0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_10281FC;
    goto L_1027FAC;
L_1027FAC:
    { uint32_t t_ = TL32((uint32_t)(0x1030044u)); esp -= 4; M32(esp) = 0x1027FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_10284F2;
    goto L_1027FCF;
L_1027FCF:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_1027FD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_102814A;
    goto L_1027FE3;
L_1027FE3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1028018;
    goto L_1028003;
L_1028003:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1028063;
L_1028018:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1028021u; SPILL(); f_1023967(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1028060;
    goto L_1028026;
L_1028026:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_10281E1;
    goto L_102803C;
L_102803C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102804Bu; SPILL(); f_102CB0D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10284E9;
    goto L_1028057;
L_1028057:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_102807B;
L_1028060:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1028063:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102806Fu; SPILL(); f_102CB0D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10284E9;
    goto L_102807B;
L_102807B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0x103007Cu)); esp -= 4; M32(esp) = 0x10280A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10284E9;
    goto L_10280AC;
L_10280AC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x10280CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10284DD;
    goto L_10280D3;
L_10280D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_10284E9;
    goto L_10280F3;
L_10280F3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10281CD;
    goto L_1028100;
L_1028100:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x1028124u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10284DD;
    goto L_102812C;
L_102812C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_10284E9;
    goto L_1028139;
L_1028139:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_10281CD;
L_102814A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1028152;
    goto L_102814E;
L_102814E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1028173;
    goto L_1028152;
L_1028152:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_1028173:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_102817B;
    goto L_1028177;
L_1028177:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_10281CD;
    goto L_102817B;
L_102817B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1028186u; SPILL(); f_102C9B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_10284DD;
    goto L_1028194;
L_1028194:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10281CD;
    goto L_10281A4;
L_10281A4:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10281B3u; SPILL(); f_102C9B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_10284DD;
    goto L_10281C1;
L_10281C1:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_10281CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_1027FD5;
    goto L_10281DC;
L_10281DC:
    goto L_10284E9;
L_10281E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_10284E9;
L_10281FA:
    ecx = (uint32_t)(logic32(0, &f));
L_10281FC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_10284AA;
    goto L_1028209;
L_1028209:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_10282C4;
    goto L_102821C;
L_102821C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1028528;
    goto L_102822B;
L_102822B:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_102823B:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1028266;
    goto L_1028240;
L_1028240:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_102825A;
    goto L_102824F;
L_102824F:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_102825A:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_102823B;
    goto L_1028266;
L_1028266:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x1028292u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10284DD;
    goto L_102829A;
L_102829A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_10284E9;
    goto L_10282AE;
L_10282AE:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_102822B;
    goto L_10282BF;
L_10282BF:
    goto L_10284E9;
L_10282C4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_102839E;
    goto L_10282D1;
L_10282D1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1028528;
    goto L_10282E0;
L_10282E0:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_10282F8:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1028340;
    goto L_10282FD;
L_10282FD:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1028329;
    goto L_102830F;
L_102830F:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_1028329:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_10282F8;
    goto L_1028340;
L_1028340:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x102836Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10284DD;
    goto L_1028374;
L_1028374:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_10284E9;
    goto L_1028388;
L_1028388:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_10282E0;
    goto L_1028399;
L_1028399:
    goto L_10284E9;
L_102839E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1028528;
    goto L_10283B3;
L_10283B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_10283CF:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_102840F;
    goto L_10283D4;
L_10283D4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_10283F8;
    goto L_10283EA;
L_10283EA:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_10283F8:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_10283CF;
    goto L_102840F;
L_102840F:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103007Cu)); esp -= 4; M32(esp) = 0x102843Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_10284DD;
    goto L_1028446;
L_1028446:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x102846Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102847D;
    goto L_1028471;
L_1028471:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1028446;
    goto L_102847B;
L_102847B:
    goto L_1028489;
L_102847D:
    { uint32_t t_ = TL32((uint32_t)(0x1030110u)); esp -= 4; M32(esp) = 0x1028483u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_1028489:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_10284E9;
    goto L_102848D;
L_102848D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_10283B3;
    goto L_10284A8;
L_10284A8:
    goto L_10284E9;
L_10284AA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301C4u)); esp -= 4; M32(esp) = 0x10284C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10284DD;
    goto L_10284C8;
L_10284C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_10284E9;
L_10284DD:
    { uint32_t t_ = TL32((uint32_t)(0x1030110u)); esp -= 4; M32(esp) = 0x10284E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_10284E9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102855E;
    goto L_10284F2;
L_10284F2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1028528;
    goto L_10284FB;
L_10284FB:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_102851A;
    goto L_1028506;
L_1028506:
    esp -= 4; M32(esp) = 0x102850Bu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1028516u; SPILL(); f_1021D29(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_1028559;
L_102851A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1028525u; SPILL(); f_1021D3C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1028559;
L_1028528:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1028546;
    goto L_1028537;
L_1028537:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_1028546;
    goto L_1028542;
L_1028542:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102856A;
L_1028546:
    esp -= 4; M32(esp) = 0x102854Bu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x1028556u; SPILL(); f_1021D29(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_1028559:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102856A;
L_102855E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_102856A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_102856B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1028577u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


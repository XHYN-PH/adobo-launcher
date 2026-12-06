#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E1810E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1810E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE18121u; SPILL(); f_E112A9(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18142u; SPILL(); f_E17F27(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E18152;
    goto L_E1814B;
L_E1814B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E18152:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1820E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1820E:
    TS32((uint32_t)(0xE2BD04u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2BD04u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_E18216(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18216:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24838u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18222u; SPILL(); f_E13F70(c); RELOAD();
    esp -= 4; M32(esp) = 0xE18227u; SPILL(); f_E17BF5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18244;
    goto L_E1822E;
L_E1822E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE18234u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E1823D;
L_E1823D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_E18244:
    esp -= 4; M32(esp) = 0xE18249u; SPILL(); f_E16C78(c); RELOAD();
    esp -= 4; M32(esp) = 0xE1824Eu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E18236(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18236:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_E1823A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1823A:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE18249u; SPILL(); f_E16C78(c); RELOAD();
    esp -= 4; M32(esp) = 0xE1824Eu; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E1824F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1824F:
    { uint32_t v_ = 0xE18216u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20108u)); esp -= 4; M32(esp) = 0xE1825Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE2BB6Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_E18260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18260:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE2BB70u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BB74u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BB78u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2BB7Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1827E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1827E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE22C9Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E1828D:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_E182A1;
    goto L_E18292;
L_E18292:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_E1828D;
    goto L_E182A1;
L_E182A1:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E182B1;
    goto L_E182AC;
L_E182AC:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_E182B3;
    goto L_E182B1;
L_E182B1:
    eax = (uint32_t)(logic32(0, &f));
L_E182B3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E182B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E182B5:
    { uint32_t v_ = TL32((uint32_t)(0xE2BB78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE182C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_E182C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E182C2:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24858u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE182CEu; SPILL(); f_E13F70(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E18329;
    goto L_E182DE;
L_E182DE:
    if (f.zf) goto L_E182F5;
    goto L_E182E0;
L_E182E0:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1830B;
    goto L_E182E9;
L_E182E9:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E182F5;
    goto L_E182ED;
L_E182ED:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_E1834A;
    goto L_E182F1;
L_E182F1:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_E18338;
    goto L_E182F5;
L_E182F5:
    esp -= 4; M32(esp) = 0xE182FAu; SPILL(); f_E17B7C(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E18317;
    goto L_E18303;
L_E18303:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E1845F;
L_E1830B:
    esi = (uint32_t)((uint32_t)0xE2BB70u);
    eax = (uint32_t)(TL32((uint32_t)(0xE2BB70u)));
    goto L_E1836C;
L_E18317:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE18321u; SPILL(); f_E1827E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_E1837A;
L_E18329:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_E18362;
    goto L_E18330;
L_E18330:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_E18356;
    goto L_E18335;
L_E18335:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1834A;
    goto L_E18338;
L_E18338:
    esp -= 4; M32(esp) = 0xE1833Du; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE18348u; SPILL(); f_E11834(c); RELOAD();
    goto L_E18303;
L_E1834A:
    esi = (uint32_t)((uint32_t)0xE2BB78u);
    eax = (uint32_t)(TL32((uint32_t)(0xE2BB78u)));
    goto L_E1836C;
L_E18356:
    esi = (uint32_t)((uint32_t)0xE2BB74u);
    eax = (uint32_t)(TL32((uint32_t)(0xE2BB74u)));
    goto L_E1836C;
L_E18362:
    esi = (uint32_t)((uint32_t)0xE2BB7Cu);
    eax = (uint32_t)(TL32((uint32_t)(0xE2BB7Cu)));
L_E1836C:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20104u)); esp -= 4; M32(esp) = 0xE1837Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1837A:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_E1845F;
    goto L_E18389;
L_E18389:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_E18395;
    goto L_E1838E;
L_E1838E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18395u; SPILL(); f_E11ADD(c); RELOAD();
L_E18395:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_E183A1;
    goto L_E1839A;
L_E1839A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE183A0u; SPILL(); f_E13F34(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E183A1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_E183B5;
    goto L_E183AB;
L_E183AB:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_E183B5;
    goto L_E183B0;
L_E183B0:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_E183D0;
    goto L_E183B5;
L_E183B5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E18401;
    goto L_E183C3;
L_E183C3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_E183D0:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E18401;
    goto L_E183D5;
L_E183D5:
    ecx = (uint32_t)(TL32((uint32_t)(0xE22C90u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_E183DE:
    ecx = (uint32_t)(TL32((uint32_t)(0xE22C94u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0xE22C90u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_E18408;
    goto L_E183EF;
L_E183EF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_E183DE;
L_E18401:
    esp -= 4; M32(esp) = 0xE18406u; SPILL(); f_E17A45(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_E18408:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE18414u; SPILL(); f_E18429(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E18438;
    goto L_E18419;
L_E18419:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0xE18420u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1843C;
L_E18438:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0xE1843Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1843C:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_E1844C;
    goto L_E18442;
L_E18442:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_E1844C;
    goto L_E18447;
L_E18447:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_E1845D;
    goto L_E1844C;
L_E1844C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E1845D;
    goto L_E18457;
L_E18457:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_E1845D:
    eax = (uint32_t)(logic32(0, &f));
L_E1845F:
    esp -= 4; M32(esp) = 0xE18464u; SPILL(); f_E13FB5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E18423(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18423:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18437;
    goto L_E1842F;
L_E1842F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18436u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E18437:
    esp += 4; SPILL(); return;
}

void f_E18429(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18429:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18437;
    goto L_E1842F;
L_E1842F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18436u; SPILL(); f_E13E5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E18437:
    esp += 4; SPILL(); return;
}

void f_E18465(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18465:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE2BB84u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18474(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18474:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE2BB88u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18483(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18483:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xE24490u);
    esi = (uint32_t)((uint32_t)0xE24490u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_E184A6;
    goto L_E18497;
L_E18497:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1849F;
    goto L_E1849D;
L_E1849D:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE1849Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E1849F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_E18497;
    goto L_E184A6;
L_E184A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E184A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E184A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xE24498u);
    esi = (uint32_t)((uint32_t)0xE24498u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_E184CC;
    goto L_E184BD;
L_E184BD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E184C5;
    goto L_E184C3;
L_E184C3:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE184C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E184C5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_E184BD;
    goto L_E184CC;
L_E184CC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E184D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E184D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_E184E6;
    goto L_E184E2;
L_E184E2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E184E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_E184E2;
    goto L_E184F3;
L_E184F3:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18510:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x18u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E1854D;
    goto L_E18532;
L_E18532:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_E18535:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_E18545;
    goto L_E1853C;
L_E1853C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_E1854F;
    goto L_E18545;
L_E18545:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_E18535;
    goto L_E1854D;
L_E1854D:
    eax = (uint32_t)(logic32(0, &f));
L_E1854F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18560:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE24878u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE13FD0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0xE00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE185A6u; SPILL(); f_E184D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18601;
    goto L_E185AD;
L_E185AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xE00000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE185C0u; SPILL(); f_E18510(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18601;
    goto L_E185C7;
L_E185C7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E18601:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E185EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E185EB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_E185FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E185FE:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E1861C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1861C:
    (void)sub32(TL32((uint32_t)(0xE2BE38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1862A;
    goto L_E18625;
L_E18625:
    esp -= 4; M32(esp) = 0xE1862Au; SPILL(); f_E176EE(c); RELOAD();
L_E1862A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE2B07Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E18650;
    goto L_E18638;
L_E18638:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E186D1;
L_E18640:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_E18645;
    goto L_E18644;
L_E18644:
    edi = (uint32_t)(inc32(edi, &f));
L_E18645:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1864Bu; SPILL(); f_E13BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
L_E18650:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E18640;
    goto L_E18656;
L_E18656:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1865Fu; SPILL(); f_E05C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0xE2B054u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E18638;
    goto L_E1866D;
L_E1866D:
    esi = (uint32_t)(TL32((uint32_t)(0xE2B07Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_E186A9;
L_E18676:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1867Cu; SPILL(); f_E13BC0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) goto L_E186A7;
    goto L_E18685;
L_E18685:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1868Du; SPILL(); f_E05C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E186D4;
    goto L_E18695;
L_E18695:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1869Du; SPILL(); f_E13B5C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E186EB;
    goto L_E186A4;
L_E186A4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_E186A7:
    esi = (uint32_t)(add32(esi, ebx, &f));
L_E186A9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E18676;
    goto L_E186AE;
L_E186AE:
    { uint32_t v_ = TL32((uint32_t)(0xE2B07Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE186B9u; SPILL(); f_E05B90(c); RELOAD();
    TS32((uint32_t)(0xE2B07Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2B07Cu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(0xE2BE2Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_E186CF:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E186D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E186D4:
    { uint32_t v_ = TL32((uint32_t)(0xE2B054u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE186DFu; SPILL(); f_E05B90(c); RELOAD();
    TS32((uint32_t)(0xE2B054u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2B054u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E186CF;
L_E186EB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE186F7u; SPILL(); f_E117E2(c); RELOAD();
    SPILL(); rt_int3(c, 0xE186F7u);
    { SPILL(); f_E186F8(c); return; }
}

void f_E186F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E186F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_E18720;
    goto L_E18717;
L_E18717:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_E18720:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_E18723:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_E18738;
    goto L_E18728;
L_E18728:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x22u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_E18774;
L_E18738:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E18746;
    goto L_E1873E;
L_E1873E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_E18746:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    esp -= 4; M32(esp) = 0xE18752u; SPILL(); f_E16F55(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1876A;
    goto L_E18757;
L_E18757:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18769;
    goto L_E1875F;
L_E1875F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_E18769:
    esi = (uint32_t)(inc32(esi, &f));
L_E1876A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_E187A6;
    goto L_E18774;
L_E18774:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E18723;
    goto L_E1877A;
L_E1877A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E18784;
    goto L_E1877F;
L_E1877F:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_E18723;
    goto L_E18784;
L_E18784:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E1878C;
    goto L_E18788;
L_E18788:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E1878C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
L_E18790:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E18882;
    goto L_E18799;
L_E18799:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E187A3;
    goto L_E1879F;
L_E1879F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_E187A9;
    goto L_E187A3;
L_E187A3:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E18799;
L_E187A6:
    esi = (uint32_t)(dec32(esi, &f));
    goto L_E1878C;
L_E187A9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E18882;
    goto L_E187B2;
L_E187B2:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E187C1;
    goto L_E187B8;
L_E187B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_E187C1:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
L_E187C3:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E187CC;
L_E187CA:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_E187CC:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E187CA;
    goto L_E187D1;
L_E187D1:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_E187FC;
    goto L_E187D6;
L_E187D6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E187FA;
    goto L_E187DB;
L_E187DB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E187ED;
    goto L_E187E1;
L_E187E1:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_E187ED;
    goto L_E187E9;
L_E187E9:
    esi = (uint32_t)(eax);
    goto L_E187FA;
L_E187ED:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_E187FA:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
L_E187FC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E18812;
    goto L_E18800;
L_E18800:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E18809;
    goto L_E18805;
L_E18805:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x5Cu));
    edx = (uint32_t)(inc32(edx, &f));
L_E18809:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E18800;
    goto L_E1880F;
L_E1880F:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_E18812:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E1886D;
    goto L_E18818;
L_E18818:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E18826;
    goto L_E1881E;
L_E1881E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E1886D;
    goto L_E18822;
L_E18822:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_E1886D;
    goto L_E18826;
L_E18826:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E18867;
    goto L_E1882A;
L_E1882A:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E18855;
    goto L_E18832;
L_E18832:
    esp -= 4; M32(esp) = 0xE18837u; SPILL(); f_E16F55(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18849;
    goto L_E1883C;
L_E1883C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_E18849:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_E18862;
L_E18855:
    esp -= 4; M32(esp) = 0xE1885Au; SPILL(); f_E16F55(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18862;
    goto L_E1885F;
L_E1885F:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_E18862:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_E18867:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E187C3;
L_E1886D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E18878;
    goto L_E18871;
L_E18871:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_E18878:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_E18790;
L_E18882:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1888E;
    goto L_E1888B;
L_E1888B:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_E1888E:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E18892(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18892:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0xE2BE38u)), ebx, &f);
    if (!f.zf) goto L_E188AC;
    goto L_E188A7;
L_E188A7:
    esp -= 4; M32(esp) = 0xE188ACu; SPILL(); f_E176EE(c); RELOAD();
L_E188AC:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xE2BB90u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE2BC94u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(0xE20094u)); esp -= 4; M32(esp) = 0xE188C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xE2BE28u)));
    TS32((uint32_t)(0xE2B064u), (uint32_t)(esi));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E188DA;
    goto L_E188D3;
L_E188D3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_E188DD;
    goto L_E188DA;
L_E188DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_E188DD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0xE188EEu; SPILL(); f_E186F8(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_E18945;
    goto L_E188FB;
L_E188FB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_E18945;
    goto L_E18903;
L_E18903:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_E18945;
    goto L_E1890F;
L_E1890F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18915u; SPILL(); f_E05BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E18945;
    goto L_E1891C;
L_E1891C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0xE1892Fu; SPILL(); f_E186F8(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0xE2B048u), (uint32_t)(eax));
    TS32((uint32_t)(0xE2B04Cu), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E18948;
L_E18945:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E18948:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1894D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1894D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20064u)); esp -= 4; M32(esp) = 0xE1895Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_E18969;
    goto L_E18965;
L_E18965:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E189E0;
L_E18969:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_E1897E;
    goto L_E1896E;
L_E1896E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E1896E;
    goto L_E18976;
L_E18976:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E1896E;
    goto L_E1897E;
L_E1897E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xE200D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE18997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E189D6;
    goto L_E1899E;
L_E1899E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE189A4u; SPILL(); f_E05BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E189D6;
    goto L_E189AC;
L_E189AC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE189BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E189CA;
    goto L_E189BE;
L_E189BE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE189C6u; SPILL(); f_E05B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_E189CA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20068u)); esp -= 4; M32(esp) = 0xE189D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_E189DF;
L_E189D6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20068u)); esp -= 4; M32(esp) = 0xE189DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_E189DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E189E0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E189E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E189E4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE189EFu; SPILL(); f_E17B7C(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E18B2B;
    goto L_E189F9;
L_E189F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_E18A02:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_E18A13;
    goto L_E18A06;
L_E18A06:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x90u));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_E18A02;
    goto L_E18A13;
L_E18A13:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_E18A21;
    goto L_E18A1D;
L_E18A1D:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_E18A23;
    goto L_E18A21;
L_E18A21:
    eax = (uint32_t)(logic32(0, &f));
L_E18A23:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18A2E;
    goto L_E18A27;
L_E18A27:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_E18A35;
    goto L_E18A2E;
L_E18A2E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E18B2A;
L_E18A35:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_E18A46;
    goto L_E18A3A;
L_E18A3A:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_E18B2A;
L_E18A46:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_E18B27;
    goto L_E18A4F;
L_E18A4F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_E18B1B;
    goto L_E18A65;
L_E18A65:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E18A68:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + edi + 0x8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x90u, &f);
    if ((f.sf != f.of)) goto L_E18A68;
    goto L_E18A7B;
L_E18A7B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, (uint32_t)0xC000008Eu, &f);
    if (!f.zf) goto L_E18A90;
    goto L_E18A87;
L_E18A87:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x83u));
    goto L_E18B0E;
L_E18A90:
    (void)sub32(eax, (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_E18AA0;
    goto L_E18A97;
L_E18A97:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x81u));
    goto L_E18B0E;
L_E18AA0:
    (void)sub32(eax, (uint32_t)0xC0000091u, &f);
    if (!f.zf) goto L_E18AB0;
    goto L_E18AA7;
L_E18AA7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x84u));
    goto L_E18B0E;
L_E18AB0:
    (void)sub32(eax, (uint32_t)0xC0000093u, &f);
    if (!f.zf) goto L_E18AC0;
    goto L_E18AB7;
L_E18AB7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x85u));
    goto L_E18B0E;
L_E18AC0:
    (void)sub32(eax, (uint32_t)0xC000008Du, &f);
    if (!f.zf) goto L_E18AD0;
    goto L_E18AC7;
L_E18AC7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x82u));
    goto L_E18B0E;
L_E18AD0:
    (void)sub32(eax, (uint32_t)0xC000008Fu, &f);
    if (!f.zf) goto L_E18AE0;
    goto L_E18AD7;
L_E18AD7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x86u));
    goto L_E18B0E;
L_E18AE0:
    (void)sub32(eax, (uint32_t)0xC0000092u, &f);
    if (!f.zf) goto L_E18AF0;
    goto L_E18AE7;
L_E18AE7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Au));
    goto L_E18B0E;
L_E18AF0:
    (void)sub32(eax, (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_E18B00;
    goto L_E18AF7;
L_E18AF7:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Du));
    goto L_E18B0E;
L_E18B00:
    (void)sub32(eax, (uint32_t)0xC00002B4u, &f);
    if (!f.zf) goto L_E18B0E;
    goto L_E18B07;
L_E18B07:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Eu));
L_E18B0E:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE18B15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    goto L_E18B22;
L_E18B1B:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE18B22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E18B22:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E18B27:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E18B2A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E18B2B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18B2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18B2E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_E18B4A;
    goto L_E18B3D;
L_E18B3D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18B46u; SPILL(); f_E189E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E18B4A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18B4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18B4E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 16; SPILL(); return;
}

void f_E18B54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18B54:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    ebx = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E18B86;
    goto L_E18B79;
L_E18B79:
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_E18B86;
    goto L_E18B7D;
L_E18B7D:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0xE26A60u), (uint32_t)(eax));
    goto L_E18BEB;
L_E18B86:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20058u)); esp -= 4; M32(esp) = 0xE18B91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    { uint32_t t_ = TL32((uint32_t)(0xE200E0u)); esp -= 4; M32(esp) = 0xE18B9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0xE200D8u)); esp -= 4; M32(esp) = 0xE18BA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0xE2005Cu)); esp -= 4; M32(esp) = 0xE18BADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20060u)); esp -= 4; M32(esp) = 0xE18BB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_E18BCC;
    goto L_E18BC5;
L_E18BC5:
    esi = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_E18BDC;
L_E18BCC:
    (void)logic32((uint32_t)(ebx & esi), &f);
    if (!f.zf) goto L_E18BDC;
    goto L_E18BD0;
L_E18BD0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
L_E18BDC:
    TS32((uint32_t)(0xE26A5Cu), (uint32_t)(esi));
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(0xE26A60u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E18BEB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E18BEF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18BEF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18BFEu; SPILL(); f_E15791(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18C04u; SPILL(); f_E1B4C8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18C86;
    goto L_E18C0A;
L_E18C0A:
    esp -= 4; M32(esp) = 0xE18C0Fu; SPILL(); f_E10F9A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_E18C1A;
    goto L_E18C16;
L_E18C16:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E18C29;
L_E18C1A:
    esp -= 4; M32(esp) = 0xE18C1Fu; SPILL(); f_E10F9A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_E18C86;
    goto L_E18C26;
L_E18C26:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E18C29:
    TS32((uint32_t)(0xE2B03Cu), (uint32_t)(inc32(TL32((uint32_t)(0xE2B03Cu)), &f)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_E18C86;
    goto L_E18C38;
L_E18C38:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0xE2BC98u));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1000u);
    if (!f.zf) goto L_E18C6B;
    goto L_E18C4B;
L_E18C4B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18C51u; SPILL(); f_E05BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18C6B;
    goto L_E18C58;
L_E18C58:
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_E18C78;
L_E18C6B:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_E18C78:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x1102u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_E18C88;
L_E18C86:
    eax = (uint32_t)(logic32(0, &f));
L_E18C88:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18C8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18C8B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18CBD;
    goto L_E18C96;
L_E18C96:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_E18CBC;
    goto L_E18CA3;
L_E18CA3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18CA9u; SPILL(); f_E157E8(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFEEFFu), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E18CBC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E18CBD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18CBF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18CBF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E18CD4;
    goto L_E18CCD;
L_E18CCD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E18CE9;
    goto L_E18CD4;
L_E18CD4:
    esp -= 4; M32(esp) = 0xE18CD9u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_E18CDE:
    esp -= 4; M32(esp) = 0xE18CE3u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(esi);
L_E18CE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E18CE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18CF5;
    goto L_E18CF0;
L_E18CF0:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_E18CD4;
L_E18CF5:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_E18CF9:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_E18D0B;
    goto L_E18D08;
L_E18D08:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_E18CF9;
    goto L_E18D0B;
L_E18D0B:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E18CE5;
    goto L_E18D11;
L_E18D11:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0xE18D19u; SPILL(); f_E13D71(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_E18CDE;
}

void f_E18D22(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18D22:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_E18D40;
    goto L_E18D2E;
L_E18D2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E18D31:
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_E18D40;
    goto L_E18D37;
L_E18D37:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_E18D31;
    goto L_E18D40;
L_E18D40:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18D42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18D42:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE18D55u; SPILL(); f_E112A9(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E18D78;
    goto L_E18D71;
L_E18D71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E18D78:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E18D7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18D7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18D89u; SPILL(); f_E18D42(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E18D8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18D8D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xE18DA1u; SPILL(); f_E112A9(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_E18DBD;
    goto L_E18DAE;
L_E18DAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_E18E32;
L_E18DBD:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18DD6u; SPILL(); f_E18D42(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18DEE;
    goto L_E18DDC;
L_E18DDC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E18DF8;
L_E18DEE:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_E18DF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18E17u; SPILL(); f_E1CF18(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18E2E;
    goto L_E18E1E;
L_E18E1E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E18E2A;
    goto L_E18E23;
L_E18E23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E18E2A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E18E42;
L_E18E2E:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E18E32:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E18E42;
    goto L_E18E3B;
L_E18E3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E18E42:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E18E45(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18E45:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_E18E5A;
    goto L_E18E56;
L_E18E56:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E18E5A:
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.cf) goto L_E18E75;
    goto L_E18E65;
L_E18E65:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xE27950u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    goto L_E18E92;
L_E18E75:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20054u)); esp -= 4; M32(esp) = 0xE18E87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18E8E;
    goto L_E18E8B;
L_E18E8B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & eax), &f));
L_E18E8E:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E18E92:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E18E9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E18E9A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18EAE;
    goto L_E18EAC;
L_E18EAC:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_E18EAE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E18EC9;
    goto L_E18EB2;
L_E18EB2:
    esp -= 4; M32(esp) = 0xE18EB7u; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE18EC2u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_E19059;
L_E18EC9:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18EDB;
    goto L_E18ECF;
L_E18ECF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_E18EB2;
    goto L_E18ED5;
L_E18ED5:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E18EB2;
    goto L_E18EDB;
L_E18EDB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E18EE4:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0xE18EF1u; SPILL(); f_E18E45(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18EE4;
    goto L_E18EF7;
L_E18EF7:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_E18F03;
    goto L_E18EFD;
L_E18EFD:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x2u), &f));
    goto L_E18F09;
L_E18F03:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_E18F0F;
    goto L_E18F09;
L_E18F09:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_E18F0F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E18F42;
    goto L_E18F15;
L_E18F15:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18F1Bu; SPILL(); f_E1D6C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E18F29;
    goto L_E18F20;
L_E18F20:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    goto L_E18F67;
L_E18F29:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_E18F3B;
    goto L_E18F31;
L_E18F31:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_E18F3B;
    goto L_E18F36;
L_E18F36:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_E18F67;
L_E18F3B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
L_E18F42:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_E18F67;
    goto L_E18F48;
L_E18F48:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18F4Eu; SPILL(); f_E1D6C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E18F67;
    goto L_E18F53;
L_E18F53:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_E18F60;
    goto L_E18F5B;
L_E18F5B:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_E18F67;
    goto L_E18F60;
L_E18F60:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_E18F67:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
L_E18F74:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE18F7Au; SPILL(); f_E1D6C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E18FA9;
    goto L_E18F80;
L_E18F80:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E18F8E;
    goto L_E18F88;
L_E18F88:
    (void)sub16(((uint16_t)esi), (uint16_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_E18F97;
    goto L_E18F8E;
L_E18F8E:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_E18FC8;
    goto L_E18F97;
L_E18F97:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_E18FA6;
    goto L_E18FA3;
L_E18FA3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_E18FA6:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
L_E18FA9:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_E18FC8;
    goto L_E18FAE;
L_E18FAE:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_E18FE1;
    goto L_E18FB7;
L_E18FB7:
    if (!f.zf) goto L_E18FBE;
    goto L_E18FB9;
L_E18FB9:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_E18FE1;
    goto L_E18FBE;
L_E18FBE:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E18FED;
    goto L_E18FC8;
L_E18FC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_E18FF8;
    goto L_E18FD2;
L_E18FD2:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E18FDB;
    goto L_E18FD8;
L_E18FD8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E18FDB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_E19042;
L_E18FE1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_E18FED:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_E18F74;
L_E18FF8:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_E1901C;
    goto L_E19001;
L_E19001:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E19042;
    goto L_E19005;
L_E19005:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_E19013;
    goto L_E1900A;
L_E1900A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_E1901C;
    goto L_E19013;
L_E19013:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E19042;
    goto L_E19017;
L_E19017:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_E19042;
    goto L_E1901C;
L_E1901C:
    esp -= 4; M32(esp) = 0xE19021u; SPILL(); f_E13D71(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_E19033;
    goto L_E1902D;
L_E1902D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E19042;
L_E19033:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_E19042:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E1904D;
    goto L_E1904B;
L_E1904B:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_E1904D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_E19056;
    goto L_E19053;
L_E19053:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_E19056:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E19059:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1905C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1905C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE19071u; SPILL(); f_E18E9A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E19076(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E19076:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE190AEu; SPILL(); f_E1911D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E190C5;
    goto L_E190B8;
L_E190B8:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_E190F5;
L_E190C5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE190D2u; SPILL(); f_E1D860(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_E190DF;
    goto L_E190DA;
L_E190DA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E190E4;
    goto L_E190DF;
L_E190DF:
    ebx = (uint32_t)((uint32_t)0x80u);
L_E190E4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E190EF;
    goto L_E190EA;
L_E190EA:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E190F5;
    goto L_E190EF;
L_E190EF:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_E190F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE1911Bu; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E1911D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E1911D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_E1917C;
    goto L_E19165;
L_E19165:
    esp -= 4; M32(esp) = 0xE1916Au; SPILL(); f_E13D71(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE19175u; SPILL(); f_E11834(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_E197B8;
L_E1917C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_E19182:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E19194;
    goto L_E19188;
L_E19188:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_E19194;
    goto L_E1918C;
L_E1918C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E19194;
    goto L_E19190;
L_E19190:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_E19197;
    goto L_E19194;
L_E19194:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_E19182;
L_E19197:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_E1919A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E193C2;
    goto L_E191A6;
L_E191A6:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE197C9u)); goto L_dispatch; }
L_E191AD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E191BB;
    goto L_E191B5;
L_E191B5:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E191B7:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E1919A;
L_E191BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E191D1;
    goto L_E191CC;
L_E191CC:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E191CE:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1919A;
L_E191D1:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E191F6;
    goto L_E191D9;
L_E191D9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E191EA;
    goto L_E191DD;
L_E191DD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E19362;
    goto L_E191E6;
L_E191E6:
    ecx = (uint32_t)(esi);
    goto L_E1919A;
L_E191EA:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_E1919A;
L_E191F6:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1919A;
L_E191FF:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E191B5;
    goto L_E1920A;
L_E1920A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E1921F;
    goto L_E1921B;
L_E1921B:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E191CE;
L_E1921F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E19245;
    goto L_E19223;
L_E19223:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E19245;
    goto L_E19227;
L_E19227:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E191E6;
    goto L_E1922B;
L_E1922B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E19362;
    goto L_E19233;
L_E19233:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E19241;
    goto L_E19237;
L_E19237:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E19362;
    goto L_E19241;
L_E19241:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E191CE;
L_E19245:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E191CE;
L_E1924A:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E191B5;
    goto L_E19256;
L_E19256:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E191CC;
    goto L_E1926B;
L_E1926B:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E191E6;
    goto L_E19273;
L_E19273:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E1938B;
L_E1927B:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_E1929A;
L_E19280:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1929E;
    goto L_E19284;
L_E19284:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E19294;
    goto L_E1928A;
L_E1928A:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E19297;
L_E19294:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E19297:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E1929A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E19280;
    goto L_E1929E;
L_E1929E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E1921B;
    goto L_E192B3;
L_E192B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E19245;
    goto L_E192B7;
L_E192B7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E19245;
    goto L_E192BB;
L_E192BB:
    goto L_E1922B;
L_E192C0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_E192F2;
    goto L_E192CC;
L_E192CC:
    goto L_E192D4;
L_E192CE:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E192D4:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E192CE;
    goto L_E192D8;
L_E192D8:
    goto L_E192F2;
L_E192DA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E192B3;
    goto L_E192DE;
L_E192DE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E192EF;
    goto L_E192E4;
L_E192E4:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E192EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E192F2:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E192DA;
    goto L_E192F6;
L_E192F6:
    goto L_E192B3;
L_E192F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E19273;
    goto L_E19305;
L_E19305:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E191B7;
L_E1930C:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E19321;
    goto L_E1931A;
L_E1931A:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E191B7;
L_E19321:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E19349;
    goto L_E19329;
L_E19329:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1933D;
    goto L_E1932D;
L_E1932D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E19330:
    if (!f.zf) goto L_E19273;
    goto L_E19336;
L_E19336:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E191CE;
L_E1933D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E1919A;
L_E19349:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E191CE;
L_E19350:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_E19358;
L_E19355:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E19358:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E19355;
    goto L_E1935C;
L_E1935C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E1931A;
    goto L_E19362;
L_E19362:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E1938B;
L_E19365:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E1931A;
    goto L_E1936D;
L_E1936D:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E19330;
L_E19371:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E193BE;
    goto L_E19377;
L_E19377:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_E19349;
    goto L_E19385;
L_E19385:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E1933D;
    goto L_E19389;
L_E19389:
    edx = (uint32_t)(ecx);
L_E1938B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E19772;
    goto L_E1939A;
L_E1939A:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E193B2;
    goto L_E193A2;
L_E193A2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E193AB;
    goto L_E193A8;
L_E193A8:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_E193AB:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_E193B2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E19799;
    goto L_E193BC;
L_E193BC:
    goto L_E19417;
L_E193BE:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E193C2:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E1919A;
    goto L_E193CB;
L_E193CB:
    goto L_E1938B;
L_E193CD:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E193ED;
L_E193D4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E193F8;
    goto L_E193D8;
L_E193D8:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E193F3;
    goto L_E193EA;
L_E193EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E193ED:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E193D4;
    goto L_E193F1;
L_E193F1:
    goto L_E193F8;
L_E193F3:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E193F8:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_E19408;
L_E193FD:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E19362;
    goto L_E19405;
L_E19405:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E19408:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E193FD;
    goto L_E1940C;
L_E1940C:
    goto L_E19362;
L_E19411:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E19417:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E19411;
    goto L_E1941D;
L_E1941D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE1942Du; SPILL(); f_E1E302(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E1943C;
    goto L_E1943A;
L_E1943A:
    eax = (uint32_t)(neg32(eax, &f));
L_E1943C:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E19447;
    goto L_E19444;
L_E19444:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_E19447:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E1944F;
    goto L_E1944C;
L_E1944C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_E1944F:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1977B;
    goto L_E1945A;
L_E1945A:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E19792;
    goto L_E19465;
L_E19465:
    ecx = (uint32_t)((uint32_t)0xE27990u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E19760;
    goto L_E19478;
L_E19478:
    if ((f.sf == f.of)) goto L_E19487;
    goto L_E1947A;
L_E1947A:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE27AF0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E19487:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E19492;
    goto L_E1948C;
L_E1948C:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_E19492:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E19760;
    goto L_E1949B;
L_E1949B:
    goto L_E194A2;
L_E1949D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E194A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E19756;
    goto L_E194BA;
L_E194BA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E194D8;
    goto L_E194CA;
L_E194CA:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E194D8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E19738;
    goto L_E19518;
L_E19518:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E19738;
    goto L_E19521;
L_E19521:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E19738;
    goto L_E1952F;
L_E1952F:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E19546;
    goto L_E19539;
L_E19539:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_E19753;
L_E19546:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E1956C;
    goto L_E1954D;
L_E1954D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E1956C;
    goto L_E19557;
L_E19557:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E1956C;
    goto L_E1955C;
L_E1955C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E1956C;
    goto L_E19561;
L_E19561:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_E19756;
L_E1956C:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E19592;
    goto L_E19571;
L_E19571:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E19592;
    goto L_E1957B;
L_E1957B:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E19592;
    goto L_E19580;
L_E19580:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E19592;
    goto L_E19584;
L_E19584:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_E19756;
L_E19592:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_E1959F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E19600;
    goto L_E195AE;
L_E195AE:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_E195BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E195DC;
    goto L_E195D8;
L_E195D8:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E195E3;
    goto L_E195DC;
L_E195DC:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_E195E3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E195EF;
    goto L_E195EC;
L_E195EC:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E195EF:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E195BB;
    goto L_E19600;
L_E19600:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1959F;
    goto L_E1960F;
L_E1960F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E19651;
    goto L_E1961A;
L_E1961A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E1964C;
    goto L_E19621;
L_E19621:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1961A;
    goto L_E1964C;
L_E1964C:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E1969E;
    goto L_E19651;
L_E19651:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E1969E;
    goto L_E1965C;
L_E1965C:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E19665:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E1966E;
    goto L_E1966B;
L_E1966B:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E1966E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_E19665;
    goto L_E19694;
L_E19694:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E1969E;
    goto L_E19699;
L_E19699:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_E1969E:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E196BA;
    goto L_E196A9;
L_E196A9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E196EE;
    goto L_E196BA;
L_E196BA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E196EB;
    goto L_E196C0;
L_E196C0:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E196E6;
    goto L_E196CA;
L_E196CA:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E196E0;
    goto L_E196D9;
L_E196D9:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E196EE;
L_E196E0:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_E196EE;
L_E196E6:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_E196EE;
L_E196EB:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_E196EE:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E1971B;
    goto L_E196F8;
L_E196F8:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_E19756;
L_E1971B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_E19756;
L_E19738:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_E19753:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_E19756:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E1949D;
    goto L_E19760;
L_E19760:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E197A1;
L_E19772:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_E19799;
L_E1977B:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_E197A1;
L_E19792:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_E19799:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E197A1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E197B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE197C4u; SPILL(); f_E0F74D(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE1911Du: goto L_E1911D; case 0xE19165u: goto L_E19165; case 0xE1917Cu: goto L_E1917C; case 0xE19182u: goto L_E19182; case 0xE19188u: goto L_E19188; case 0xE1918Cu: goto L_E1918C; case 0xE19190u: goto L_E19190; case 0xE19194u: goto L_E19194; case 0xE19197u: goto L_E19197; case 0xE1919Au: goto L_E1919A; case 0xE191A6u: goto L_E191A6; case 0xE191ADu: goto L_E191AD; case 0xE191B5u: goto L_E191B5; case 0xE191B7u: goto L_E191B7; case 0xE191BBu: goto L_E191BB; case 0xE191CCu: goto L_E191CC; case 0xE191CEu: goto L_E191CE; case 0xE191D1u: goto L_E191D1; case 0xE191D9u: goto L_E191D9; case 0xE191DDu: goto L_E191DD; case 0xE191E6u: goto L_E191E6; case 0xE191EAu: goto L_E191EA; case 0xE191F6u: goto L_E191F6; case 0xE191FFu: goto L_E191FF; case 0xE1920Au: goto L_E1920A; case 0xE1921Bu: goto L_E1921B; case 0xE1921Fu: goto L_E1921F; case 0xE19223u: goto L_E19223; case 0xE19227u: goto L_E19227; case 0xE1922Bu: goto L_E1922B; case 0xE19233u: goto L_E19233; case 0xE19237u: goto L_E19237; case 0xE19241u: goto L_E19241; case 0xE19245u: goto L_E19245; case 0xE1924Au: goto L_E1924A; case 0xE19256u: goto L_E19256; case 0xE1926Bu: goto L_E1926B; case 0xE19273u: goto L_E19273; case 0xE1927Bu: goto L_E1927B; case 0xE19280u: goto L_E19280; case 0xE19284u: goto L_E19284; case 0xE1928Au: goto L_E1928A; case 0xE19294u: goto L_E19294; case 0xE19297u: goto L_E19297; case 0xE1929Au: goto L_E1929A; case 0xE1929Eu: goto L_E1929E; case 0xE192B3u: goto L_E192B3; case 0xE192B7u: goto L_E192B7; case 0xE192BBu: goto L_E192BB; case 0xE192C0u: goto L_E192C0; case 0xE192CCu: goto L_E192CC; case 0xE192CEu: goto L_E192CE; case 0xE192D4u: goto L_E192D4; case 0xE192D8u: goto L_E192D8; case 0xE192DAu: goto L_E192DA; case 0xE192DEu: goto L_E192DE; case 0xE192E4u: goto L_E192E4; case 0xE192EFu: goto L_E192EF; case 0xE192F2u: goto L_E192F2; case 0xE192F6u: goto L_E192F6; case 0xE192F8u: goto L_E192F8; case 0xE19305u: goto L_E19305; case 0xE1930Cu: goto L_E1930C; case 0xE1931Au: goto L_E1931A; case 0xE19321u: goto L_E19321; case 0xE19329u: goto L_E19329; case 0xE1932Du: goto L_E1932D; case 0xE19330u: goto L_E19330; case 0xE19336u: goto L_E19336; case 0xE1933Du: goto L_E1933D; case 0xE19349u: goto L_E19349; case 0xE19350u: goto L_E19350; case 0xE19355u: goto L_E19355; case 0xE19358u: goto L_E19358; case 0xE1935Cu: goto L_E1935C; case 0xE19362u: goto L_E19362; case 0xE19365u: goto L_E19365; case 0xE1936Du: goto L_E1936D; case 0xE19371u: goto L_E19371; case 0xE19377u: goto L_E19377; case 0xE19385u: goto L_E19385; case 0xE19389u: goto L_E19389; case 0xE1938Bu: goto L_E1938B; case 0xE1939Au: goto L_E1939A; case 0xE193A2u: goto L_E193A2; case 0xE193A8u: goto L_E193A8; case 0xE193ABu: goto L_E193AB; case 0xE193B2u: goto L_E193B2; case 0xE193BCu: goto L_E193BC; case 0xE193BEu: goto L_E193BE; case 0xE193C2u: goto L_E193C2; case 0xE193CBu: goto L_E193CB; case 0xE193CDu: goto L_E193CD; case 0xE193D4u: goto L_E193D4; case 0xE193D8u: goto L_E193D8; case 0xE193EAu: goto L_E193EA; case 0xE193EDu: goto L_E193ED; case 0xE193F1u: goto L_E193F1; case 0xE193F3u: goto L_E193F3; case 0xE193F8u: goto L_E193F8; case 0xE193FDu: goto L_E193FD; case 0xE19405u: goto L_E19405; case 0xE19408u: goto L_E19408; case 0xE1940Cu: goto L_E1940C; case 0xE19411u: goto L_E19411; case 0xE19417u: goto L_E19417; case 0xE1941Du: goto L_E1941D; case 0xE1943Au: goto L_E1943A; case 0xE1943Cu: goto L_E1943C; case 0xE19444u: goto L_E19444; case 0xE19447u: goto L_E19447; case 0xE1944Cu: goto L_E1944C; case 0xE1944Fu: goto L_E1944F; case 0xE1945Au: goto L_E1945A; case 0xE19465u: goto L_E19465; case 0xE19478u: goto L_E19478; case 0xE1947Au: goto L_E1947A; case 0xE19487u: goto L_E19487; case 0xE1948Cu: goto L_E1948C; case 0xE19492u: goto L_E19492; case 0xE1949Bu: goto L_E1949B; case 0xE1949Du: goto L_E1949D; case 0xE194A2u: goto L_E194A2; case 0xE194BAu: goto L_E194BA; case 0xE194CAu: goto L_E194CA; case 0xE194D8u: goto L_E194D8; case 0xE19518u: goto L_E19518; case 0xE19521u: goto L_E19521; case 0xE1952Fu: goto L_E1952F; case 0xE19539u: goto L_E19539; case 0xE19546u: goto L_E19546; case 0xE1954Du: goto L_E1954D; case 0xE19557u: goto L_E19557; case 0xE1955Cu: goto L_E1955C; case 0xE19561u: goto L_E19561; case 0xE1956Cu: goto L_E1956C; case 0xE19571u: goto L_E19571; case 0xE1957Bu: goto L_E1957B; case 0xE19580u: goto L_E19580; case 0xE19584u: goto L_E19584; case 0xE19592u: goto L_E19592; case 0xE1959Fu: goto L_E1959F; case 0xE195AEu: goto L_E195AE; case 0xE195BBu: goto L_E195BB; case 0xE195D8u: goto L_E195D8; case 0xE195DCu: goto L_E195DC; case 0xE195E3u: goto L_E195E3; case 0xE195ECu: goto L_E195EC; case 0xE195EFu: goto L_E195EF; case 0xE19600u: goto L_E19600; case 0xE1960Fu: goto L_E1960F; case 0xE1961Au: goto L_E1961A; case 0xE19621u: goto L_E19621; case 0xE1964Cu: goto L_E1964C; case 0xE19651u: goto L_E19651; case 0xE1965Cu: goto L_E1965C; case 0xE19665u: goto L_E19665; case 0xE1966Bu: goto L_E1966B; case 0xE1966Eu: goto L_E1966E; case 0xE19694u: goto L_E19694; case 0xE19699u: goto L_E19699; case 0xE1969Eu: goto L_E1969E; case 0xE196A9u: goto L_E196A9; case 0xE196BAu: goto L_E196BA; case 0xE196C0u: goto L_E196C0; case 0xE196CAu: goto L_E196CA; case 0xE196D9u: goto L_E196D9; case 0xE196E0u: goto L_E196E0; case 0xE196E6u: goto L_E196E6; case 0xE196EBu: goto L_E196EB; case 0xE196EEu: goto L_E196EE; case 0xE196F8u: goto L_E196F8; case 0xE1971Bu: goto L_E1971B; case 0xE19738u: goto L_E19738; case 0xE19753u: goto L_E19753; case 0xE19756u: goto L_E19756; case 0xE19760u: goto L_E19760; case 0xE19772u: goto L_E19772; case 0xE1977Bu: goto L_E1977B; case 0xE19792u: goto L_E19792; case 0xE19799u: goto L_E19799; case 0xE197A1u: goto L_E197A1; case 0xE197B8u: goto L_E197B8; default: SPILL(); rt_call(c, jt_); return; }
}


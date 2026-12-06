#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_5843A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5843A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_5843D1;
    goto L_5843CD;
L_5843CD:
    eax = (uint32_t)(logic32(0, &f));
    goto L_584404;
L_5843D1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_5843CD;
    goto L_5843D5;
L_5843D5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5843E3u; SPILL(); f_57F476(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_584409;
    goto L_5843F3;
L_5843F3:
    esp -= 4; M32(esp) = 0x5843F8u; SPILL(); f_5780EF(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x83u, &f);
    if (!f.zf) goto L_58444E;
    goto L_584400;
L_584400:
    eax = (uint32_t)(logic32(0, &f));
L_584402:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_584404:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_584409:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58441Bu; SPILL(); f_57FA8C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_584439;
    goto L_584422;
L_584422:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x1Au, &f);
    if (!f.zf) goto L_584439;
    goto L_584429;
L_584429:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584431u; SPILL(); f_58675E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_58444E;
    goto L_584439;
L_584439:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584444u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_584400;
    goto L_58444E;
L_58444E:
    esp -= 4; M32(esp) = 0x584453u; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_584402;
}

void f_584457(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584457:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58446Du; SPILL(); f_5801B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_584478;
    goto L_584473;
L_584473:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5844A4;
L_584478:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584495u; SPILL(); f_5844C8(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x58449Du; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5844A4:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5844A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5844A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5844C3u; SPILL(); f_583E7D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5844C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5844C8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5844E5u; SPILL(); f_58422B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_584513;
    goto L_5844FA;
L_5844FA:
    esp -= 4; M32(esp) = 0x5844FFu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_584507:
    esp -= 4; M32(esp) = 0x58450Cu; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_5847EA;
L_584513:
    esp -= 4; M32(esp) = 0x584518u; SPILL(); f_5807BC(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_584538;
    goto L_584521;
L_584521:
    esp -= 4; M32(esp) = 0x584526u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x584530u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    goto L_584507;
L_584538:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xCu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edi = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x584571u; SPILL(); f_584196(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xC0000000u);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5845EE;
    goto L_584583;
L_584583:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_5845C3;
    goto L_58458E;
L_58458E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5845C3;
    goto L_584594;
L_584594:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x5845B6u; SPILL(); f_584196(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5845EE;
    goto L_5845C3;
L_5845C3:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5845E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5845E8u; SPILL(); f_5780CC(c); RELOAD();
L_5845E8:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_584507;
L_5845EE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60A8u)); esp -= 4; M32(esp) = 0x5845F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_584640;
    goto L_5845F9;
L_5845F9:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5845FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584607u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0xFEu), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x584628u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_584507;
    goto L_584630;
L_584630:
    esp -= 4; M32(esp) = 0x584635u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    goto L_584507;
L_584640:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_58464C;
    goto L_584645;
L_584645:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    goto L_584656;
L_58464C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    if (!f.zf) goto L_584656;
    goto L_584654;
L_584654:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8u), &f));
L_584656:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x584661u; SPILL(); f_580705(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x1u), &f));
    eax = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x29u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_5846B4;
    goto L_5846A6;
L_5846A6:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5846ADu; SPILL(); f_5843A7(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5846DC;
    goto L_5846B4;
L_5846B4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(esp);
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x5846D3u; SPILL(); f_583F49(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5846EB;
    goto L_5846DA;
L_5846DA:
    esi = (uint32_t)(eax);
L_5846DC:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5846E3u; SPILL(); f_57BBB5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    goto L_5847EA;
L_5846EB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + edx + 0x29u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + edx + 0x2Du))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + edx + 0x2Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + edx + 0x2Du)) ^ ((uint8_t)eax)), &f)));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x48u), &f);
    if (!f.zf) goto L_58474F;
    goto L_584730;
L_584730:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_58474F;
    goto L_584736;
L_584736:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) | (uint8_t)0x20u), &f)));
L_58474F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)0xC0000000u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_5847E8;
    goto L_584763;
L_584763:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5847E8;
    goto L_584769;
L_584769:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x584772u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7FFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x584794u; SPILL(); f_584196(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5847D0;
    goto L_58479E;
L_58479E:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5847A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5847AAu; SPILL(); f_5780CC(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0xFEu), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5847CAu; SPILL(); f_5808CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_5845E8;
L_5847D0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS32((uint32_t)(eax + ecx + 0x18u), (uint32_t)(edx));
L_5847E8:
    eax = (uint32_t)(logic32(0, &f));
L_5847EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5847F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5847F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_58480B;
    goto L_5847FE;
L_5847FE:
    esp -= 4; M32(esp) = 0x584803u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_584843;
L_58480B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_584833;
    goto L_58480F;
L_58480F:
    (void)sub32(ecx, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_584833;
    goto L_584817;
L_584817:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_584833:
    esp -= 4; M32(esp) = 0x584838u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x584843u; SPILL(); f_56B9BB(c); RELOAD();
L_584843:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_584847(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584847:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x659C10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_584861;
    goto L_584857;
L_584857:
    esp -= 4; M32(esp) = 0x58485Cu; SPILL(); f_5868EF(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x659C10u)));
L_584861:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_58486D;
    goto L_584866;
L_584866:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_584888;
L_58486D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61F0u)); esp -= 4; M32(esp) = 0x584880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_584866;
    goto L_584884;
L_584884:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_584888:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58488C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58488C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_5848AF;
    goto L_584899;
L_584899:
    esp -= 4; M32(esp) = 0x58489Eu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_5848A0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5848A8u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_584945;
L_5848AF:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_584899;
    goto L_5848B5;
L_5848B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_5848C3;
    goto L_5848BF;
L_5848BF:
    eax = (uint32_t)(ecx);
    goto L_5848C5;
L_5848C3:
    eax = (uint32_t)(logic32(0, &f));
L_5848C5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_5848D4;
    goto L_5848CB;
L_5848CB:
    esp -= 4; M32(esp) = 0x5848D0u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_5848A0;
L_5848D4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_584899;
    goto L_5848DB;
L_5848DB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x30u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_584902;
    goto L_5848EC;
L_5848EC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5848F5;
    goto L_5848F2;
L_5848F2:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_5848F7;
L_5848F5:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_5848F7:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5848EC;
    goto L_5848FF;
L_5848FF:
    ebx = (uint32_t)((uint32_t)(edx + 0x1u));
L_584902:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_58491B;
    goto L_584909;
L_584909:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_58491B;
    goto L_58490E;
L_58490E:
    goto L_584913;
L_584910:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_584913:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_584910;
    goto L_584919;
L_584919:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_58491B:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_584925;
    goto L_584920;
L_584920:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_584941;
L_584925:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_58492A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_58492A;
    goto L_584931;
L_584931:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58493Eu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_584941:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_584945:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_584948(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584948:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584953u; SPILL(); f_586925(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Fu, &f);
    if (!f.zf) goto L_584963;
    goto L_58495D;
L_58495D:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    goto L_58496E;
L_584963:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584969u; SPILL(); f_58698B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
L_58496E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_584972(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584972:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x964u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF86Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFF880u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFF884u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5849A7u; SPILL(); f_584948(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Du);
    if (!f.zf) goto L_5849BC;
    goto L_5849BA;
L_5849BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xF3u, &f));
L_5849BC:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_5849F7;
    goto L_5849D5;
L_5849D5:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_5849F7;
    goto L_5849E3;
L_5849E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF880u)));
    { uint32_t v_ = 0x5A95D0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x0u), &f)));
    goto L_585CCA;
L_5849F7:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584A00u; SPILL(); f_57C1BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_584A12;
    goto L_584A05;
L_584A05:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF880u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x1u));
L_584A12:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_585CC5;
    goto L_584A1B;
L_584A1B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_585CBE;
    goto L_584A24;
L_584A24:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_585CB7;
    goto L_584A2D;
L_584A2D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_585CB0;
    goto L_584A36;
L_584A36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7FFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFF87Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF87Cu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(ebp + 0xFFFFF898u)) = ST(0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFF888u)) = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_584A79;
    goto L_584A73;
L_584A73:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    goto L_584A82;
L_584A79:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)((uint32_t)0x100000u);
    eax = (uint32_t)(logic32(0, &f));
L_584A82:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF898u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFu), &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    edi = (uint32_t)(adc32(edi, esi, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFu), &f));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFBCCu));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x584AB3u; SPILL(); f_586A20(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x584ABDu; SPILL(); f_586B30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x584AC4u; SPILL(); f_588080(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFF894u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if (f.zf) goto L_584AD8;
    goto L_584AD1;
L_584AD1:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_584AE0;
    goto L_584AD8;
L_584AD8:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF894u)) = (uint32_t)(eax);
L_584AE0:
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_584EEF;
    goto L_584B02;
L_584B02:
    M32((uint32_t)(ebp + 0xFFFFFA90u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA90u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFA94u)) = (uint32_t)((uint32_t)0x100000u);
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(esi);
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_584D24;
    goto L_584B24;
L_584B24:
    ecx = (uint32_t)(logic32(0, &f));
L_584B26:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFA90u)));
    (void)sub32(eax, M32((uint32_t)(ebp + ecx + 0xFFFFFE30u)), &f);
    if (!f.zf) goto L_584D24;
    goto L_584B3A;
L_584B3A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_584B26;
    goto L_584B42;
L_584B42:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFF890u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x584B74u; SPILL(); f_587FA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; f.zf = v_ == 0; if (v_) { ecx = (uint32_t)(31 - __builtin_clz(v_)); } }
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(eax);
    eax = (uint32_t)(~eax);
    M32((uint32_t)(ebp + 0xFFFFF88Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_584B92;
    goto L_584B8F;
L_584B8F:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_584B94;
L_584B92:
    ecx = (uint32_t)(logic32(0, &f));
L_584B94:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF8A4u)), eax, &f);
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    (void)sub32(edx, (uint32_t)0x73u, &f);
    M8((uint32_t)(ebp + 0xFFFFF8BBu)) = (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    (void)sub32(edx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_584BC4;
    goto L_584BBC;
L_584BBC:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_584BC4;
    goto L_584BC0;
L_584BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_584BC6;
L_584BC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_584BC6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_584CBD;
    goto L_584BCE;
L_584BCE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_584CBD;
    goto L_584BD6;
L_584BD6:
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_584BE5;
    goto L_584BDD;
L_584BDD:
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(ecx);
L_584BE5:
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_584C8C;
    goto L_584BF6;
L_584BF6:
    esi = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(eax);
L_584C0F:
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_584C80;
    goto L_584C13;
L_584C13:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_584C1B;
    goto L_584C17;
L_584C17:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_584C1D;
L_584C1B:
    edi = (uint32_t)(logic32(0, &f));
L_584C1D:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_584C2F;
    goto L_584C24;
L_584C24:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    goto L_584C31;
L_584C2F:
    eax = (uint32_t)(logic32(0, &f));
L_584C31:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFF88Cu))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFF8A8u))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF890u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A4u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_584C80;
    goto L_584C78;
L_584C78:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    goto L_584C0F;
L_584C80:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
L_584C8C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_584C9C;
    goto L_584C90;
L_584C90:
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_584C9C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF8BBu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1CCu);
    if (f.zf) goto L_584CB5;
    goto L_584CAA;
L_584CAA:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    goto L_584CE8;
L_584CB5:
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(edx);
    goto L_584CE8;
L_584CBD:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x1CCu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584CE5u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_584CE8:
    M32((uint32_t)(ebp + 0xFFFFFA94u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA94u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFA90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_584D08:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584D1Cu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_585180;
L_584D24:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFF890u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x584D54u; SPILL(); f_587FA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + ebx*4 + 0xFFFFFE2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { ecx = (uint32_t)(31 - __builtin_clz(v_)); } }
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(eax);
    eax = (uint32_t)(~eax);
    M32((uint32_t)(ebp + 0xFFFFF88Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_584D79;
    goto L_584D76;
L_584D76:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_584D7B;
L_584D79:
    ecx = (uint32_t)(logic32(0, &f));
L_584D7B:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF8B0u)), eax, &f);
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    (void)sub32(edx, (uint32_t)0x73u, &f);
    M8((uint32_t)(ebp + 0xFFFFF8BBu)) = (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    (void)sub32(edx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_584DAB;
    goto L_584DA3;
L_584DA3:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_584DAB;
    goto L_584DA7;
L_584DA7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_584DAD;
L_584DAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_584DAD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_584EA1;
    goto L_584DB5;
L_584DB5:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_584EA1;
    goto L_584DBD;
L_584DBD:
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_584DCC;
    goto L_584DC4;
L_584DC4:
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(ecx);
L_584DCC:
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_584E70;
    goto L_584DDD;
L_584DDD:
    esi = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(ecx);
L_584DF6:
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_584E61;
    goto L_584DFA;
L_584DFA:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_584E02;
    goto L_584DFE;
L_584DFE:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_584E04;
L_584E02:
    edi = (uint32_t)(logic32(0, &f));
L_584E04:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_584E10;
    goto L_584E0B;
L_584E0B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    goto L_584E12;
L_584E10:
    eax = (uint32_t)(logic32(0, &f));
L_584E12:
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFF8A8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFF88Cu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF890u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFE30u)) = (uint32_t)(edi);
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_584E61;
    goto L_584E59;
L_584E59:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    goto L_584DF6;
L_584E61:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_584E70:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_584E80;
    goto L_584E74;
L_584E74:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_584E80:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF8BBu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1CCu);
    if (f.zf) goto L_584E99;
    goto L_584E8E;
L_584E8E:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    goto L_584ECC;
L_584E99:
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(edx);
    goto L_584ECC;
L_584EA1:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x1CCu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584EC9u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_584ECC:
    M32((uint32_t)(ebp + 0xFFFFFA94u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA94u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFA90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_584D08;
L_584EEF:
    (void)sub32(esi, (uint32_t)0xFFFFFC02u, &f);
    if (f.zf) goto L_585014;
    goto L_584EFB;
L_584EFB:
    M32((uint32_t)(ebp + 0xFFFFFA90u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA90u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFA94u)) = (uint32_t)((uint32_t)0x100000u);
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(ecx);
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_585014;
    goto L_584F1D;
L_584F1D:
    edx = (uint32_t)(logic32(0, &f));
L_584F1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + edx + 0xFFFFFA90u)));
    (void)sub32(eax, M32((uint32_t)(ebp + edx + 0xFFFFFE30u)), &f);
    if (!f.zf) goto L_585014;
    goto L_584F33;
L_584F33:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_584F1F;
    goto L_584F3B;
L_584F3B:
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    if (f.zf) goto L_584F4C;
    goto L_584F47;
L_584F47:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_584F4E;
L_584F4C:
    edx = (uint32_t)(logic32(0, &f));
L_584F4E:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFF8BBu)) = (uint8_t)(f.cf);
L_584F6C:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_584F7A;
    goto L_584F70;
L_584F70:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(edx);
    goto L_584F81;
L_584F7A:
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)) & (uint32_t)0x0u), &f));
L_584F81:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_584F8D;
    goto L_584F88;
L_584F88:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_584F8F;
L_584F8D:
    edx = (uint32_t)(logic32(0, &f));
L_584F8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Eu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_584FBF;
    goto L_584FB7;
L_584FB7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    goto L_584F6C;
L_584FBF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF8BBu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFF8B4u)), &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(ecx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584FF7u; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + esi + 0xFFFFFA90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    goto L_585154;
L_585014:
    eax = (uint32_t)(M32((uint32_t)(ebp + ebx*4 + 0xFFFFFE2Cu)));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    if (f.zf) goto L_58502C;
    goto L_585027;
L_585027:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_58502E;
L_58502C:
    ecx = (uint32_t)(logic32(0, &f));
L_58502E:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    M8((uint32_t)(ebp + 0xFFFFF8BBu)) = (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_585052;
    goto L_58504A;
L_58504A:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_585052;
    goto L_58504E;
L_58504E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_585054;
L_585052:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_585054:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5850F7;
    goto L_58505C;
L_58505C:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5850F7;
    goto L_585064;
L_585064:
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_58506D;
    goto L_58506B;
L_58506B:
    ecx = (uint32_t)(ebx);
L_58506D:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5850DB;
    goto L_585072;
L_585072:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esi = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(edi + ecx*4));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(edi);
L_585083:
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_585091;
    goto L_585087;
L_585087:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(edx);
    goto L_585098;
L_585091:
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)) & (uint32_t)0x0u), &f));
L_585098:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_5850A4;
    goto L_58509F;
L_58509F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_5850A6;
L_5850A4:
    edx = (uint32_t)(logic32(0, &f));
L_5850A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5850D5;
    goto L_5850CD;
L_5850CD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    goto L_585083;
L_5850D5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
L_5850DB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF8BBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5850EF;
    goto L_5850E4;
L_5850E4:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    goto L_585122;
L_5850EF:
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(ecx);
    goto L_585122;
L_5850F7:
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA8Cu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = 0x1CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58511Fu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585122:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    edi = (uint32_t)(inc32(edi, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585140u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + esi + 0xFFFFFA90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
L_585154:
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1CCu);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58517Du; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_585180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF894u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFF88Cu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_5855FC;
    goto L_585199;
L_585199:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFF890u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585522;
    goto L_5851B1;
L_5851B1:
    (void)sub32(eax, (uint32_t)0x26u, &f);
    if ((f.cf || f.zf)) goto L_5851B9;
    goto L_5851B6;
L_5851B6:
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_5851B9:
    ecx = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E6u)));
    esi = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E7u)));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5851ECu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5A79E4u)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x5A70E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585216u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_5852A4;
    goto L_58522A;
L_58522A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA90u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_585247;
    goto L_585234;
L_585234:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    goto L_5854E6;
L_585247:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5854FE;
    goto L_585250;
L_585250:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5854FE;
    goto L_58525D;
L_58525D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_58526D:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF8A8u)), &f);
    if (!f.zf) goto L_58526D;
    goto L_58528D;
L_58528D:
    goto L_58533E;
L_585292:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f));
    goto L_5854FE;
L_5852A4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_58536F;
    goto L_5852B1;
L_5852B1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC60u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5852D7u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5852F8;
    goto L_5852DE;
L_5852DE:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    goto L_5854ED;
L_5852F8:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5854FE;
    goto L_585301;
L_585301:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5854FE;
    goto L_58530E;
L_58530E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_58531E:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF8A8u)), &f);
    if (!f.zf) goto L_58531E;
    goto L_58533E;
L_58533E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5854FE;
    goto L_585346;
L_585346:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (f.cf) goto L_585292;
    goto L_585355;
L_585355:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    goto L_58555B;
L_58536F:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585409;
    goto L_585386;
L_585386:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
L_585392:
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5853A2;
    goto L_58539C;
L_58539C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
L_5853A2:
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5853B8;
    goto L_5853AC;
L_5853AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(eax);
L_5853B8:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5854DB;
    goto L_5853CA;
L_5853CA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF87Cu)) = (uint32_t)(edi);
L_5853D8:
    eax = (uint32_t)((uint32_t)(edi + esi*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax + 0xFFFFF8C0u)));
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585411;
    goto L_5853EC;
L_5853EC:
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_5854D2;
    goto L_5853F4;
L_5853F4:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u)) & eax), &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(edx);
    goto L_5854D2;
L_585409:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    goto L_585392;
L_585411:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF8A0u)), eax, &f);
    if (f.zf) goto L_5854BD;
    goto L_585429;
L_585429:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585485;
    goto L_58542E;
L_58542E:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_585449;
    goto L_585432;
L_585432:
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
L_585449:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + 0xFFFFF8A8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8BCu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFF8A0u)), &f);
    if (!f.zf) goto L_585429;
    goto L_585485;
L_585485:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5854BD;
    goto L_585489;
L_585489:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585546;
    goto L_585492;
L_585492:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_5854A7;
    goto L_585496;
L_585496:
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(eax);
L_5854A7:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8BCu)));
    edi = (uint32_t)(adc32(edi, edi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_585485;
L_5854BD:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585546;
    goto L_5854C6;
L_5854C6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF87Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
L_5854D2:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_5853D8;
    goto L_5854DB;
L_5854DB:
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_5854E6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
L_5854ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5854FBu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_5854FE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_585500:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_585570;
    goto L_585504;
L_585504:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF890u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFF8A4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFF890u)) = (uint32_t)(eax);
    if (!f.zf) goto L_5851B1;
    goto L_58551C;
L_58551C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)));
L_585522:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585A3D;
    goto L_58552A;
L_58552A:
    edi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5A7A7Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_585592;
    goto L_585535;
L_585535:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_585580;
L_585546:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
L_58555B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585569u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_585500;
L_585570:
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF69Cu)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_585580:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    goto L_585A33;
L_585592:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_585A3D;
    goto L_58559B;
L_58559B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585A3D;
    goto L_5855AF;
L_5855AF:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
L_5855B3:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(edx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFF89Cu)), &f);
    if (!f.zf) goto L_5855B3;
    goto L_5855D3;
L_5855D3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_585A3D;
    goto L_5855DB;
L_5855DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585535;
    goto L_5855EA;
L_5855EA:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f));
    goto L_585A3D;
L_5855FC:
    eax = (uint32_t)(neg32(eax, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF8A8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585962;
    goto L_585616;
L_585616:
    (void)sub32(eax, (uint32_t)0x26u, &f);
    if ((f.cf || f.zf)) goto L_58561E;
    goto L_58561B;
L_58561B:
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_58561E:
    ecx = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E6u)));
    esi = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E7u)));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    M32((uint32_t)(ebp + 0xFFFFFA8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585651u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5A79E4u)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x5A70E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58567Bu; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_585726;
    goto L_585693;
L_585693:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFA90u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5856B7;
    goto L_58569D;
L_58569D:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    goto L_585929;
L_5856B7:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_58593A;
    goto L_5856C0;
L_5856C0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_58593A;
    goto L_5856CD;
L_5856CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_5856DD:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF89Cu)), &f);
    if (!f.zf) goto L_5856DD;
    goto L_5856FD;
L_5856FD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58593A;
    goto L_585705;
L_585705:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_5859D8;
    goto L_585714;
L_585714:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFE30u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f));
    goto L_58593A;
L_585726:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_5857AB;
    goto L_58572F;
L_58572F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585755u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_58569D;
    goto L_585760;
L_585760:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_58593A;
    goto L_585769;
L_585769:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_58593A;
    goto L_585776;
L_585776:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_585786:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF89Cu)), &f);
    if (!f.zf) goto L_585786;
    goto L_5857A6;
L_5857A6:
    goto L_5856FD;
L_5857AB:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585845;
    goto L_5857C2;
L_5857C2:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
L_5857CE:
    M32((uint32_t)(ebp + 0xFFFFF890u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5857DE;
    goto L_5857D8;
L_5857D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
L_5857DE:
    M32((uint32_t)(ebp + 0xFFFFF8B0u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5857F4;
    goto L_5857E8;
L_5857E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    M32((uint32_t)(ebp + 0xFFFFF8A0u)) = (uint32_t)(eax);
L_5857F4:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585917;
    goto L_585806;
L_585806:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF87Cu)) = (uint32_t)(edi);
L_585814:
    eax = (uint32_t)((uint32_t)(edi + esi*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax + 0xFFFFF8C0u)));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58584D;
    goto L_585828;
L_585828:
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_58590E;
    goto L_585830;
L_585830:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u)) & eax), &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(edx);
    goto L_58590E;
L_585845:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    goto L_5857CE;
L_58584D:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF8A0u)), eax, &f);
    if (f.zf) goto L_5858F9;
    goto L_585865;
L_585865:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_5858C1;
    goto L_58586A;
L_58586A:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_585885;
    goto L_58586E;
L_58586E:
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A4u)));
L_585885:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF890u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + 0xFFFFF89Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A4u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFF8A4u)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8BCu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFF8A0u)), &f);
    if (!f.zf) goto L_585865;
    goto L_5858C1;
L_5858C1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5858F9;
    goto L_5858C5;
L_5858C5:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_5859D8;
    goto L_5858CE;
L_5858CE:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_5858E3;
    goto L_5858D2;
L_5858D2:
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF8BCu)) = (uint32_t)(eax);
L_5858E3:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8BCu)));
    edi = (uint32_t)(adc32(edi, edi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_5858C1;
L_5858F9:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_5859D8;
    goto L_585902;
L_585902:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF87Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B0u)));
L_58590E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_585814;
    goto L_585917;
L_585917:
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
L_585929:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585937u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_58593A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_58593C:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_585A05;
    goto L_585944;
L_585944:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8ACu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFF8B4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFF8ACu)) = (uint32_t)(eax);
    if (!f.zf) goto L_585616;
    goto L_58595C;
L_58595C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8A8u)));
L_585962:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585A3D;
    goto L_58596A;
L_58596A:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5A7A7Cu)));
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585A17;
    goto L_58597F;
L_58597F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_585A3D;
    goto L_585988;
L_585988:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585A3D;
    goto L_585996;
L_585996:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_58599A:
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF89Cu)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(edx);
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_58599A;
    goto L_5859BA;
L_5859BA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585A3D;
    goto L_5859BE;
L_5859BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585A17;
    goto L_5859C9;
L_5859C9:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f));
    goto L_585A3D;
L_5859D8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5859FBu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_58593C;
L_585A05:
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFF69Cu)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_585A26;
L_585A17:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
L_585A26:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
L_585A33:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585A3Au; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585A3D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF884u)));
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585ACC;
    goto L_585A55;
L_585A55:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_585A59:
    eax = (uint32_t)(M32((uint32_t)(ebp + edi*4 + 0xFFFFFE30u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(edx);
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_585A59;
    goto L_585A78;
L_585A78:
    M32((uint32_t)(ebp + 0xFFFFF89Cu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    if (f.zf) goto L_585ACA;
    goto L_585A88;
L_585A88:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585AA4;
    goto L_585A93;
L_585A93:
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f));
    goto L_585ACA;
L_585AA4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585AC7u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585ACA:
    edi = (uint32_t)(esi);
L_585ACC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585ADFu; SPILL(); f_571B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_585B7D;
    goto L_585AEC;
L_585AEC:
    M32((uint32_t)(ebp + 0xFFFFF894u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFF894u)), &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x31u));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585B97;
    goto L_585B0C;
L_585B0C:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
L_585B12:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_585B12;
    goto L_585B31;
L_585B31:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585B97;
    goto L_585B3B;
L_585B3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585B55;
    goto L_585B46;
L_585B46:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f));
    goto L_585B97;
L_585B55:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585B78u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_585B97;
L_585B7D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585B8A;
    goto L_585B81;
L_585B81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF894u)));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_585B9D;
L_585B8A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(esi);
L_585B97:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF894u)));
L_585B9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF880u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF888u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_585BBA;
    goto L_585BB0;
L_585BB0:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_585BBA;
    goto L_585BB8;
L_585BB8:
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_585BBA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_585BC4;
    goto L_585BC2;
L_585BC2:
    eax = (uint32_t)(ecx);
L_585BC4:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFF884u)), &f));
    M32((uint32_t)(ebp + 0xFFFFF888u)) = (uint32_t)(eax);
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_585CAB;
    goto L_585BD8;
L_585BD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585CAB;
    goto L_585BE6;
L_585BE6:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
L_585BEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u)));
    edx = (uint32_t)((uint32_t)0x3B9ACA00u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(edx);
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_585BEC;
    goto L_585C0D;
L_585C0D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8B4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585C57;
    goto L_585C17;
L_585C17:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585C31;
    goto L_585C22;
L_585C22:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f));
    goto L_585C57;
L_585C31:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF69Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585C54u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585C57:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585C6Au; SPILL(); f_571B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF888u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_585C77:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFF88Cu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_585C89;
    goto L_585C86;
L_585C86:
    TS8((uint32_t)(edi + esi), (uint8_t)(((uint8_t)edx)));
L_585C89:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_585C77;
    goto L_585C8F;
L_585C8F:
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_585C97;
    goto L_585C94;
L_585C94:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_585C97:
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFF8B4u)) = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF888u)), &f);
    if (!f.zf) goto L_585BD8;
    goto L_585CAB;
L_585CAB:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_585CDA;
L_585CB0:
    { uint32_t v_ = 0x5A95ECu; esp -= 4; M32(esp) = v_; }
    goto L_585CCA;
L_585CB7:
    { uint32_t v_ = 0x5A95E4u; esp -= 4; M32(esp) = v_; }
    goto L_585CCA;
L_585CBE:
    { uint32_t v_ = 0x5A95DCu; esp -= 4; M32(esp) = v_; }
    goto L_585CCA;
L_585CC5:
    { uint32_t v_ = 0x5A95D4u; esp -= 4; M32(esp) = v_; }
L_585CCA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585CD3u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585D01;
    goto L_585CDA;
L_585CDA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF874u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_585CF3;
    goto L_585CE6;
L_585CE6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF86Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585CF2u; SPILL(); f_586942(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_585CF3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x585CFDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_585D01:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585D0Du; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x585D0Du);
    { SPILL(); f_585D0E(c); return; }
}

void f_58533C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_58533C;
L_5851B1:
    (void)sub32(eax, (uint32_t)0x26u, &f);
    if ((f.cf || f.zf)) goto L_5851B9;
    goto L_5851B6;
L_5851B6:
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_5851B9:
    ecx = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E6u)));
    esi = (uint32_t)(TL8((uint32_t)(eax*4 + 0x5A79E7u)));
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFF8A4u), (uint32_t)(eax));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(ebp + 0xFFFFFA8Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5851ECu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8A4u)));
    eax = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5A79E4u)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x5A70E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585216u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFA8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8A0u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_5852A4;
    goto L_58522A;
L_58522A:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFA90u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_585247;
    goto L_585234;
L_585234:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8BCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    goto L_5854E6;
L_585247:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5854FE;
    goto L_585250;
L_585250:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5854FE;
    goto L_58525D;
L_58525D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8A8u), (uint32_t)(eax));
    esi = (uint32_t)(logic32(0, &f));
L_58526D:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFF8A8u)), &f);
    if (!f.zf) goto L_58526D;
    goto L_58528D;
L_58528D:
    goto L_58533E;
L_585292:
    TS32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f)));
    goto L_5854FE;
L_5852A4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_58536F;
    goto L_5852B1;
L_5852B1:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC60u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5852D7u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5852F8;
    goto L_5852DE;
L_5852DE:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFA8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    goto L_5854ED;
L_5852F8:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5854FE;
    goto L_585301;
L_585301:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5854FE;
    goto L_58530E;
L_58530E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8A8u), (uint32_t)(eax));
    esi = (uint32_t)(logic32(0, &f));
L_58531E:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebp + esi*4 + 0xFFFFFC60u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFF8A8u)), &f);
L_58533C:
    if (!f.zf) goto L_58531E;
    goto L_58533E;
L_58533E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5854FE;
    goto L_585346;
L_585346:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (f.cf) goto L_585292;
    goto L_585355;
L_585355:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFA8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    goto L_58555B;
L_58536F:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585409;
    goto L_585386;
L_585386:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFA90u));
L_585392:
    TS32((uint32_t)(ebp + 0xFFFFF8B0u), (uint32_t)(edx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5853A2;
    goto L_58539C;
L_58539C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
L_5853A2:
    TS32((uint32_t)(ebp + 0xFFFFF8ACu), (uint32_t)(ecx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5853B8;
    goto L_5853AC;
L_5853AC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF8A0u), (uint32_t)(eax));
L_5853B8:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8BCu), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5854DB;
    goto L_5853CA;
L_5853CA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFF87Cu), (uint32_t)(edi));
L_5853D8:
    eax = (uint32_t)((uint32_t)(edi + esi*4));
    eax = (uint32_t)(TL32((uint32_t)(ebp + eax + 0xFFFFF8C0u)));
    TS32((uint32_t)(ebp + 0xFFFFF8A8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585411;
    goto L_5853EC;
L_5853EC:
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_5854D2;
    goto L_5853F4;
L_5853F4:
    TS32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + esi*4 + 0xFFFFF8C0u)) & eax), &f)));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFF8BCu), (uint32_t)(edx));
    goto L_5854D2;
L_585409:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    goto L_585392;
L_585411:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFF8A0u)), eax, &f);
    if (f.zf) goto L_5854BD;
    goto L_585429;
L_585429:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585485;
    goto L_58542E;
L_58542E:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_585449;
    goto L_585432;
L_585432:
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8BCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B4u)));
L_585449:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ebp + 0xFFFFF8A8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u), (uint32_t)(add32(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B4u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(eax));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8BCu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFF8A0u)), &f);
    if (!f.zf) goto L_585429;
    goto L_585485;
L_585485:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5854BD;
    goto L_585489;
L_585489:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585546;
    goto L_585492;
L_585492:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_5854A7;
    goto L_585496;
L_585496:
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFF8BCu), (uint32_t)(eax));
L_5854A7:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u), (uint32_t)(add32(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFF8C0u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8BCu)));
    edi = (uint32_t)(adc32(edi, edi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_585485;
L_5854BD:
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (f.zf) goto L_585546;
    goto L_5854C6;
L_5854C6:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF87Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8ACu)));
L_5854D2:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_5853D8;
    goto L_5854DB;
L_5854DB:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
L_5854E6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8C0u));
L_5854ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5854FBu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_5854FE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_585500:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_585570;
    goto L_585504;
L_585504:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF890u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFF8A4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFF890u), (uint32_t)(eax));
    if (!f.zf) goto L_5851B1;
    goto L_58551C;
L_58551C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF89Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585A3D;
    goto L_58552A;
L_58552A:
    edi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5A7A7Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_585592;
    goto L_585535;
L_585535:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_585580;
L_585546:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
L_58555B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585569u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_585500;
L_585570:
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF69Cu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_585580:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    goto L_585A33;
L_585592:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_585A3D;
    goto L_58559B;
L_58559B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF89Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585A3D;
    goto L_5855AF;
L_5855AF:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
L_5855B3:
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(edx);
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFF89Cu)), &f);
    if (!f.zf) goto L_5855B3;
    goto L_5855D3;
L_5855D3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_585A3D;
    goto L_5855DB;
L_5855DB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585535;
    goto L_5855EA;
L_5855EA:
    TS32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f)));
    goto L_585A3D;
L_585A33:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585A3Au; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585A3D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF884u)));
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_585ACC;
    goto L_585A55;
L_585A55:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_585A59:
    eax = (uint32_t)(TL32((uint32_t)(ebp + edi*4 + 0xFFFFFE30u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(ebp + edi*4 + 0xFFFFFE30u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(edx);
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_585A59;
    goto L_585A78;
L_585A78:
    TS32((uint32_t)(ebp + 0xFFFFF89Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B4u)));
    if (f.zf) goto L_585ACA;
    goto L_585A88;
L_585A88:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(ecx, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585AA4;
    goto L_585A93;
L_585A93:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE2Cu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f)));
    goto L_585ACA;
L_585AA4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE2Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585AC7u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585ACA:
    edi = (uint32_t)(esi);
L_585ACC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585ADFu; SPILL(); f_571B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_585B7D;
    goto L_585AEC;
L_585AEC:
    TS32((uint32_t)(ebp + 0xFFFFF894u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFF894u)), &f)));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x31u));
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585B97;
    goto L_585B0C;
L_585B0C:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
L_585B12:
    eax = (uint32_t)(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u)));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFC60u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_585B12;
    goto L_585B31;
L_585B31:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585B97;
    goto L_585B3B;
L_585B3B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585B55;
    goto L_585B46;
L_585B46:
    TS32((uint32_t)(ebp + eax*4 + 0xFFFFFC60u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFC5Cu)), &f)));
    goto L_585B97;
L_585B55:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFC5Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585B78u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_585B97;
L_585B7D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585B8A;
    goto L_585B81;
L_585B81:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF894u)));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_585B9D;
L_585B8A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(esi));
L_585B97:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF894u)));
L_585B9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF880u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF888u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_585BBA;
    goto L_585BB0;
L_585BB0:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_585BBA;
    goto L_585BB8;
L_585BB8:
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_585BBA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_585BC4;
    goto L_585BC2;
L_585BC2:
    eax = (uint32_t)(ecx);
L_585BC4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFF884u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFF888u), (uint32_t)(eax));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_585CAB;
    goto L_585BD8;
L_585BD8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585CAB;
    goto L_585BE6;
L_585BE6:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
L_585BEC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u)));
    edx = (uint32_t)((uint32_t)0x3B9ACA00u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFE30u), (uint32_t)(eax));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(edx);
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_585BEC;
    goto L_585C0D;
L_585C0D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8B4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585C57;
    goto L_585C17;
L_585C17:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    (void)sub32(eax, (uint32_t)0x73u, &f);
    if (!f.cf) goto L_585C31;
    goto L_585C22;
L_585C22:
    TS32((uint32_t)(ebp + eax*4 + 0xFFFFFE30u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFE2Cu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFE2Cu)), &f)));
    goto L_585C57;
L_585C31:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFF69Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE2Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF6A0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585C54u; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_585C57:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585C6Au; SPILL(); f_571B40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF888u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_585C77:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebp + 0xFFFFF88Cu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_585C89;
    goto L_585C86;
L_585C86:
    TS8((uint32_t)(edi + esi), (uint8_t)(((uint8_t)edx)));
L_585C89:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_585C77;
    goto L_585C8F;
L_585C8F:
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_585C97;
    goto L_585C94;
L_585C94:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_585C97:
    esi = (uint32_t)(add32(esi, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8B4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFF888u)), &f);
    if (!f.zf) goto L_585BD8;
    goto L_585CAB;
L_585CAB:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_585CDA;
L_585CDA:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFF874u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_585CF3;
    goto L_585CE6;
L_585CE6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF86Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585CF2u; SPILL(); f_586942(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_585CF3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x585CFDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585D0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585D0E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585D1Bu; SPILL(); f_5799BC(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585D6F;
    goto L_585D21;
L_585D21:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_585D6F;
    goto L_585D27;
L_585D27:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_585D2D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585D2D;
    goto L_585D34;
L_585D34:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    goto L_585D6A;
L_585D38:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_585D42:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585D42;
    goto L_585D49;
L_585D49:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_585D67;
    goto L_585D50;
L_585D50:
    (void)sub8(TL8((uint32_t)(edx + esi)), (uint8_t)0x3Du, &f);
    if (!f.zf) goto L_585D67;
    goto L_585D56;
L_585D56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585D60u; SPILL(); f_5865CF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_585D77;
    goto L_585D67;
L_585D67:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_585D6A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_585D38;
    goto L_585D6F;
L_585D6F:
    eax = (uint32_t)(logic32(0, &f));
L_585D71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_585D77:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_585D71;
}

void f_585DC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585DC7:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585DD1u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585DCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585DCA:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585DD1u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585DD3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585DD3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_585DF5;
    goto L_585DE2;
L_585DE2:
    esp -= 4; M32(esp) = 0x585DE7u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x585DF1u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_585E3E;
L_585DF5:
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585E44;
    goto L_585E03;
L_585E03:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_585E48;
    goto L_585E07;
L_585E07:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_585E0E;
    goto L_585E0B;
L_585E0B:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
L_585E0E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585E16u; SPILL(); f_585D0E(c); RELOAD();
    edx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_585E6A;
    goto L_585E1D;
L_585E1D:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_585E25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_585E25;
    goto L_585E2C;
L_585E2C:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_585E6A;
    goto L_585E36;
L_585E36:
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_585E5B;
    goto L_585E3A;
L_585E3A:
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_585E3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_585E3E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_585E44:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_585E07;
    goto L_585E48;
L_585E48:
    esp -= 4; M32(esp) = 0x585E4Du; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x585E57u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_585E3D;
L_585E5B:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585E63u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_585E6E;
    goto L_585E6A;
L_585E6A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_585E3D;
L_585E6E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585E7Au; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x585E7Au);
    { SPILL(); f_585E7B(c); return; }
}

void f_585E7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_585E7B;
L_585D7E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657320u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585D8Au; SPILL(); f_566760(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585D95u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585DABu; SPILL(); f_585DD3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    esp -= 4; M32(esp) = 0x585DBFu; SPILL(); f_585DCA(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x585DC6u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_585E7B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_585D7E;
}

void f_585E86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585E86:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0xE3u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_585E9E:
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x55u);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x5AA710u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_585EC4:
    eax = (uint32_t)(TL16((uint32_t)(ecx + esi)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.cf) goto L_585EDA;
    goto L_585ECD;
L_585ECD:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_585EDA;
    goto L_585ED2;
L_585ED2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    goto L_585EDC;
L_585EDA:
    edx = (uint32_t)(eax);
L_585EDC:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.cf) goto L_585EEF;
    goto L_585EE4;
L_585EE4:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_585EEF;
    goto L_585EE9;
L_585EE9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_585EEF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1u, &f));
    if (f.zf) goto L_585F02;
    goto L_585EF8;
L_585EF8:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_585F02;
    goto L_585EFD;
L_585EFD:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_585EC4;
    goto L_585F02;
L_585F02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(sub32(edx, eax, &f));
    if (f.zf) goto L_585F34;
    goto L_585F15;
L_585F15:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_585F21;
    goto L_585F19;
L_585F19:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_585F27;
L_585F21:
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
L_585F27:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_585E9E;
    goto L_585F2F;
L_585F2F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_585F3B;
L_585F34:
    eax = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x5AA714u)));
L_585F3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585F42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585F42:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_585F6A;
    goto L_585F4D;
L_585F4D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585F55u; SPILL(); f_585E86(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_585F6A;
    goto L_585F5A;
L_585F5A:
    (void)sub32(eax, (uint32_t)0xE4u, &f);
    if (!f.cf) goto L_585F6A;
    goto L_585F61;
L_585F61:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x5A95F8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_585F6A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585F6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585F6E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x660584u), (uint32_t)(inc32(TL32((uint32_t)(0x660584u)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0x1000u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x585F89u; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x585F93u; SPILL(); f_57A48A(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_585FA9;
    goto L_585F9E;
L_585F9E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    goto L_585FBE;
L_585FA9:
    ecx = (uint32_t)((uint32_t)0x400u);
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_585FBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_585FCB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_585FCB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7E80u), &f);
    if (f.zf) goto L_586044;
    goto L_585FDD;
L_585FDD:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.sf) goto L_585FE4;
    goto L_585FE1;
L_585FE1:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_585FE4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x200u);
    (void)logic32((uint32_t)(edi & edx), &f);
    if (f.zf) goto L_585FF1;
    goto L_585FEE;
L_585FEE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_585FF1:
    (void)logic32((uint32_t)(edx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_585FFC;
    goto L_585FF9;
L_585FF9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_585FFC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_586007;
    goto L_586004;
L_586004:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_586007:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_586012;
    goto L_58600F;
L_58600F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_586012:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x6000u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_586029;
    goto L_586021;
L_586021:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x300u), &f));
    goto L_586043;
L_586029:
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_586039;
    goto L_586031;
L_586031:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x100u), &f));
    goto L_586043;
L_586039:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_586043;
    goto L_586041;
L_586041:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_586043:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_586044:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586048(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586048:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0xC3Du), &f);
    if (f.zf) goto L_5860B7;
    goto L_58605A;
L_58605A:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_586062;
    goto L_58605F;
L_58605F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_586062:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_58606A;
    goto L_586067;
L_586067:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_58606A:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_586072;
    goto L_58606F;
L_58606F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_586072:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_58607A;
    goto L_586077;
L_586077:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_58607A:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_586082;
    goto L_58607F;
L_58607F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_586082:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_586099;
    goto L_586091;
L_586091:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x300u), &f));
    goto L_5860B7;
L_586099:
    (void)logic32((uint32_t)(edx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_5860A9;
    goto L_5860A1;
L_5860A1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x100u), &f));
    goto L_5860B7;
L_5860A9:
    (void)logic32((uint32_t)(edx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_5860B7;
    goto L_5860B1;
L_5860B1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x200u), &f));
L_5860B7:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5860BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5860BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x31Fu), &f);
    if (f.zf) goto L_586128;
    goto L_5860CD;
L_5860CD:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5860D3;
    goto L_5860D2;
L_5860D2:
    ecx = (uint32_t)(inc32(ecx, &f));
L_5860D3:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_5860DB;
    goto L_5860D8;
L_5860D8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_5860DB:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5860E3;
    goto L_5860E0;
L_5860E0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_5860E3:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5860EB;
    goto L_5860E8;
L_5860E8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x10u), &f));
L_5860EB:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5860F3;
    goto L_5860F0;
L_5860F0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x20u), &f));
L_5860F3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_58610A;
    goto L_586102;
L_586102:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xC00u), &f));
    goto L_586128;
L_58610A:
    (void)logic32((uint32_t)(edx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_58611A;
    goto L_586112;
L_586112:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x400u), &f));
    goto L_586128;
L_58611A:
    (void)logic32((uint32_t)(edx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_586128;
    goto L_586122;
L_586122:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x800u), &f));
L_586128:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58612C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58612C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x31Fu), &f);
    if (f.zf) goto L_5861A8;
    goto L_58613E;
L_58613E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_586148;
    goto L_586143;
L_586143:
    ecx = (uint32_t)((uint32_t)0x80u);
L_586148:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_586155;
    goto L_586153;
L_586153:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_586155:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_586160;
    goto L_58615A;
L_58615A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x400u), &f));
L_586160:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_58616B;
    goto L_586165;
L_586165:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x800u), &f));
L_58616B:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_586176;
    goto L_586170;
L_586170:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1000u), &f));
L_586176:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_58618D;
    goto L_586185;
L_586185:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x6000u), &f));
    goto L_5861A7;
L_58618D:
    (void)logic32((uint32_t)(edi & edx), &f);
    if (f.zf) goto L_586199;
    goto L_586191;
L_586191:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2000u), &f));
    goto L_5861A7;
L_586199:
    (void)logic32((uint32_t)(edx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_5861A7;
    goto L_5861A1;
L_5861A1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4000u), &f));
L_5861A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5861A8:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5861AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5861AC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1Fu), &f);
    if (f.zf) goto L_586209;
    goto L_5861BB;
L_5861BB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x10000010u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_5861CA;
    goto L_5861C9;
L_5861C9:
    ecx = (uint32_t)(inc32(ecx, &f));
L_5861CA:
    esi = (uint32_t)((uint32_t)0x8000008u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_5861DA;
    goto L_5861D7;
L_5861D7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_5861DA:
    esi = (uint32_t)((uint32_t)0x4000004u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_5861EA;
    goto L_5861E7;
L_5861E7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_5861EA:
    esi = (uint32_t)((uint32_t)0x2000002u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_5861FB;
    goto L_5861F8;
L_5861F8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x10u), &f));
L_5861FB:
    eax = (uint32_t)((uint32_t)0x1000001u);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_586209;
    goto L_586206;
L_586206:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x20u), &f));
L_586209:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58620D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58620D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1Fu), &f);
    if (f.zf) goto L_58626A;
    goto L_58621C;
L_58621C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x100010u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_58622B;
    goto L_58622A;
L_58622A:
    ecx = (uint32_t)(inc32(ecx, &f));
L_58622B:
    esi = (uint32_t)((uint32_t)0x80008u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_58623B;
    goto L_586238;
L_586238:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_58623B:
    esi = (uint32_t)((uint32_t)0x40004u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_58624B;
    goto L_586248;
L_586248:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_58624B:
    esi = (uint32_t)((uint32_t)0x20002u);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_58625C;
    goto L_586259;
L_586259:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x10u), &f));
L_58625C:
    eax = (uint32_t)((uint32_t)0x10001u);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_58626A;
    goto L_586267;
L_586267:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x20u), &f));
L_58626A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58626E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58626E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_58628E;
    goto L_58628A;
L_58628A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->mxcsr;
L_58628E:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586299u; SPILL(); f_586048(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5862A3u; SPILL(); f_585FCB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x31Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5862B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5862B1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_5862D3;
    goto L_5862CF;
L_5862CF:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->mxcsr;
L_5862D3:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3Du), &f);
    if (f.zf) goto L_586310;
    goto L_5862DE;
L_5862DE:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5862E8;
    goto L_5862E3;
L_5862E3:
    eax = (uint32_t)((uint32_t)0x100010u);
L_5862E8:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5862F2;
    goto L_5862ED;
L_5862ED:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80008u), &f));
L_5862F2:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_5862FC;
    goto L_5862F7;
L_5862F7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40004u), &f));
L_5862FC:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_586306;
    goto L_586301;
L_586301:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20002u), &f));
L_586306:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_586310;
    goto L_58630B;
L_58630B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10001u), &f));
L_586310:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3Du), &f);
    if (f.zf) goto L_58634E;
    goto L_586318;
L_586318:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_586322;
    goto L_58631D;
L_58631D:
    ecx = (uint32_t)((uint32_t)0x10000010u);
L_586322:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_58632D;
    goto L_586327;
L_586327:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8000008u), &f));
L_58632D:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_586338;
    goto L_586332;
L_586332:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4000004u), &f));
L_586338:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_586343;
    goto L_58633D;
L_58633D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2000002u), &f));
L_586343:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_58634E;
    goto L_586348;
L_586348:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1000001u), &f));
L_58634E:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1F1F001Fu), &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586359(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586359:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    fpu_env(c, (uint32_t)(ebp + 0xFFFFFFE0u), 0);
    ebx = (uint32_t)((uint32_t)0x31Fu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586389u; SPILL(); f_5860BB(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFE0u))), &f));
    esp -= 4; M32(esp) = 0x586398u; SPILL(); f_5860BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    fpu_env(c, (uint32_t)(ebp + 0xFFFFFFE0u), 1);
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_5863D2;
    goto L_5863AB;
L_5863AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->mxcsr;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5863B8u; SPILL(); f_58612C(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    esp -= 4; M32(esp) = 0x5863C7u; SPILL(); f_58612C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    c->mxcsr = M32((uint32_t)(ebp + 0xFFFFFFFCu));
L_5863D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5863D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5863D9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    fpu_env(c, (uint32_t)(ebp + 0xFFFFFFE0u), 0);
    ebx = (uint32_t)((uint32_t)0x1F1F001Fu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586409u; SPILL(); f_58620D(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFE4u))), &f));
    esp -= 4; M32(esp) = 0x586418u; SPILL(); f_58620D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    fpu_env(c, (uint32_t)(ebp + 0xFFFFFFE0u), 1);
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_586452;
    goto L_58642B;
L_58642B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->mxcsr;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586438u; SPILL(); f_5861AC(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    esp -= 4; M32(esp) = 0x586447u; SPILL(); f_5861AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    c->mxcsr = M32((uint32_t)(ebp + 0xFFFFFFFCu));
L_586452:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586459(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586459:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0x14u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586483(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586483:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    edx = (uint32_t)((uint32_t)0x7FF0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)edx)), &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_5864CF;
    goto L_58649C;
L_58649C:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x5864A9u; SPILL(); f_5816F3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5864C8;
    goto L_5864B0;
L_5864B0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5864C3;
    goto L_5864B5;
L_5864B5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5864BF;
    goto L_5864BA;
L_5864BA:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5864BF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_5864C5;
L_5864C3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_5864C5:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5864C8:
    eax = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5864CF:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5864FB;
    goto L_5864DD;
L_5864DD:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_5864EC;
    goto L_5864E6;
L_5864E6:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5864FB;
    goto L_5864EC;
L_5864EC:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF90u), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x80u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5864FB:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_586515;
    goto L_586509;
L_586509:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x40u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_586515:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF08u), &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x100u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586527(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586527:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = fround(c, ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58653D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58653D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_58655E;
    goto L_58654A;
L_58654A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586553u; SPILL(); f_57C008(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    if ((f.sf != f.of)) goto L_58655E;
    goto L_58655C;
L_58655C:
    esi = (uint32_t)(eax);
L_58655E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586578u; SPILL(); f_57F00C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_586594:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_5865A3;
    goto L_58659A;
L_58659A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_586594;
L_5865A3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_5865A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_5865BA;
    goto L_5865AE;
L_5865AE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_5865A8;
    goto L_5865B7;
L_5865B7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_5865BA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_5865C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5865C0:
    esp -= 4; M32(esp) = 0x5865C5u; SPILL(); f_5827D0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_5865CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5865CF;
L_578998:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5789EE;
    goto L_5789A7;
L_5789A7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_5789C3;
    goto L_5789AC;
L_5789AC:
    esp -= 4; M32(esp) = 0x5789B1u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5789BCu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_578A01;
L_5789C3:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5789AC;
    goto L_5789C9;
L_5789C9:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.cf || f.zf)) goto L_5789E7;
    goto L_5789D3;
L_5789D3:
    esp -= 4; M32(esp) = 0x5789D8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5789E3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_578A01;
L_5789E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_581D70;
L_5789EE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5789FEu; SPILL(); f_578A04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_578A01:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_581DCA;
    goto L_581D7D;
L_581D7D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_581D8C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_581DBB;
    goto L_581D94;
L_581D94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_581DBB;
    goto L_581D98;
L_581D98:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DA8;
    goto L_581DA2;
L_581DA2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DA8;
    goto L_581DA6;
L_581DA6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_581DA8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DB2;
    goto L_581DAC;
L_581DAC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DB2;
    goto L_581DB0;
L_581DB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_581DB2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_581DC1;
    goto L_581DB6;
L_581DB6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_581D8C;
    goto L_581DBB;
L_581DBB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_581DCA;
    goto L_581DC1;
L_581DC1:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_581DCA;
    goto L_581DC8;
L_581DC8:
    ecx = (uint32_t)(neg32(ecx, &f));
L_581DCA:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_5865CF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5865E3;
    goto L_5865DD;
L_5865DD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_578998;
L_5865E3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5865F3u; SPILL(); f_5865F8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5865F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5865F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58660Eu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58661C;
    goto L_586615;
L_586615:
    esi = (uint32_t)(logic32(0, &f));
    goto L_5866A9;
L_58661C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58662A;
    goto L_586623;
L_586623:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_586641;
    goto L_58662A;
L_58662A:
    esp -= 4; M32(esp) = 0x58662Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x58663Au; SPILL(); f_56B9BB(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_5866A9;
L_586641:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, esi, &f);
    if ((f.cf || f.zf)) goto L_58665C;
    goto L_58664A;
L_58664A:
    esp -= 4; M32(esp) = 0x58664Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x58665Au; SPILL(); f_56B9BB(c); RELOAD();
    goto L_5866A9;
L_58665C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_58667C;
    goto L_586669;
L_586669:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586675u; SPILL(); f_578A04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    goto L_5866A9;
L_58667C:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586692u; SPILL(); f_586EF5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5866A6;
    goto L_586699;
L_586699:
    esp -= 4; M32(esp) = 0x58669Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_5866A9;
L_5866A6:
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
L_5866A9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5866B9;
    goto L_5866AF;
L_5866AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5866B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5866C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5866C2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5866E2;
    goto L_5866CD;
L_5866CD:
    esp -= 4; M32(esp) = 0x5866D2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5866DDu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5866E2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61F4u)); esp -= 4; M32(esp) = 0x5866F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5866F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5866F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_58670D;
    goto L_586702;
L_586702:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58670Au; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_586731;
L_58670D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_58671E;
    goto L_586715;
L_586715:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58671Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58672E;
L_58671E:
    (void)sub32(esi, (uint32_t)0xFFFFFFE0u, &f);
    if ((f.cf || f.zf)) goto L_586748;
    goto L_586723;
L_586723:
    esp -= 4; M32(esp) = 0x586728u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
L_58672E:
    eax = (uint32_t)(logic32(0, &f));
L_586730:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_586731:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_586734:
    esp -= 4; M32(esp) = 0x586739u; SPILL(); f_57A396(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586723;
    goto L_58673D;
L_58673D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586743u; SPILL(); f_58314B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586723;
    goto L_586748;
L_586748:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61F8u)); esp -= 4; M32(esp) = 0x586758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586734;
    goto L_58675C;
L_58675C:
    goto L_586730;
}

void f_58675E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58675E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586777u; SPILL(); f_57F476(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_586795;
    goto L_586789;
L_586789:
    esp -= 4; M32(esp) = 0x58678Eu; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_5868E9;
L_586795:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58679Fu; SPILL(); f_57F476(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_586789;
    goto L_5867AB;
L_5867AB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sbb32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.sf) goto L_586897;
    goto L_5867BF;
L_5867BF:
    if ((!f.zf && f.sf == f.of)) goto L_5867C9;
    goto L_5867C1;
L_5867C1:
    (void)sub32(ebx, esi, &f);
    if ((f.cf || f.zf)) goto L_586897;
    goto L_5867C9;
L_5867C9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5867D5u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5867ED;
    goto L_5867DD;
L_5867DD:
    esp -= 4; M32(esp) = 0x5867E2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_586885;
L_5867ED:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5867F8u; SPILL(); f_57A206(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_586800:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_586815;
    goto L_586804;
L_586804:
    if ((!f.zf && f.sf == f.of)) goto L_58680E;
    goto L_586806;
L_586806:
    (void)sub32(ebx, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_586815;
    goto L_58680E;
L_58680E:
    eax = (uint32_t)((uint32_t)0x1000u);
    goto L_586817;
L_586815:
    eax = (uint32_t)(ebx);
L_586817:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58681Fu; SPILL(); f_57B85A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_586870;
    goto L_586827;
L_586827:
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sbb32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_58680E;
    goto L_586836;
L_586836:
    if ((f.sf != f.of)) goto L_58683C;
    goto L_586838;
L_586838:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_586800;
    goto L_58683C;
L_58683C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586845u; SPILL(); f_57A206(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58684Bu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32(0, &f));
L_586850:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58685Du; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5868E6;
    goto L_586867;
L_586867:
    esp -= 4; M32(esp) = 0x58686Cu; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_5868E8;
L_586870:
    esp -= 4; M32(esp) = 0x586875u; SPILL(); f_5780EF(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    if (!f.zf) goto L_586885;
    goto L_58687A;
L_58687A:
    esp -= 4; M32(esp) = 0x58687Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
L_586885:
    esp -= 4; M32(esp) = 0x58688Au; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x586892u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    goto L_5868E8;
L_586897:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_586850;
    goto L_58689B;
L_58689B:
    if ((f.sf != f.of)) goto L_5868A1;
    goto L_58689D;
L_58689D:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_586850;
    goto L_5868A1;
L_5868A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5868AEu; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_586867;
    goto L_5868B8;
L_5868B8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5868BEu; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61B4u)); esp -= 4; M32(esp) = 0x5868C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_586850;
    goto L_5868CA;
L_5868CA:
    esp -= 4; M32(esp) = 0x5868CFu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x5868DAu; SPILL(); f_5780EF(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5868E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_586867;
L_5868E6:
    eax = (uint32_t)(logic32(0, &f));
L_5868E8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5868E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5868EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5868EF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5AB660u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6174u)); esp -= 4; M32(esp) = 0x586908u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x659C10u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_58690E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58690E:
    eax = (uint32_t)(TL32((uint32_t)(0x659C10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_586924;
    goto L_586918;
L_586918:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_586924;
    goto L_58691D;
L_58691D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x586924u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_586924:
    esp += 4; SPILL(); return;
}

void f_586925(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586925:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586930u; SPILL(); f_58626E(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x58693Au; SPILL(); f_5862B1(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586942(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586942:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58695Cu; SPILL(); f_586359(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586964u; SPILL(); f_5863D9(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58696Du; SPILL(); f_586925(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_586983;
    goto L_586977;
L_586977:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_586983;
    goto L_58697F;
L_58697F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_586986;
L_586983:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_586986:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58698B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58698B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5869A3u; SPILL(); f_586925(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5869AD;
    goto L_5869A8;
L_5869A8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_5869D6;
L_5869AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1Fu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x5869CAu; SPILL(); f_586942(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5869A8;
    goto L_5869CF;
L_5869CF:
    esp -= 4; M32(esp) = 0x5869D4u; SPILL(); f_5839E8(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
L_5869D6:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5869E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5869E0:
    (void)sub32(TL32((uint32_t)(0x7E17E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_586A6F;
    goto L_5869ED;
L_5869ED:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_586A14;
    goto L_586A05;
L_586A05:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_586A14:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_586A6F;
    goto L_586A1A;
L_586A1A:
    goto L_586F58;
L_586A6F:
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    esp -= 4; M32(esp) = 0x586A78u; SPILL(); f_587615(c); RELOAD();
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_586ACB;
    goto L_586A7F;
L_586A7F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_586A91;
    goto L_586A8B;
L_586A8B:
    c->fpu_cw = M16((uint32_t)(0x5AB878u));
L_586A91:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_586AF6;
    goto L_586A98;
L_586A98:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_586AE0;
    goto L_586A9F;
L_586A9F:
    fpush(c, 0.301029995663981195214);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
L_586AA5:
    (void)sub32(TL32((uint32_t)(0x660D38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58766E;
    goto L_586AB2;
L_586AB2:
    ecx = (uint32_t)((uint32_t)(0x5AB670u));
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_58767B;
L_586AC2:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_586AE0;
    goto L_586AC9;
L_586AC9:
    goto L_586A9F;
L_586ACB:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_586AEF;
    goto L_586AD2;
L_586AD2:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_586AEF;
    goto L_586AD9;
L_586AD9:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    if (f.zf) goto L_586AA5;
    goto L_586AE0;
L_586AE0:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_586B11;
L_586AEF:
    esp -= 4; M32(esp) = 0x586AF4u; SPILL(); f_5875FC(c); RELOAD();
    goto L_586B11;
L_586AF6:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_586AC2;
    goto L_586AFD;
L_586AFD:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_586AC2;
    goto L_586B04;
L_586B04:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7DAu)));
    eax = (uint32_t)((uint32_t)0x2u);
L_586B11:
    (void)sub32(TL32((uint32_t)(0x660D38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58766E;
    goto L_586B1E;
L_586B1E:
    ecx = (uint32_t)((uint32_t)(0x5AB670u));
    edx = (uint32_t)((uint32_t)0x1Bu);
    esp -= 4; M32(esp) = 0x586B2Eu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_586F58:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)((uint32_t)0x0u);
L_586F63:
    c->xmm[5] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[5].q[0] >>= 52; c->xmm[5].q[1] >>= 52;
    ecx = (uint32_t)(c->xmm[5].w[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6D0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6E0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5AB740u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6F0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5AB700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] += s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F0u), &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x5ABCD0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x5AB8C0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] -= s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] -= s_.d[k_]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] += s_.d[k_]; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x7FDu, &f);
    if ((!f.cf && !f.zf)) goto L_5870B6;
    goto L_586FF8;
L_586FF8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3FEu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    c->xmm[6].d[0] = (double)(int32_t)ecx;
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[1] = s_.q[0]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) { edx = (uint32_t)(ecx); }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB790u)));
    c->xmm[3] = c->xmm[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7A0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7B0u)));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5AB710u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x5AB720u)));
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7C0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[6] = c->xmm[7];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] = c->xmm[6].q[1]; c->xmm[6].q[1] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] = c->xmm[0].q[1]; c->xmm[0].q[1] = s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_5870B6:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB750u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[1].d[k_], b_ = s_.d[k_]; c->xmm[1].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[1].w[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_58711B;
    goto L_5870D3;
L_5870D3:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_587136;
    goto L_5870D8;
L_5870D8:
    (void)sub32(ecx, (uint32_t)0x7FEu, &f);
    if ((!f.cf && !f.zf)) goto L_58714C;
    goto L_5870E0;
L_5870E0:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6D0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB740u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[2].d[k_], b_ = s_.d[k_]; c->xmm[2].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[2].w[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_587114;
    goto L_58710D;
L_58710D:
    fpush(c, MF64((uint32_t)(0x5AB778u)));
    esp += 4; SPILL(); return;
L_587114:
    edx = (uint32_t)((uint32_t)0x3E9u);
    goto L_58716A;
L_58711B:
    c->xmm[2].q[0] = M64((uint32_t)(0x5AB740u));
    c->xmm[2].d[0] = c->xmm[2].d[0] / c->xmm[0].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x5AB770u));
    edx = (uint32_t)((uint32_t)0x8u);
    goto L_58716A;
L_587136:
    c->xmm[1].q[0] = M64((uint32_t)(0x5AB760u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0xFFFFFFCCu);
    goto L_586F63;
L_58714C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFu), &f));
    (void)sub32(ecx, (uint32_t)0x7FFu, &f);
    if (!f.cf) goto L_587197;
    goto L_58715D;
L_58715D:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x9u);
L_58716A:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[1].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x58718Fu; SPILL(); f_580D11(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_587197:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58715D;
    goto L_5871BD;
L_5871BD:
    edx = (uint32_t)((uint32_t)0x3E9u);
    goto L_58716A;
L_58766E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_587679;
    goto L_587676;
L_587676:
    c->fpu_cw = M16((uint32_t)(esp));
L_587679:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58767B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_5876A3;
    goto L_587685;
L_587685:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_5876A0;
    goto L_58768B;
L_58768B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_5876A0;
    goto L_587694;
L_587694:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x58769Eu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5876A0:
    c->fpu_cw = M16((uint32_t)(esp));
L_5876A3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586A20:
    (void)sub32(TL32((uint32_t)(0x7E17E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_586A5B;
    goto L_586A29;
L_586A29:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_586A50;
    goto L_586A41;
L_586A41:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_586A50:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_586A5B;
    goto L_586A56;
L_586A56:
    goto L_586F40;
L_586A5B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF64((uint32_t)(esp)) = ST(0);
    esp -= 4; M32(esp) = 0x586A66u; SPILL(); f_587658(c); RELOAD();
    esp -= 4; M32(esp) = 0x586A6Bu; SPILL(); f_586A78(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_586F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    c->xmm[0].q[0] = M64((uint32_t)(esp)); c->xmm[0].q[1] = 0;
    esp -= 4; M32(esp) = 0x586F56u; SPILL(); f_586F5E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_586A78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586A78:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_586ACB;
    goto L_586A7F;
L_586A7F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_586A91;
    goto L_586A8B;
L_586A8B:
    c->fpu_cw = M16((uint32_t)(0x5AB878u));
L_586A91:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_586AF6;
    goto L_586A98;
L_586A98:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_586AE0;
    goto L_586A9F;
L_586A9F:
    fpush(c, 0.301029995663981195214);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
L_586AA5:
    (void)sub32(TL32((uint32_t)(0x660D38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58766E;
    goto L_586AB2;
L_586AB2:
    ecx = (uint32_t)((uint32_t)(0x5AB670u));
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_58767B;
L_586AC2:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_586AE0;
    goto L_586AC9;
L_586AC9:
    goto L_586A9F;
L_586ACB:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_586AEF;
    goto L_586AD2;
L_586AD2:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_586AEF;
    goto L_586AD9;
L_586AD9:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    if (f.zf) goto L_586AA5;
    goto L_586AE0;
L_586AE0:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_586B11;
L_586AEF:
    esp -= 4; M32(esp) = 0x586AF4u; SPILL(); f_5875FC(c); RELOAD();
    goto L_586B11;
L_586AF6:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_586AC2;
    goto L_586AFD;
L_586AFD:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_586AC2;
    goto L_586B04;
L_586B04:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7DAu)));
    eax = (uint32_t)((uint32_t)0x2u);
L_586B11:
    (void)sub32(TL32((uint32_t)(0x660D38u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58766E;
    goto L_586B1E;
L_586B1E:
    ecx = (uint32_t)((uint32_t)(0x5AB670u));
    edx = (uint32_t)((uint32_t)0x1Bu);
    esp -= 4; M32(esp) = 0x586B2Eu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58766E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_587679;
    goto L_587676;
L_587676:
    c->fpu_cw = M16((uint32_t)(esp));
L_587679:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58767B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_5876A3;
    goto L_587685;
L_587685:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_5876A0;
    goto L_58768B;
L_58768B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_5876A0;
    goto L_587694;
L_587694:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x58769Eu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5876A0:
    c->fpu_cw = M16((uint32_t)(esp));
L_5876A3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586B30:
    (void)sub32(TL32((uint32_t)(0x7E17E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5877B3;
    goto L_586B3D;
L_586B3D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_586B64;
    goto L_586B55;
L_586B55:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_586B64:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_5877B3;
    goto L_586B6E;
L_586B6E:
    goto L_586B70;
L_586B70:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB690u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[0].q[0] >>= 52; c->xmm[0].q[1] >>= 52;
    eax = (uint32_t)(c->xmm[0].u[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5AB6B0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] -= s_.u[k_]; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] >> n_; }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_586BF2;
    goto L_586BA6;
L_586BA6:
    (void)sub32(eax, (uint32_t)0xBFFu, &f);
    if ((f.sf != f.of)) goto L_586C2A;
    goto L_586BAD;
L_586BAD:
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    (void)sub32(eax, (uint32_t)0xC32u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_586BC3;
    goto L_586BB8;
L_586BB8:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_586BC3:
    { double a_ = c->xmm[7].d[0], b_ = c->xmm[7].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.pf) goto L_586BED;
    goto L_586BC9;
L_586BC9:
    edx = (uint32_t)((uint32_t)0x3ECu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x586BEAu; SPILL(); f_580D11(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_586BED:
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_586BF2:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    (void)sub32(eax, (uint32_t)0x3FFu, &f);
    if ((f.sf != f.of)) goto L_586C31;
    goto L_586C0C;
L_586C0C:
    (void)sub32(eax, (uint32_t)0x432u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_586BC3;
    goto L_586C13;
L_586C13:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5AB680u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_586C2A:
    fpush(c, MF64((uint32_t)(0x5AB6C0u)));
    esp += 4; SPILL(); return;
L_586C31:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5AB6A0u))); for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[3].d[k_], b_ = s_.d[k_]; c->xmm[3].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5AB680u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[3].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_5877B3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B3Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5877CCu; SPILL(); f_5817DA(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_58781F;
    goto L_5877E8;
L_5877E8:
    esp -= 4; M32(esp) = 0x5877EDu; SPILL(); f_5816F3(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_587803;
    goto L_5877F5;
L_5877F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5877FCu; SPILL(); f_5817DA(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_587866;
L_587803:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x633B10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_58785E;
L_58781F:
    esp -= 4; M32(esp) = 0x587824u; SPILL(); f_586527(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_587848;
    goto L_587836;
L_587836:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x587841u; SPILL(); f_5817DA(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_587866;
L_587848:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_587836;
    goto L_58784D;
L_58784D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
L_58785E:
    esp -= 4; M32(esp) = 0x587863u; SPILL(); f_580F5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_587866:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586C4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586C4D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_586CA3;
    goto L_586C81;
L_586C81:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586C88u; SPILL(); f_583E61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_586C8F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_586CAF;
    goto L_586C96;
L_586C96:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586C9Du; SPILL(); f_583E61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    goto L_586CB4;
L_586CA3:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_586C8F;
    goto L_586CA8;
L_586CA8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_586EE1;
L_586CAF:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_586CA8;
    goto L_586CB4;
L_586CB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_586CC6;
    goto L_586CBB;
L_586CBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_586CC6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_586CD2;
    goto L_586CCA;
L_586CCA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_586D6F;
    goto L_586CD2;
L_586CD2:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_586CDE;
    goto L_586CD6;
L_586CD6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_586CD8:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_586EE1;
L_586CDE:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_586CEB;
    goto L_586CE3;
L_586CE3:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_586EE1;
L_586CEB:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_586CF4;
    goto L_586CF0;
L_586CF0:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_586CD8;
L_586CF4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6024u)); esp -= 4; M32(esp) = 0x586CFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586CA8;
    goto L_586D03;
L_586D03:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_586D36;
    goto L_586D07;
L_586D07:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (f.cf) goto L_586CF0;
    goto L_586D0F;
L_586D0F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_586CF0;
    goto L_586D18;
L_586D18:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_586CF0;
    goto L_586D1F;
L_586D1F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    if (f.cf) goto L_586D2D;
    goto L_586D25;
L_586D25:
    (void)sub8(((uint8_t)ebx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_586EE1;
    goto L_586D2D;
L_586D2D:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_586D18;
    goto L_586D34;
L_586D34:
    goto L_586CF0;
L_586D36:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_586D6F;
    goto L_586D3A;
L_586D3A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (f.cf) goto L_586CE3;
    goto L_586D42;
L_586D42:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_586CE3;
    goto L_586D4B;
L_586D4B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_586D4E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_586CE3;
    goto L_586D55;
L_586D55:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    if (f.cf) goto L_586D63;
    goto L_586D5B;
L_586D5B:
    (void)sub8(((uint8_t)ebx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_586EE1;
    goto L_586D63;
L_586D63:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_586D4E;
    goto L_586D6A;
L_586D6A:
    goto L_586CE3;
L_586D6F:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x586D82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586CA8;
    goto L_586D8D;
L_586D8D:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_586DF4;
    goto L_586D9B;
L_586D9B:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_586DCE;
    goto L_586DAE;
L_586DAE:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x586DB9u; SPILL(); f_588050(c); RELOAD();
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586ED5;
    goto L_586DC6;
L_586DC6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_586DEC;
L_586DCE:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586DDAu; SPILL(); f_57A4C4(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586ED5;
    goto L_586DE6;
L_586DE6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_586DEC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_586DF9;
L_586DF4:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_586DF9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586ED5;
    goto L_586E01;
L_586E01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x586E15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586ED5;
    goto L_586E1D;
L_586E1D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x586E2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586ED5;
    goto L_586E37;
L_586E37:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_586E8F;
    goto L_586E45;
L_586E45:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_586E71;
    goto L_586E58;
L_586E58:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x586E63u; SPILL(); f_588050(c); RELOAD();
    esi = (uint32_t)(esp);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_586EC9;
    goto L_586E69;
L_586E69:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xCCCCu));
    goto L_586E8A;
L_586E71:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586E7Du; SPILL(); f_57A4C4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_586EC9;
    goto L_586E84;
L_586E84:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xDDDDu));
L_586E8A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_586E91;
L_586E8F:
    esi = (uint32_t)(edi);
L_586E91:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_586EC9;
    goto L_586E95;
L_586E95:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x586EA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_586EC9;
    goto L_586EAC;
L_586EAC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586EC5u; SPILL(); f_57EC30(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_586ECC;
L_586EC9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_586ECC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586ED2u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_586ED8;
L_586ED5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_586ED8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586EDEu; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
L_586EE1:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x586EF1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586EF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586EF5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x586F08u; SPILL(); f_56842F(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x586F26u; SPILL(); f_586C4D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_586F39;
    goto L_586F2F;
L_586F2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_586F39:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_586F5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_586F5E:
    edx = (uint32_t)((uint32_t)0x0u);
L_586F63:
    c->xmm[5] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[5].q[0] >>= 52; c->xmm[5].q[1] >>= 52;
    ecx = (uint32_t)(c->xmm[5].w[0]);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6D0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6E0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x5AB740u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6F0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x5AB700u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] += s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F0u), &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x5ABCD0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x5AB8C0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] -= s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] -= s_.d[k_]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] += s_.d[k_]; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFu), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x7FDu, &f);
    if ((!f.cf && !f.zf)) goto L_5870B6;
    goto L_586FF8;
L_586FF8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3FEu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    c->xmm[6].d[0] = (double)(int32_t)ecx;
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[1] = s_.q[0]; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) { edx = (uint32_t)(ecx); }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB790u)));
    c->xmm[3] = c->xmm[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7A0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7B0u)));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x5AB710u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x5AB720u)));
    { Xmm s_ = c->xmm[5]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB7C0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[6] = c->xmm[7];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] = c->xmm[6].q[1]; c->xmm[6].q[1] = s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] = c->xmm[0].q[1]; c->xmm[0].q[1] = s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_5870B6:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB750u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[1].d[k_], b_ = s_.d[k_]; c->xmm[1].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[1].w[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_58711B;
    goto L_5870D3;
L_5870D3:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_587136;
    goto L_5870D8;
L_5870D8:
    (void)sub32(ecx, (uint32_t)0x7FEu, &f);
    if ((!f.cf && !f.zf)) goto L_58714C;
    goto L_5870E0;
L_5870E0:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x5AB6D0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5AB740u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[2].d[k_], b_ = s_.d[k_]; c->xmm[2].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[2].w[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_587114;
    goto L_58710D;
L_58710D:
    fpush(c, MF64((uint32_t)(0x5AB778u)));
    esp += 4; SPILL(); return;
L_587114:
    edx = (uint32_t)((uint32_t)0x3E9u);
    goto L_58716A;
L_58711B:
    c->xmm[2].q[0] = M64((uint32_t)(0x5AB740u));
    c->xmm[2].d[0] = c->xmm[2].d[0] / c->xmm[0].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x5AB770u));
    edx = (uint32_t)((uint32_t)0x8u);
    goto L_58716A;
L_587136:
    c->xmm[1].q[0] = M64((uint32_t)(0x5AB760u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0xFFFFFFCCu);
    goto L_586F63;
L_58714C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFu), &f));
    (void)sub32(ecx, (uint32_t)0x7FFu, &f);
    if (!f.cf) goto L_587197;
    goto L_58715D;
L_58715D:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x9u);
L_58716A:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[1].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x58718Fu; SPILL(); f_580D11(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_587197:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58715D;
    goto L_5871BD;
L_5871BD:
    edx = (uint32_t)((uint32_t)0x3E9u);
    goto L_58716A;
}

void f_5871CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5871CC:
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0x5871CEu);
    { SPILL(); rt_call(c, 0x5871CFu); return; }
}

void f_5871D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5871D0:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_587216;
    goto L_5871DB;
L_5871DB:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_5871DD:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_5871EE;
L_5871EE:
    esp -= 4; M32(esp) = 0x5871F3u; SPILL(); f_58731E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_587204;
    goto L_587200;
L_587200:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_587204:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_58720B;
    goto L_587209;
L_587209:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_58720B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_587211;
    goto L_58720F;
L_58720F:
    ST(0) = -ST(0);
L_587211:
    goto L_5874C8;
L_587216:
    esp -= 4; M32(esp) = 0x58721Bu; SPILL(); f_587361(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_587233;
    goto L_58721F;
L_58721F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_587228;
    goto L_587226;
L_587226:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_587228:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_5871DD;
L_587233:
    goto L_587583;
L_5874C8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_587583:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_58759D;
    goto L_587596;
L_587596:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_58759D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_5871E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5871E1:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x5871F3u; SPILL(); f_58731E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_587204;
    goto L_587200;
L_587200:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_587204:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_58720B;
    goto L_587209;
L_587209:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_58720B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_587211;
    goto L_58720F;
L_58720F:
    ST(0) = -ST(0);
L_587211:
    goto L_5874C8;
L_5874C8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_587238(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587238:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7D0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_58724A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_58724A;
L_587233:
    goto L_587583;
L_58724A:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_587233;
    goto L_587261;
L_587261:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_587583:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_58759D;
    goto L_587596;
L_587596:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_58759D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_587264(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587264:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7DAu)));
    esp += 4; SPILL(); return;
}

void f_587274(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587274:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_5872CB;
    goto L_587278;
L_587278:
    esp += 4; SPILL(); return;
L_5872CB:
    goto L_587585;
L_587585:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_58759D;
    goto L_587596;
L_587596:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_58759D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_587279(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_587279;
L_587233:
    goto L_587583;
L_587279:
    fpush(c, 0.301029995663981195214);
    goto L_58727F;
L_58727F:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_587233;
    goto L_587285;
L_587285:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_587583:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB830u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_58759D;
    goto L_587596;
L_587596:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_58759D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_587288(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587288:
    goto L_5874E8;
L_5874E8:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_58728D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58728D:
    esp -= 4; M32(esp) = 0x587292u; SPILL(); f_587361(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_5872A8;
    goto L_58729A;
L_58729A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5872A7;
    goto L_5872A1;
L_5872A1:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_5872A7;
    goto L_5872A5;
L_5872A5:
    ST(0) = -ST(0);
L_5872A7:
    esp += 4; SPILL(); return;
L_5872A8:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x5AB7D0u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5872A7;
    goto L_5872BA;
L_5872BA:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_5872A7;
    goto L_5872BE;
L_5872BE:
    ST(0) = -ST(0);
    goto L_5872A7;
}

void f_5872FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5872FF:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7D0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_587311(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_587311;
L_5872C4:
    goto L_5874D6;
L_587311:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_5872C4;
    goto L_587315;
L_587315:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7D0u)));
    esp += 4; SPILL(); return;
L_5874D6:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_58731E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_58731E;
L_5872D0:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5872F3;
    goto L_5872E4;
L_5872E4:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB7D0u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_5872F2;
    goto L_5872F0;
L_5872F0:
    ST(0) = -ST(0);
L_5872F2:
    esp += 4; SPILL(); return;
L_5872F3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_5874D6;
L_58731E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x5AB7EEu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_5872D0;
    goto L_58733B;
L_58733B:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    ST(0) = fabs(ST(0));
    ST(0) = exp2(ST(0)) - 1.0;
    esp += 4; SPILL(); return;
L_5874D6:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_587361(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587361:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_587387;
    goto L_58736D;
L_58736D:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x5AB802u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_58738E;
    goto L_587381;
L_587381:
    eax = (uint32_t)((uint32_t)0x1u);
L_587386:
    esp += 4; SPILL(); return;
L_587387:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_587386;
L_58738E:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_587386;
}

void f_5873BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5873BA:
    esi = (uint32_t)(M32((uint32_t)(esi + ebx*2 + 0xFFFFFF85u)));
    TS8((uint32_t)(ebp + eax + 0xFFFFFFE9u), (uint8_t)(shl8(TL8((uint32_t)(ebp + eax + 0xFFFFFFE9u)), (uint8_t)0xD0u, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    SPILL(); rt_int3(c, 0x5873C7u);
    { SPILL(); rt_call(c, 0x5873C8u); return; }
}

void f_5873D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5873D0:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_5873E7;
    goto L_5873D6;
L_5873D6:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_5873EB;
L_5873E7:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_5873EB:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x5AB85Eu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x5873D0u: goto L_5873D0; case 0x5873D6u: goto L_5873D6; case 0x5873E7u: goto L_5873E7; case 0x5873EBu: goto L_5873EB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_587437(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587437:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_58744E;
    goto L_58743D;
L_58743D:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_587452;
L_58744E:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_587452:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x5AB85Eu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    fxam(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sar8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(rol8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)(eax >> 8))), &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x587437u: goto L_587437; case 0x58743Du: goto L_58743D; case 0x58744Eu: goto L_58744E; case 0x587452u: goto L_587452; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5874CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5874CD;
L_5874CA:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_5874CD:
    esp -= 4; M32(esp) = 0x5874D2u; SPILL(); f_587596(c); RELOAD();
    goto L_5874CA;
}

void f_5874DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5874DB:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (f.zf) goto L_5874E7;
    goto L_5874E5;
L_5874E5:
    ST(0) = -ST(0);
L_5874E7:
    esp += 4; SPILL(); return;
}

void f_5874EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5874EA:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_5874EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5874EF:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_58750C;
    goto L_587504;
L_587504:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    esp += 4; SPILL(); return;
L_58750C:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x5AB84Eu));
    esp += 4; SPILL(); return;
}

void f_58751A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58751A:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_58753A;
    goto L_587531;
L_587531:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    goto L_587541;
L_58753A:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
L_587541:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_587544(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587544:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_587579;
    goto L_587559;
L_587559:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_587579;
    goto L_587570;
L_587570:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    goto L_587580;
L_587579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_587580:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_587596(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587596:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_5875A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5875A0:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x5AB844u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_5875B0;
    goto L_5875AE;
L_5875AE:
    ST(0) = -ST(0);
L_5875B0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_5875BC;
    goto L_5875B4;
L_5875B4:
    fpush(c, MF64((uint32_t)(0x5AB856u)));
    ST(1) = ST(1) * ST(0); fpop(c);
L_5875BC:
    esp += 4; SPILL(); return;
}

void f_5875BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5875BD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_5875C3;
    goto L_5875C1;
L_5875C1:
    ST(0) = -ST(0);
L_5875C3:
    esp += 4; SPILL(); return;
}

void f_5875D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5875D0:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    ST(1) = ST(0) - ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = -ST(0);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_5875E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5875E5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_5875FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5875FC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_587609;
    goto L_587603;
L_587603:
    eax = (uint32_t)((uint32_t)0x0u);
    esp += 4; SPILL(); return;
L_587609:
    ST(0) = ST(0) + MF64((uint32_t)(0x5AB870u));
    eax = (uint32_t)((uint32_t)0x0u);
    esp += 4; SPILL(); return;
}

void f_587615(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587615:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_587627;
    goto L_587624;
L_587624:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_587627:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7FFF0000u), &f));
    M32((uint32_t)(esp + 0x6u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shld32(eax, ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(ecx);
    fpush(c, f80_load((uint32_t)(esp)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xAu, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x0u), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_587658(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587658:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_587669;
    goto L_587668;
L_587668:
    esp += 4; SPILL(); return;
L_587669:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_5876A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5876A5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_5876CD;
L_5876CD:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_587733;
    goto L_5876D4;
L_5876D4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_587708;
    goto L_5876DE;
L_5876DE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_587705;
    goto L_5876E4;
L_5876E4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_587705;
    goto L_5876ED;
L_5876ED:
    eax = (uint32_t)((uint32_t)0x8u);
L_5876F2:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_5876FE;
    goto L_5876F7;
L_5876F7:
    esp -= 4; M32(esp) = 0x5876FCu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5876FE:
    esp -= 4; M32(esp) = 0x587703u; SPILL(); f_587760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_587705:
    c->fpu_cw = M16((uint32_t)(esp));
L_587708:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_587733:
    fpush(c, MF64((uint32_t)(0x5AB894u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x5AB884u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_5876F2;
    goto L_587754;
L_587754:
    ST(0) = ST(0) * MF64((uint32_t)(0x5AB8A4u));
    goto L_5876F2;
}

void f_58770A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_58770A;
L_5876F2:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_5876FE;
    goto L_5876F7;
L_5876F7:
    esp -= 4; M32(esp) = 0x5876FCu; SPILL(); f_587777(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5876FE:
    esp -= 4; M32(esp) = 0x587703u; SPILL(); f_587760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58770A:
    fpush(c, MF64((uint32_t)(0x5AB89Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x5AB88Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x4u);
    if (!f.cf) goto L_5876F2;
    goto L_58772B;
L_58772B:
    ST(0) = ST(0) * MF64((uint32_t)(0x5AB8ACu));
    goto L_5876F2;
}

void f_587760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_587780;
L_587780:
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5877A0u; SPILL(); f_587A01(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_5877B1;
    goto L_5877AE;
L_5877AE:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_5877B1:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_587777(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587777:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5877A0u; SPILL(); f_587A01(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_5877B1;
    goto L_5877AE;
L_5877AE:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_5877B1:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_58786C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58786C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x587880u; SPILL(); f_586483(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_5878D0;
    goto L_587886;
L_587886:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x587893u; SPILL(); f_586527(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5878CE;
    goto L_5878A3;
L_5878A3:
    ST(0) = ST(0) * MF64((uint32_t)(0x633B00u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x5878B6u; SPILL(); f_586527(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5878C9;
    goto L_5878C4;
L_5878C4:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_5878D2;
L_5878C9:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_5878D2;
L_5878CE:
    ST(0) = ST(0); fpop(c);
L_5878D0:
    eax = (uint32_t)(logic32(0, &f));
L_5878D2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5878D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5878D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x7FF00000u);
    ST(0) = fabs(ST(0));
    eax = (uint32_t)((uint32_t)0xFFF00000u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_58792A;
    goto L_5878EF;
L_5878EF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58796A;
    goto L_5878F5;
L_5878F5:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_58790F;
    goto L_587900;
L_587900:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x5A9550u)));
    goto L_5879F8;
L_58790F:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_5879FB;
    goto L_587921;
L_587921:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_5879FB;
L_58792A:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if (!f.zf) goto L_58796A;
    goto L_58792F;
L_58792F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58796A;
    goto L_587935;
L_587935:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_58794B;
    goto L_587940;
L_587940:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_5879F8;
L_58794B:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_5879FB;
    goto L_58795D;
L_58795D:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x5A9550u)));
    goto L_5879FB;
L_58796A:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_58799F;
    goto L_587971;
L_587971:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5879FD;
    goto L_58797B;
L_58797B:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_587900;
    goto L_58798D;
L_58798D:
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.pf) goto L_5879FB;
    goto L_587999;
L_587999:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_5879FB;
L_58799F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_5879FD;
    goto L_5879A4;
L_5879A4:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5879FD;
    goto L_5879AA;
L_5879AA:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x5879B7u; SPILL(); f_58786C(c); RELOAD();
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1));
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_5879DC;
    goto L_5879C9;
L_5879C9:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x5A9550u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5879F8;
    goto L_5879D8;
L_5879D8:
    ST(0) = -ST(0);
    goto L_5879F8;
L_5879DC:
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_5879F4;
    goto L_5879E5;
L_5879E5:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5879F8;
    goto L_5879EA;
L_5879EA:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x5A9568u)));
    goto L_5879F8;
L_5879F4:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_5879F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_5879FB:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_5879FD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_587A01(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587A01:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_587A69;
    goto L_587A40;
L_587A40:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_587A65;
    goto L_587A45;
L_587A45:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_587A61;
    goto L_587A4A;
L_587A4A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_587A5D;
    goto L_587A4F;
L_587A4F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_587A69;
    goto L_587A54;
L_587A54:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_587ACB;
    goto L_587A59;
L_587A59:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_587A6B;
L_587A5D:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    goto L_587A6B;
L_587A61:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    goto L_587A6B;
L_587A65:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_587A6B;
L_587A69:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
L_587A6B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587A77u; SPILL(); f_58102B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_587AC5;
    goto L_587A7E;
L_587A7E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.zf) goto L_587A96;
    goto L_587A86;
L_587A86:
    (void)sub32(ecx, (uint32_t)0x16u, &f);
    if (f.zf) goto L_587A96;
    goto L_587A8B;
L_587A8B:
    (void)sub32(ecx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_587A96;
    goto L_587A90;
L_587A90:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_587AA8;
L_587A96:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE3u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3u), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFB0u)) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
L_587AA8:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587AC2u; SPILL(); f_58120B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_587AC5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
L_587ACB:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587AD6u; SPILL(); f_5817DA(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_587AF1;
    goto L_587ADD;
L_587ADD:
    esp -= 4; M32(esp) = 0x587AE2u; SPILL(); f_57A02B(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_587AF1;
    goto L_587AE6;
L_587AE6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587AECu; SPILL(); f_57A058(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_587AF9;
    goto L_587AF1;
L_587AF1:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587AF8u; SPILL(); f_58151F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_587AF9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x587B05u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_587B0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587B0C:
    { SPILL(); rt_call(c, M32(0x5A61D8u)); return; }
}

void f_587B12(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587B12:
    { SPILL(); rt_call(c, M32(0x5A6198u)); return; }
}

void f_587B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_587B5C;
    goto L_587B41;
L_587B41:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_587B44:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_587B54;
    goto L_587B4B;
L_587B4B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_587B5E;
    goto L_587B54;
L_587B54:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_587B44;
    goto L_587B5C;
L_587B5C:
    eax = (uint32_t)(logic32(0, &f));
L_587B5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_587B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657340u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5676A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587BB4u; SPILL(); f_587C30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_587C0F;
    goto L_587BBB;
L_587BBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x400000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x587BCEu; SPILL(); f_587B20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_587C0F;
    goto L_587BD5;
L_587BD5:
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
L_587C0F:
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

void f_587BF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587BF9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_587C0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587C0C:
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

void f_587C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_587C44;
    goto L_587C40;
L_587C40:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_587C44:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_587C5F;
    goto L_587C53;
L_587C53:
    edx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(ecx + 0x18u)), ((uint16_t)edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_587C5F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_587C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587C70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_587CA1;
    goto L_587C79;
L_587C79:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_587CE8;
L_587CA1:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_587CAF:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_587CAF;
    goto L_587CBB;
L_587CBB:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_587CDD;
    goto L_587CCF;
L_587CCF:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_587CDD;
    goto L_587CD5;
L_587CD5:
    if (f.cf) goto L_587CE6;
    goto L_587CD7;
L_587CD7:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_587CE6;
    goto L_587CDD;
L_587CDD:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_587CE6:
    ebx = (uint32_t)(logic32(0, &f));
L_587CE8:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_587D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587D10:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587D31;
    goto L_587D1D;
L_587D1D:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_587D31:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587D4D;
    goto L_587D39;
L_587D39:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_587D4D:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_587D69;
    goto L_587D51;
L_587D51:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(ebx);
    goto L_587DAA;
L_587D69:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_587D77:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_587D77;
    goto L_587D83;
L_587D83:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_587DA5;
    goto L_587D97;
L_587D97:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_587DA5;
    goto L_587D9D;
L_587D9D:
    if (f.cf) goto L_587DA6;
    goto L_587D9F;
L_587D9F:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_587DA6;
    goto L_587DA5;
L_587DA5:
    esi = (uint32_t)(dec32(esi, &f));
L_587DA6:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
L_587DAA:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_587DB4;
    goto L_587DAD;
L_587DAD:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_587DB4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_587DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587DC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587DE0;
    goto L_587DCC;
L_587DCC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
L_587DE0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587DFB;
    goto L_587DE8;
L_587DE8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_587DFB:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_587E1A;
    goto L_587DFF;
L_587DFF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_587E66;
    goto L_587E18;
L_587E18:
    goto L_587E6D;
L_587E1A:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_587E28:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_587E28;
    goto L_587E34;
L_587E34:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    { uint32_t t_ = ecx; ecx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_587E53;
    goto L_587E45;
L_587E45:
    (void)sub32(edx, M32((uint32_t)(esp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_587E53;
    goto L_587E4B;
L_587E4B:
    if (f.cf) goto L_587E5B;
    goto L_587E4D;
L_587E4D:
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_587E5B;
    goto L_587E53;
L_587E53:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x14u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x18u)), &f));
L_587E5B:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x10u)), &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_587E6D;
    goto L_587E66;
L_587E66:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_587E6D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_587E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587E80:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587EA4;
    goto L_587E8F;
L_587E8F:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_587EA4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_587EC0;
    goto L_587EAC;
L_587EAC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_587EC0:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_587EEC;
    goto L_587EC4;
L_587EC4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_587F33;
L_587EEC:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_587EFA:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_587EFA;
    goto L_587F06;
L_587F06:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_587F28;
    goto L_587F1A;
L_587F1A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_587F28;
    goto L_587F20;
L_587F20:
    if (f.cf) goto L_587F31;
    goto L_587F22;
L_587F22:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_587F31;
    goto L_587F28;
L_587F28:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_587F31:
    ebx = (uint32_t)(logic32(0, &f));
L_587F33:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_587F45;
    goto L_587F3E;
L_587F3E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_587F45:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_587F59;
    goto L_587F52;
L_587F52:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_587F59:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_587F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587F60:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (!f.zf) goto L_587F79;
    goto L_587F70;
L_587F70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    esp += 20; SPILL(); return;
L_587F79:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_587FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587FA0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_587FBA;
    goto L_587FA5;
L_587FA5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_587FB0;
    goto L_587FAA;
L_587FAA:
    edx = (uint32_t)(shld32(edx, eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_587FB0:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_587FBA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_587FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587FC0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_587FDA;
    goto L_587FC5;
L_587FC5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_587FD0;
    goto L_587FCA;
L_587FCA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_587FD0:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_587FDA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_587FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_587FF0:
    { uint32_t v_ = 0x5676A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_588039(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_588039;
L_5667A6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp += 4; SPILL(); return;
L_588039:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x588044u; SPILL(); f_56594A(c); RELOAD();
    goto L_5667A6;
}

void f_588050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_588050;
L_5663D0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_5663E4:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_5663F4;
    goto L_5663E9;
L_5663E9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_5663F4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_5663E4;
L_588050:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_5663D0;
}

void f_588075(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588075:
    TS32((uint32_t)(ecx + 0xFFFFFFE9u), (uint32_t)(rcr32(TL32((uint32_t)(ecx + 0xFFFFFFE9u)), (uint8_t)0x54u, &f)));
    { SPILL(); rt_call(c, 0x588079u); return; }
L_588078:
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    if (!ecx) goto L_588078;
    goto L_58807B;
L_58807B:
    esp = (uint32_t)(dec32(esp, &f));
    SPILL(); rt_int3(c, 0x58807Du);
    { SPILL(); rt_call(c, 0x58807Eu); return; }
}

void f_588080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588080:
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5880C0;
    goto L_588089;
L_588089:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_5880C0:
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
    if (f.zf) goto L_58811F;
    goto L_5880E3;
L_5880E3:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_588107;
    goto L_5880E9;
L_5880E9:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_588133;
L_588107:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_588133;
L_58811F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_5880E3;
    goto L_58812B;
L_58812B:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_588133:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_58809C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_58809C;
L_588089:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_58809C:
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5880C0;
    goto L_5880A5;
L_5880A5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    M16((uint32_t)(esp)) = c->fpu_cw;
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
    if (f.zf) goto L_588089;
    goto L_5880B6;
L_5880B6:
    esp = (uint32_t)((uint32_t)(esp));
    ecx = (uint32_t)((uint32_t)(ecx));
L_5880C0:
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
    if (f.zf) goto L_58811F;
    goto L_5880E3;
L_5880E3:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_588107;
    goto L_5880E9;
L_5880E9:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_588133;
L_588107:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_588133;
L_58811F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_5880E3;
    goto L_58812B;
L_58812B:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_588133:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_588140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588140:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_588160;
    goto L_588158;
L_588158:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_5883F4;
    goto L_588160;
L_588160:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_58863B;
    goto L_588169;
L_588169:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_588184;
    goto L_588171;
L_588171:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_58860D;
    goto L_58817F;
L_58817F:
    goto L_588367;
L_588184:
    { uint32_t w_ = ((uint32_t)(0x6604A8u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (!f.cf) goto L_588197;
    goto L_58818E;
L_58818E:
    while (ecx) { M8(edi) = M8(esi); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1); ecx--; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588197:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_5881B0;
    goto L_5881A2;
L_5881A2:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_588590;
    goto L_5881B0;
L_5881B0:
    { uint32_t w_ = ((uint32_t)(0x6604A8u)); f.cf = (M32(w_) >> 0) & 1;
    }
    if (!f.cf) goto L_588367;
    goto L_5881BE;
L_5881BE:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_588367;
    goto L_5881CA;
L_5881CA:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_588382;
    goto L_5881D6;
L_5881D6:
    f.cf = (edi >> ((uint8_t)0x2u & 31)) & 1;
    if (!f.cf) goto L_5881E9;
    goto L_5881DC;
L_5881DC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
L_5881E9:
    f.cf = (edi >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_588200;
    goto L_5881EF;
L_5881EF:
    c->xmm[1].q[0] = M64((uint32_t)(esi)); c->xmm[1].q[1] = 0;
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    M64((uint32_t)(edi)) = c->xmm[1].q[0];
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
L_588200:
    (void)logic32((uint32_t)(esi & (uint32_t)0x7u), &f);
    if (f.zf) goto L_58826D;
    goto L_588208;
L_588208:
    f.cf = (esi >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_5882C6;
    goto L_588212;
L_588212:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF4u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    edi = (uint32_t)(edi);
L_58821C:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_58821C;
    goto L_588265;
L_588265:
    esi = (uint32_t)((uint32_t)(esi + 0xCu));
    goto L_58831C;
L_58826D:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_588278:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_588278;
    goto L_5882C1;
L_5882C1:
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    goto L_58831C;
L_5882C6:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    edi = (uint32_t)(edi);
L_5882D0:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_5882D0;
    goto L_588319;
L_588319:
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
L_58831C:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_588334;
    goto L_588321;
L_588321:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    goto L_58831C;
L_588334:
    f.cf = (ecx >> ((uint8_t)0x2u & 31)) & 1;
    if (!f.cf) goto L_588347;
    goto L_58833A;
L_58833A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
L_588347:
    f.cf = (ecx >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_58835E;
    goto L_58834D;
L_58834D:
    c->xmm[1].q[0] = M64((uint32_t)(esi)); c->xmm[1].q[1] = 0;
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    M64((uint32_t)(edi)) = c->xmm[1].q[0];
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
L_58835E:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5883A4u)));
    { jt_ = eax; goto L_dispatch; }
L_588367:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_588382;
    goto L_58836F;
L_58836F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_58836F;
    goto L_588382;
L_588382:
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_58863B;
    goto L_58838D;
L_58838D:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x5883A4u)); goto L_dispatch; }
L_5883B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5883BC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5883C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5883DC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5883F4:
    esi = (uint32_t)((uint32_t)(ecx + esi));
    edi = (uint32_t)((uint32_t)(ecx + edi));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_588554;
    goto L_588403;
L_588403:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_5884A5;
    goto L_588411;
L_588411:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_58842D;
    goto L_588419;
L_588419:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_588420:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_588420;
    goto L_58842D;
L_58842D:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_588554;
    goto L_588436;
L_588436:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x588450u)); goto L_dispatch; }
L_588460:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588468:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588478:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58848C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5884A5:
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (f.zf) goto L_5884BC;
    goto L_5884AD;
L_5884AD:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_5884AD;
    goto L_5884BC;
L_5884BC:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_58852C;
    goto L_5884C4;
L_5884C4:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x80u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x80u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x80u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f);
    if (!f.zf) goto L_5884BC;
    goto L_58852C;
L_58852C:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_588554;
    goto L_588531;
L_588531:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f);
    if (!f.zf) goto L_588531;
    goto L_588554;
L_588554:
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f);
    if (f.zf) goto L_588571;
    goto L_58855C;
L_58855C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f);
    if (!f.zf) goto L_58855C;
    goto L_588571;
L_588571:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_588584;
    goto L_588575;
L_588575:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_588575;
    goto L_588584;
L_588584:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588590:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_588680;
    goto L_58859D;
L_58859D:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_58860D;
    goto L_5885A7;
L_5885A7:
    esp = (uint32_t)((uint32_t)(esp));
    edi = (uint32_t)(edi);
L_5885B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_5885B0;
    goto L_58860D;
L_58860D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_588670;
    goto L_588611;
L_588611:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58863B;
    goto L_58861A;
L_58861A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_588620:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x20u));
    edi = (uint32_t)((uint32_t)(edi + 0x20u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_588620;
    goto L_58863B;
L_58863B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    if (f.zf) goto L_588670;
    goto L_588640;
L_588640:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_588656;
    goto L_588647;
L_588647:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_588647;
    goto L_588656;
L_588656:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_588670;
    goto L_58865D;
L_58865D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_58865D;
    goto L_588666;
L_588666:
    esp = (uint32_t)((uint32_t)(esp));
    ecx = (uint32_t)((uint32_t)(ecx));
L_588670:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588680:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_58869C;
    goto L_588693;
L_588693:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_588693;
    goto L_58869C;
L_58869C:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_5886AE;
    goto L_5886A1;
L_5886A1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_5886A1;
    goto L_5886AE;
L_5886AE:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58859D;
L_dispatch:
    switch (jt_) { case 0x588140u: goto L_588140; case 0x588158u: goto L_588158; case 0x588160u: goto L_588160; case 0x588169u: goto L_588169; case 0x588171u: goto L_588171; case 0x58817Fu: goto L_58817F; case 0x588184u: goto L_588184; case 0x58818Eu: goto L_58818E; case 0x588197u: goto L_588197; case 0x5881A2u: goto L_5881A2; case 0x5881B0u: goto L_5881B0; case 0x5881BEu: goto L_5881BE; case 0x5881CAu: goto L_5881CA; case 0x5881D6u: goto L_5881D6; case 0x5881DCu: goto L_5881DC; case 0x5881E9u: goto L_5881E9; case 0x5881EFu: goto L_5881EF; case 0x588200u: goto L_588200; case 0x588208u: goto L_588208; case 0x588212u: goto L_588212; case 0x58821Cu: goto L_58821C; case 0x588265u: goto L_588265; case 0x58826Du: goto L_58826D; case 0x588278u: goto L_588278; case 0x5882C1u: goto L_5882C1; case 0x5882C6u: goto L_5882C6; case 0x5882D0u: goto L_5882D0; case 0x588319u: goto L_588319; case 0x58831Cu: goto L_58831C; case 0x588321u: goto L_588321; case 0x588334u: goto L_588334; case 0x58833Au: goto L_58833A; case 0x588347u: goto L_588347; case 0x58834Du: goto L_58834D; case 0x58835Eu: goto L_58835E; case 0x588367u: goto L_588367; case 0x58836Fu: goto L_58836F; case 0x588382u: goto L_588382; case 0x58838Du: goto L_58838D; case 0x5883B4u: goto L_5883B4; case 0x5883BCu: goto L_5883BC; case 0x5883C8u: goto L_5883C8; case 0x5883DCu: goto L_5883DC; case 0x5883F4u: goto L_5883F4; case 0x588403u: goto L_588403; case 0x588411u: goto L_588411; case 0x588419u: goto L_588419; case 0x588420u: goto L_588420; case 0x58842Du: goto L_58842D; case 0x588436u: goto L_588436; case 0x588460u: goto L_588460; case 0x588468u: goto L_588468; case 0x588478u: goto L_588478; case 0x58848Cu: goto L_58848C; case 0x5884A5u: goto L_5884A5; case 0x5884ADu: goto L_5884AD; case 0x5884BCu: goto L_5884BC; case 0x5884C4u: goto L_5884C4; case 0x58852Cu: goto L_58852C; case 0x588531u: goto L_588531; case 0x588554u: goto L_588554; case 0x58855Cu: goto L_58855C; case 0x588571u: goto L_588571; case 0x588575u: goto L_588575; case 0x588584u: goto L_588584; case 0x588590u: goto L_588590; case 0x58859Du: goto L_58859D; case 0x5885A7u: goto L_5885A7; case 0x5885B0u: goto L_5885B0; case 0x58860Du: goto L_58860D; case 0x588611u: goto L_588611; case 0x58861Au: goto L_58861A; case 0x588620u: goto L_588620; case 0x58863Bu: goto L_58863B; case 0x588640u: goto L_588640; case 0x588647u: goto L_588647; case 0x588656u: goto L_588656; case 0x58865Du: goto L_58865D; case 0x588666u: goto L_588666; case 0x588670u: goto L_588670; case 0x588680u: goto L_588680; case 0x588693u: goto L_588693; case 0x58869Cu: goto L_58869C; case 0x5886A1u: goto L_5886A1; case 0x5886AEu: goto L_5886AE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_58839C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58839C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x5883B4u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x58839Cu: goto L_58839C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5883A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5883A4:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x83u) << 8);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + eax*4 + 0x83C80058u), (uint8_t)(add8(TL8((uint32_t)(ebx + eax*4 + 0x83C80058u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f)) << 8);
    TS32((uint32_t)(eax), (uint32_t)(sbb32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFF8Bu, &f)));
    esp = (uint32_t)(inc32(esp, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5883B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5883B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588450:
    { uint32_t s_ = esp; esp -= 32; M32(esp + 28) = eax; M32(esp + 24) = ecx; M32(esp + 20) = edx; M32(esp + 16) = ebx; M32(esp + 12) = s_; M32(esp + 8) = ebp; M32(esp + 4) = esi; M32(esp) = edi; }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & ((uint8_t)ebx)), &f);
    { uint32_t v_ = 0x78005884u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & ((uint8_t)ebx)), &f);
    TS16((uint32_t)(eax + ebx*2 + 0x24448B00u), (uint16_t)(((uint16_t)0x2B)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5Eu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58858B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58858B:
    goto L_588590;
L_588590:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_588680;
    goto L_58859D;
L_58859D:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_58860D;
    goto L_5885A7;
L_5885A7:
    esp = (uint32_t)((uint32_t)(esp));
    edi = (uint32_t)(edi);
L_5885B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_5885B0;
    goto L_58860D;
L_58860D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_588670;
    goto L_588611;
L_588611:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58863B;
    goto L_58861A;
L_58861A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_588620:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x20u));
    edi = (uint32_t)((uint32_t)(edi + 0x20u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_588620;
    goto L_58863B;
L_58863B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    if (f.zf) goto L_588670;
    goto L_588640;
L_588640:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_588656;
    goto L_588647;
L_588647:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_588647;
    goto L_588656;
L_588656:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_588670;
    goto L_58865D;
L_58865D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_58865D;
    goto L_588666;
L_588666:
    esp = (uint32_t)((uint32_t)(esp));
    ecx = (uint32_t)((uint32_t)(ecx));
L_588670:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588680:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_58869C;
    goto L_588693;
L_588693:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_588693;
    goto L_58869C;
L_58869C:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_5886AE;
    goto L_5886A1;
L_5886A1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_5886A1;
    goto L_5886AE;
L_5886AE:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58859D;
}

void f_5886B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5886B4:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_5886F0;
    goto L_5886C3;
L_5886C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
L_5886C8:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5886C8;
    goto L_5886D3;
L_5886D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
L_5886D7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_5886E3;
    goto L_5886DE;
L_5886DE:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5886D7;
    goto L_5886E3;
L_5886E3:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5886EC;
    goto L_5886E8;
L_5886E8:
    eax = (uint32_t)(ecx);
    goto L_588752;
L_5886EC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_588752;
L_5886F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    goto L_58870B;
L_5886F9:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_588703;
    goto L_588701;
L_588701:
    esi = (uint32_t)(edx);
L_588703:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_588750;
    goto L_588708;
L_588708:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_58870B:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xEu), &f);
    if (!f.zf) goto L_5886F9;
    goto L_588712;
L_588712:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_588737;
    goto L_588719;
L_588719:
    eax = (uint32_t)((uint32_t)0xFFFF0001u);
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_588727;
L_588724:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
L_588727:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm a_ = c->xmm[1], b_ = c->xmm[0]; int imm_ = 21; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if (!f.zf) goto L_588724;
    goto L_588732;
L_588732:
    eax = (uint32_t)((uint32_t)(edx + ecx*2));
    goto L_588752;
L_588737:
    eax = (uint32_t)(((uint16_t)ecx));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_58873E:
    { Xmm a_ = c->xmm[0], b_ = (*(Xmm *)(MEM + (uint32_t)(edx))); int imm_ = 65; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if (!f.cf) goto L_588749;
    goto L_588746;
L_588746:
    esi = (uint32_t)((uint32_t)(edx + ecx*2));
L_588749:
    if (f.zf) goto L_588750;
    goto L_58874B;
L_58874B:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    goto L_58873E;
L_588750:
    eax = (uint32_t)(esi);
L_588752:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if (f.cf) goto L_58886E;
    goto L_588771;
L_588771:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((!f.cf && !f.zf)) goto L_5887ED;
    goto L_588776;
L_588776:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[3].u[0] = edx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].w[0] = s_.w[0]; c->xmm[3].w[1] = s_.w[0]; c->xmm[3].w[2] = s_.w[0]; c->xmm[3].w[3] = s_.w[0]; for (int k_ = 4; k_ < 8; k_++) c->xmm[3].w[k_] = s_.w[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[1] = s_.q[0]; }
    ecx = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
L_58879D:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) c->xmm[2].b[k_] = c->xmm[2].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] = c->xmm[1].b[k_] == s_.b[k_] ? 0xFF : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    if (!f.zf) goto L_5887CD;
    goto L_5887B5;
L_5887B5:
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    goto L_58879D;
L_5887CD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_5887ED:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58882E;
    goto L_5887F5;
L_5887F5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (f.zf) goto L_588814;
    goto L_5887FF;
L_5887FF:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) { eax = (uint32_t)(edi); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58882B;
    goto L_58880B;
L_58880B:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_5887FF;
    goto L_588814;
L_588814:
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_588818:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    { Xmm a_ = c->xmm[0], b_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0xFFFFFFF0u))); int imm_ = 64; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xFFFFFFF0u));
    if (f.cf) { eax = (uint32_t)(ecx); }
    if (!f.zf) goto L_588818;
    goto L_58882B;
L_58882B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_58882E:
    eax = (uint32_t)((uint32_t)0xFFFFFFF0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 16; k_++) c->xmm[0].b[k_] = c->xmm[0].b[k_] == s_.b[k_] ? 0xFF : 0; }
    ecx = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    edi = (uint32_t)(logic32((uint32_t)(edi & edx), &f));
    if (!f.zf) goto L_588867;
    goto L_588853;
L_588853:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u))); for (int k_ = 0; k_ < 16; k_++) c->xmm[0].b[k_] = c->xmm[0].b[k_] == s_.b[k_] ? 0xFF : 0; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_588853;
    goto L_588867;
L_588867:
    { uint32_t v_ = edi; f.zf = v_ == 0; if (v_) { edx = (uint32_t)(__builtin_ctz(v_)); } }
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_58882B;
L_58886E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    c->df = 1;
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_588891;
    goto L_58888D;
L_58888D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_588893;
L_588891:
    eax = (uint32_t)(edi);
L_588893:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_5888A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5888A0:
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[5].q[0] = M64((uint32_t)(0x634088u)); c->xmm[5].q[1] = 0;
    goto L_5888CB;
L_5888CB:
    eax = (uint32_t)(c->xmm[0].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.cf) goto L_588A2B;
    goto L_5888DF;
L_5888DF:
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_588900;
    goto L_5888E8;
L_5888E8:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A8u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_588900;
    goto L_5888F6;
L_5888F6:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588900u; SPILL(); f_588A3D(c); RELOAD();
L_588900:
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588A2B;
    goto L_58890A;
L_58890A:
    c->xmm[6].q[0] = M64((uint32_t)(0x634080u)); c->xmm[6].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588A2B;
    goto L_58891C;
L_58891C:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].q[0] <<= 1; c->xmm[1].q[1] <<= 1;
    c->xmm[1].q[0] >>= 1; c->xmm[1].q[1] >>= 1;
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_588969;
    goto L_58892F;
L_58892F:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A0u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_588969;
    goto L_58893D;
L_58893D:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588969;
    goto L_588947;
L_588947:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x10u), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_588969;
    goto L_588957;
L_588957:
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x588961u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
L_588969:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588A1D;
    goto L_588977;
L_588977:
    c->xmm[3].q[0] = M64((uint32_t)(0x634060u)); c->xmm[3].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x634068u)); c->xmm[4].q[1] = 0;
    c->xmm[5].u[0] = TL32((uint32_t)(0x6340C0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[6].d[k_], b_ = s_.d[k_]; c->xmm[6].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    c->xmm[4] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[3] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].q[k_] = n_ >= 64 ? 0 : c->xmm[3].q[k_] << n_; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[7] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { c->xmm[1].u[2 * k_] = d_.u[0 + k_]; c->xmm[1].u[2 * k_ + 1] = s_.u[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].q[k_] -= s_.q[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_588A1D;
    goto L_5889FA;
L_5889FA:
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm t_ = c->xmm[2]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[2].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[2].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_588A1D;
    goto L_588A13;
L_588A13:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588A1Du; SPILL(); f_588A3D(c); RELOAD();
L_588A1D:
    eax = (uint32_t)(c->xmm[6].u[0]);
    { Xmm t_ = c->xmm[6]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[6].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[6].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[6].u[0]);
    esp += 4; SPILL(); return;
L_588A2B:
    edx = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x588A35u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
}

void f_588A3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588A3D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp)));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_588A55;
    goto L_588A4D;
L_588A4D:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x6340AFu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_588A7D;
    goto L_588A55;
L_588A55:
    c->fpu_cw = M16((uint32_t)(0x6340D0u));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M64((uint32_t)(esp + 0x8u)) = c->xmm[0].q[0];
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x588A7Bu; SPILL(); f_580F5D(c); RELOAD();
    ST(0) = ST(0); fpop(c);
L_588A7D:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 4; SPILL(); return;
}

void f_588A81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_588A81;
L_5888E3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_588900;
    goto L_5888E8;
L_5888E8:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A8u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_588900;
    goto L_5888F6;
L_5888F6:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588900u; SPILL(); f_588A3D(c); RELOAD();
L_588900:
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588A2B;
    goto L_58890A;
L_58890A:
    c->xmm[6].q[0] = M64((uint32_t)(0x634080u)); c->xmm[6].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588A2B;
    goto L_58891C;
L_58891C:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].q[0] <<= 1; c->xmm[1].q[1] <<= 1;
    c->xmm[1].q[0] >>= 1; c->xmm[1].q[1] >>= 1;
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_588969;
    goto L_58892F;
L_58892F:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A0u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_588969;
    goto L_58893D;
L_58893D:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588969;
    goto L_588947;
L_588947:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x10u), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_588969;
    goto L_588957;
L_588957:
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x588961u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
L_588969:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588A1D;
    goto L_588977;
L_588977:
    c->xmm[3].q[0] = M64((uint32_t)(0x634060u)); c->xmm[3].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x634068u)); c->xmm[4].q[1] = 0;
    c->xmm[5].u[0] = TL32((uint32_t)(0x6340C0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[6].d[k_], b_ = s_.d[k_]; c->xmm[6].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    c->xmm[4] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[3] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].q[k_] = n_ >= 64 ? 0 : c->xmm[3].q[k_] << n_; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[7] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { c->xmm[1].u[2 * k_] = d_.u[0 + k_]; c->xmm[1].u[2 * k_ + 1] = s_.u[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].q[k_] -= s_.q[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_588A1D;
    goto L_5889FA;
L_5889FA:
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm t_ = c->xmm[2]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[2].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[2].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_588A1D;
    goto L_588A13;
L_588A13:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588A1Du; SPILL(); f_588A3D(c); RELOAD();
L_588A1D:
    eax = (uint32_t)(c->xmm[6].u[0]);
    { Xmm t_ = c->xmm[6]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[6].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[6].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[6].u[0]);
    esp += 4; SPILL(); return;
L_588A2B:
    edx = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x588A35u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
L_588A81:
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[5].q[0] = M64((uint32_t)(0x634088u)); c->xmm[5].q[1] = 0;
    goto L_588AAC;
L_588AAC:
    c->xmm[1] = c->xmm[0];
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[1].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_588A2B;
    goto L_588AC9;
L_588AC9:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5888E3;
    goto L_588AD2;
L_588AD2:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].q[0] <<= 1; c->xmm[1].q[1] <<= 1;
    c->xmm[1].q[0] >>= 1; c->xmm[1].q[1] >>= 1;
    c->xmm[2].q[0] = M64((uint32_t)(0x634098u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_588B1D;
    goto L_588AEE;
L_588AEE:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.zf) goto L_588B09;
    goto L_588AF3;
L_588AF3:
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x588AFDu; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B07u; SPILL(); f_588A3D(c); RELOAD();
    goto L_588B1D;
L_588B09:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B13u; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x588B1Du; SPILL(); f_588A3D(c); RELOAD();
L_588B1D:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A0u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588B52;
    goto L_588B2B;
L_588B2B:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588969;
    goto L_588B39;
L_588B39:
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x588B43u; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B4Du; SPILL(); f_588A3D(c); RELOAD();
    goto L_588969;
L_588B52:
    c->xmm[3] = c->xmm[0];
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_588B6D;
    goto L_588B5B;
L_588B5B:
    c->xmm[2].q[0] = M64((uint32_t)(0x634088u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[3].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588B6D;
    goto L_588B69;
L_588B69:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
L_588B6D:
    c->xmm[4] = c->xmm[3];
    c->xmm[4].q[0] <<= 35; c->xmm[4].q[1] <<= 35;
    c->xmm[4].q[0] >>= 35; c->xmm[4].q[1] >>= 35;
    eax = (uint32_t)(c->xmm[4].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_588B8D;
    goto L_588B83;
L_588B83:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B8Du; SPILL(); f_588A3D(c); RELOAD();
L_588B8D:
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588A2B;
    goto L_588B97;
L_588B97:
    c->xmm[2].q[0] = M64((uint32_t)(0x634080u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588A2B;
    goto L_588BA9;
L_588BA9:
    goto L_588969;
}

void f_588A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_588A90;
L_5888E3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_588900;
    goto L_5888E8;
L_5888E8:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A8u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_588900;
    goto L_5888F6;
L_5888F6:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588900u; SPILL(); f_588A3D(c); RELOAD();
L_588900:
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588A2B;
    goto L_58890A;
L_58890A:
    c->xmm[6].q[0] = M64((uint32_t)(0x634080u)); c->xmm[6].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588A2B;
    goto L_58891C;
L_58891C:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].q[0] <<= 1; c->xmm[1].q[1] <<= 1;
    c->xmm[1].q[0] >>= 1; c->xmm[1].q[1] >>= 1;
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_588969;
    goto L_58892F;
L_58892F:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A0u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_588969;
    goto L_58893D;
L_58893D:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588969;
    goto L_588947;
L_588947:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x10u), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_588969;
    goto L_588957;
L_588957:
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x588961u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
L_588969:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[6].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588A1D;
    goto L_588977;
L_588977:
    c->xmm[3].q[0] = M64((uint32_t)(0x634060u)); c->xmm[3].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x634068u)); c->xmm[4].q[1] = 0;
    c->xmm[5].u[0] = TL32((uint32_t)(0x6340C0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[6].d[k_], b_ = s_.d[k_]; c->xmm[6].q[k_] = (a_ == b_) ? ~0ull : 0; } }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    c->xmm[4] = c->xmm[1];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[3] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].q[k_] = n_ >= 64 ? 0 : c->xmm[3].q[k_] << n_; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] -= s_.q[k_]; }
    c->xmm[7] = c->xmm[2];
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] >> n_; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].i[k_] > s_.i[k_] ? ~0u : 0; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { c->xmm[1].u[2 * k_] = d_.u[0 + k_]; c->xmm[1].u[2 * k_ + 1] = s_.u[0 + k_]; } }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].q[k_] -= s_.q[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_588A1D;
    goto L_5889FA;
L_5889FA:
    { int n_ = (c->xmm[4].q[0] > 64 ? 64 : (int)c->xmm[4].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] = n_ >= 64 ? 0 : c->xmm[7].q[k_] << n_; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(c->xmm[2].u[0]);
    { Xmm t_ = c->xmm[2]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[2].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[2].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[2].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_588A1D;
    goto L_588A13;
L_588A13:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588A1Du; SPILL(); f_588A3D(c); RELOAD();
L_588A1D:
    eax = (uint32_t)(c->xmm[6].u[0]);
    { Xmm t_ = c->xmm[6]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[6].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[6].b[k_] = 0; }
    edx = (uint32_t)(c->xmm[6].u[0]);
    esp += 4; SPILL(); return;
L_588A2B:
    edx = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x588A35u; SPILL(); f_588A3D(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    esp += 4; SPILL(); return;
L_588A90:
    ecx = (uint32_t)((uint32_t)0x4u);
    c->xmm[5].q[0] = M64((uint32_t)(0x634090u)); c->xmm[5].q[1] = 0;
    goto L_588AAC;
L_588AAC:
    c->xmm[1] = c->xmm[0];
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[1].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[1].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_588A2B;
    goto L_588AC9;
L_588AC9:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_5888E3;
    goto L_588AD2;
L_588AD2:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].q[0] <<= 1; c->xmm[1].q[1] <<= 1;
    c->xmm[1].q[0] >>= 1; c->xmm[1].q[1] >>= 1;
    c->xmm[2].q[0] = M64((uint32_t)(0x634098u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_588B1D;
    goto L_588AEE;
L_588AEE:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.zf) goto L_588B09;
    goto L_588AF3;
L_588AF3:
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x588AFDu; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B07u; SPILL(); f_588A3D(c); RELOAD();
    goto L_588B1D;
L_588B09:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B13u; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x588B1Du; SPILL(); f_588A3D(c); RELOAD();
L_588B1D:
    c->xmm[2].q[0] = M64((uint32_t)(0x6340A0u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588B52;
    goto L_588B2B;
L_588B2B:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.zf) goto L_588969;
    goto L_588B39;
L_588B39:
    edx = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x588B43u; SPILL(); f_588A3D(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B4Du; SPILL(); f_588A3D(c); RELOAD();
    goto L_588969;
L_588B52:
    c->xmm[3] = c->xmm[0];
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_588B6D;
    goto L_588B5B;
L_588B5B:
    c->xmm[2].q[0] = M64((uint32_t)(0x634088u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[3].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588B6D;
    goto L_588B69;
L_588B69:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
L_588B6D:
    c->xmm[4] = c->xmm[3];
    c->xmm[4].q[0] <<= 35; c->xmm[4].q[1] <<= 35;
    c->xmm[4].q[0] >>= 35; c->xmm[4].q[1] >>= 35;
    eax = (uint32_t)(c->xmm[4].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_588B8D;
    goto L_588B83;
L_588B83:
    edx = (uint32_t)((uint32_t)0x10u);
    esp -= 4; M32(esp) = 0x588B8Du; SPILL(); f_588A3D(c); RELOAD();
L_588B8D:
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_588A2B;
    goto L_588B97;
L_588B97:
    c->xmm[2].q[0] = M64((uint32_t)(0x634080u)); c->xmm[2].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[2].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_588A2B;
    goto L_588BA9;
L_588BA9:
    goto L_588969;
}

void f_588BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588BB0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = (double)(int32_t)ecx;
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x634050u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_588BE6;
    goto L_588BC7;
L_588BC7:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = (double)(int32_t)edx;
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] + MF64((uint32_t)(edx*8 + 0x634050u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x634058u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
L_588BE6:
    esp += 4; SPILL(); return;
}

void f_588BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588BF0:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].d[0] = (double)(int32_t)edx;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = (double)(int32_t)ecx;
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x634058u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x634050u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    esp += 4; SPILL(); return;
}

void f_588C17(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588C17:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x588E53u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588C66u; SPILL(); f_589070(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588C77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588C77:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x123u, &f);
    if (!f.zf) goto L_588C99;
    goto L_588C87;
L_588C87:
    eax = (uint32_t)((uint32_t)0x588D26u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_588D4F;
L_588C99:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x588F18u);
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebp);
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x588D05u; SPILL(); f_567D5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x588D14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = 0x588D20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_588D43;
    goto L_588D2C;
L_588D2C:
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    goto L_588D4C;
L_588D43:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_588D4C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_588D4F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588D26(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588D26:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_588D43;
    goto L_588D2C;
L_588D2C:
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    goto L_588D4C;
L_588D43:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_588D4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588D54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588D54:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_588DA6;
    goto L_588D70;
L_588D70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
L_588D78:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_588DC6;
    goto L_588D7D;
L_588D7D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xFFFFFFFCu)), edi, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.sf == f.of)) goto L_588D96;
    goto L_588D8C;
L_588D8C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.zf || f.sf != f.of)) goto L_588D9B;
    goto L_588D96;
L_588D96:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_588DA2;
    goto L_588D9B;
L_588D9B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_588DA2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_588D78;
    goto L_588DA6;
L_588DA6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)sub32(edx, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_588DC6;
    goto L_588DB6;
L_588DB6:
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_588DC6;
    goto L_588DBA;
L_588DBA:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588DC6:
    esp -= 4; M32(esp) = 0x588DCBu; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x588DCBu);
    { SPILL(); f_588DCC(c); return; }
}

void f_588DCC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588DCC:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebp = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x588DCCu: goto L_588DCC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_588DF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588DF7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_588DFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588DFE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x588E28u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6198u)); esp -= 4; M32(esp) = 0x588E28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_588E28(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588E28:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_588E53(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588E53:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    esp -= 4; M32(esp) = 0x588E65u; SPILL(); f_56594A(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588E7Eu; SPILL(); f_589C92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588E84(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588E84:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x588E95u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x588EA0u; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588EA8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588EA8:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588EB1u; SPILL(); f_567D5D(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x24u)), &f);
    if (!f.zf) goto L_588EC9;
    goto L_588EB9;
L_588EB9:
    esp -= 4; M32(esp) = 0x588EBEu; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0x24u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_588EC6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588EC9:
    esp -= 4; M32(esp) = 0x588ECEu; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    goto L_588EDC;
L_588ED3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_588EE4;
    goto L_588EDA;
L_588EDA:
    ecx = (uint32_t)(eax);
L_588EDC:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_588ED3;
    goto L_588EE2;
L_588EE2:
    goto L_588EEC;
L_588EE4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_588EC6;
L_588EEC:
    esp -= 4; M32(esp) = 0x588EF1u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x588EF1u);
    { SPILL(); f_588EF2(c); return; }
}

void f_588EF2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588EF2:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x588EFAu; SPILL(); f_567D5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_588F0F;
    goto L_588F01;
L_588F01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_588F04:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (f.zf) goto L_588F14;
    goto L_588F08;
L_588F08:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_588F04;
    goto L_588F0F;
L_588F0F:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_588F14:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_588F18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588F18:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    esp -= 4; M32(esp) = 0x588F2Cu; SPILL(); f_56594A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x66u), &f));
    if (f.zf) goto L_588F48;
    goto L_588F37;
L_588F37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_588FB2;
L_588F48:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588F6Fu; SPILL(); f_589C92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_588F86;
    goto L_588F7B;
L_588F7B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588F86u; SPILL(); f_588DFE(c); RELOAD();
L_588F86:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x123u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x588F9Eu; SPILL(); f_588C77(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { jt_ = eax; goto L_dispatch; }
L_588FB2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x588F18u: goto L_588F18; case 0x588F37u: goto L_588F37; case 0x588F48u: goto L_588F48; case 0x588F7Bu: goto L_588F7B; case 0x588F86u: goto L_588F86; case 0x588FB2u: goto L_588FB2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_588FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_588FF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(ebp));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(esp));
    eax = (uint32_t)(M32((uint32_t)(esp)));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)((uint32_t)0x56433230u));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_58902D;
    goto L_589024;
L_589024:
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_589068;
L_58902D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_58903F;
    goto L_589035;
L_589035:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_589047;
    goto L_58903F;
L_58903F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    goto L_589068;
L_589047:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_589068;
    goto L_589051;
L_589051:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)((uint32_t)(edx + 0x28u));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_589064;
    goto L_58905F;
L_58905F:
    ecx = (uint32_t)((uint32_t)0x6u);
L_589064:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_589068:
    eax = (uint32_t)(sub32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_589070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589070:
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
    esp -= 4; M32(esp) = 0x589093u; SPILL(); f_56812C(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x589097u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ebx = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_5890AF;
    goto L_5890AA;
L_5890AA:
    ecx = (uint32_t)((uint32_t)0x2u);
L_5890AF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5890B5u; SPILL(); f_56812C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 16; SPILL(); return;
}

void f_5890BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5890BC:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6573D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5890C8u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58914A;
    goto L_5890CF;
L_5890CF:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58914A;
    goto L_5890D7;
L_5890D7:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58914A;
    goto L_5890DD;
L_5890DD:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_5890F8;
    goto L_5890E6;
L_5890E6:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_5890F8;
    goto L_5890EF;
L_5890EF:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58914A;
    goto L_5890F8;
L_5890F8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58914A;
    goto L_5890FF;
L_5890FF:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58912D;
    goto L_589106;
L_589106:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589113u; SPILL(); f_58999C(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_58914A;
L_58912D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_58914A;
    goto L_589132;
L_589132:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58914A;
    goto L_58913B;
L_58913B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x589148u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x58914Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_58914A:
    esp -= 4; M32(esp) = 0x58914Fu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_58911C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58911C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_589125(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589125:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x58912Du; SPILL(); f_5784DC(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_58914A;
    goto L_589132;
L_589132:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58914A;
    goto L_58913B;
L_58913B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x589148u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x58914Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_58914A:
    esp -= 4; M32(esp) = 0x58914Fu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x58915Eu; SPILL(); f_5657AC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x6340DCu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_58916B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58916B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x6340E4u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6340DCu));
    esp += 4; SPILL(); return;
}

void f_589183(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589183:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657388u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58918Fu; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5891B1u; SPILL(); f_588E84(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5891BBu; SPILL(); f_567D5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5891C6u; SPILL(); f_567D5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5891D1u; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x5891D9u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5891FEu; SPILL(); f_588C17(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_58929D;
L_58929D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5892B0u; SPILL(); f_5892BE(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5892B7u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_58920D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58920D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589215u; SPILL(); f_5893F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_589217(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589217:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x58921Fu; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_589238;
    goto L_589232;
L_589232:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0x8u)));
    goto L_58923B;
L_589238:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_58923B:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), ecx, &f);
    if ((f.cf || f.zf)) goto L_589285;
    goto L_58924B;
L_58924B:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x14u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    (void)sub32(eax, TL32((uint32_t)(ebx + edi + 0x4u)), &f);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    if ((f.zf || f.sf != f.of)) goto L_58927C;
    goto L_58925A;
L_58925A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + edi + 0x8u)), &f);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    if ((!f.zf && f.sf == f.of)) goto L_58927C;
    goto L_589266;
L_589266:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    goto L_589285;
L_58927C:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xCu)), &f);
    if (f.cf) goto L_58924B;
    goto L_589285;
L_589285:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58928Fu; SPILL(); f_589BCA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5892B0u; SPILL(); f_5892BE(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5892B7u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_5892B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5892B8:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5892CCu; SPILL(); f_588EA8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5892D2u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x5892DDu; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58933B;
    goto L_5892EB;
L_5892EB:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58933B;
    goto L_5892F1;
L_5892F1:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_58930C;
    goto L_5892FA;
L_5892FA:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_58930C;
    goto L_589303;
L_589303:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58933B;
    goto L_58930C;
L_58930C:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58933E;
    goto L_589315;
L_589315:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_58933E;
    goto L_589319;
L_589319:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589321u; SPILL(); f_588EF2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58933E;
    goto L_589326;
L_589326:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589337u; SPILL(); f_5890BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58933E;
L_58933B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_58933E:
    esp += 4; SPILL(); return;
}

void f_5892BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5892BE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5892CCu; SPILL(); f_588EA8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5892D2u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x5892DDu; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58933B;
    goto L_5892EB;
L_5892EB:
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58933B;
    goto L_5892F1;
L_5892F1:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_58930C;
    goto L_5892FA;
L_5892FA:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_58930C;
    goto L_589303;
L_589303:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58933B;
    goto L_58930C;
L_58930C:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58933E;
    goto L_589315;
L_589315:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_58933E;
    goto L_589319;
L_589319:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589321u; SPILL(); f_588EF2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58933E;
    goto L_589326;
L_589326:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589337u; SPILL(); f_5890BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58933E;
L_58933B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_58933E:
    esp += 4; SPILL(); return;
}

void f_58933F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58933F:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x5A4938u);
    esp -= 4; M32(esp) = 0x58934Bu; SPILL(); f_58B698(c); RELOAD();
    esp -= 4; M32(esp) = 0x589350u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_589373;
    goto L_589356;
L_589356:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x58935Fu; SPILL(); f_589E1C(c); RELOAD();
    esp -= 4; M32(esp) = 0x589364u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x589373u; SPILL(); f_5675A9(c); RELOAD();
L_589373:
    esp -= 4; M32(esp) = 0x589378u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x589378u);
    { SPILL(); f_589379(c); return; }
}

void f_58935F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58935F:
    esp -= 4; M32(esp) = 0x589364u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x589373u; SPILL(); f_5675A9(c); RELOAD();
    esp -= 4; M32(esp) = 0x589378u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x589378u);
    { SPILL(); f_589379(c); return; }
}

void f_589379(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589379:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_589398;
    goto L_589386;
L_589386:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589395u; SPILL(); f_5899C8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_589398:
    (void)sub32(M32((uint32_t)(ebp + 0x2Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_5893A4;
    goto L_5893A1;
L_5893A1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_5893A7;
L_5893A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
L_5893A7:
    esp -= 4; M32(esp) = 0x5893ACu; SPILL(); f_588DFE(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5893BEu; SPILL(); f_589BCA(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5893E2u; SPILL(); f_589183(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5893F1;
    goto L_5893EA;
L_5893EA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5893F1u; SPILL(); f_588DCC(c); RELOAD();
L_5893F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5893F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5893F4:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58943A;
    goto L_589404;
L_589404:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58943A;
    goto L_58940A;
L_58940A:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_589425;
    goto L_589413;
L_589413:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_589425;
    goto L_58941C;
L_58941C:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58943A;
    goto L_589425;
L_589425:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58943A;
    goto L_58942B;
L_58942B:
    esp -= 4; M32(esp) = 0x589430u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58943A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58943E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58943E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_589464;
    goto L_58945E;
L_58945E:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0x8u)));
    goto L_589467;
L_589464:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_589467:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_589761;
    goto L_589473;
L_589473:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_589761;
    goto L_58947C;
L_58947C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58972A;
    goto L_58948B;
L_58948B:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_589563;
    goto L_589495;
L_589495:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_5894B4;
    goto L_58949E;
L_58949E:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_5894B4;
    goto L_5894A7;
L_5894A7:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_589563;
    goto L_5894B4;
L_5894B4:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_589563;
    goto L_5894BE;
L_5894BE:
    esp -= 4; M32(esp) = 0x5894C3u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_58975A;
    goto L_5894CD;
L_5894CD:
    esp -= 4; M32(esp) = 0x5894D2u; SPILL(); f_567D5D(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp -= 4; M32(esp) = 0x5894DAu; SPILL(); f_567D5D(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589761;
    goto L_5894EC;
L_5894EC:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58951F;
    goto L_5894F4;
L_5894F4:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58951F;
    goto L_5894FA;
L_5894FA:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_589515;
    goto L_589503;
L_589503:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_589515;
    goto L_58950C;
L_58950C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58951F;
    goto L_589515;
L_589515:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589761;
    goto L_58951F;
L_58951F:
    esp -= 4; M32(esp) = 0x589524u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_58956B;
    goto L_58952A;
L_58952A:
    esp -= 4; M32(esp) = 0x58952Fu; SPILL(); f_567D5D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x58953Au; SPILL(); f_567D5D(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x1Cu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x589547u; SPILL(); f_5898C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_58956B;
    goto L_58954D;
L_58954D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589555u; SPILL(); f_58995D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_589761;
    goto L_58955E;
L_58955E:
    goto L_589766;
L_589563:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_589571;
L_58956B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_589571:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_58972D;
    goto L_58957D;
L_58957D:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_58972D;
    goto L_589587;
L_589587:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_5895A6;
    goto L_589590;
L_589590:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_5895A6;
    goto L_589599;
L_589599:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_58972D;
    goto L_5895A6;
L_5895A6:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_5896B4;
    goto L_5895B0;
L_5895B0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5895C2u; SPILL(); f_588D54(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (!f.cf) goto L_5896B4;
    goto L_5895D1;
L_5895D1:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
L_5895DA:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFF0u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5896A1;
    goto L_5895EC;
L_5895EC:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xFFFFFFF4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5896A1;
    goto L_5895F5;
L_5895F5:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if ((f.zf || f.sf != f.of)) goto L_5896A1;
    goto L_58960B;
L_58960B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
L_589622:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_58965C;
    goto L_589632;
L_589632:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589640u; SPILL(); f_589D8E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58966F;
    goto L_589647;
L_589647:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_589632;
    goto L_589659;
L_589659:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_58965C:
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_589698;
    goto L_58966A;
L_58966A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_589622;
L_58966F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589695u; SPILL(); f_589379(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
L_589698:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_5896A1:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_5895DA;
    goto L_5896B4;
L_5896B4:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5896C4;
    goto L_5896BA;
L_5896BA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5896C2u; SPILL(); f_5890BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5896C4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_58974F;
    goto L_5896CE;
L_5896CE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_58974F;
    goto L_5896DC;
L_5896DC:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5896EE;
    goto L_5896E2;
L_5896E2:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_58974F;
    goto L_5896E8;
L_5896E8:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58974F;
    goto L_5896EE;
L_5896EE:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x20u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_589761;
    goto L_5896F4;
L_5896F4:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5896FDu; SPILL(); f_5898C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_58974F;
    goto L_589703;
L_589703:
    esp -= 4; M32(esp) = 0x589708u; SPILL(); f_567D5D(c); RELOAD();
    esp -= 4; M32(esp) = 0x58970Du; SPILL(); f_567D5D(c); RELOAD();
    esp -= 4; M32(esp) = 0x589712u; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x58971Au; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    if (!f.zf) goto L_589786;
    goto L_589727;
L_589727:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_589789;
L_58972A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_58972D:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_58974F;
    goto L_589733;
L_589733:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_589761;
    goto L_589739;
L_589739:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58974Cu; SPILL(); f_5897A6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_58974F:
    esp -= 4; M32(esp) = 0x589754u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_589761;
    goto L_58975A;
L_58975A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_589761:
    esp -= 4; M32(esp) = 0x589766u; SPILL(); f_5784DC(c); RELOAD();
L_589766:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58976Eu; SPILL(); f_5890BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp -= 4; M32(esp) = 0x589778u; SPILL(); f_58916B(c); RELOAD();
    { uint32_t v_ = 0x657464u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589786u; SPILL(); f_5675A9(c); RELOAD();
L_589786:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
L_589789:
    esp -= 4; M32(esp) = 0x58978Eu; SPILL(); f_588DFE(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58979Au; SPILL(); f_589BCA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5897A5u; SPILL(); f_58933F(c); RELOAD();
    SPILL(); rt_int3(c, 0x5897A5u);
    { SPILL(); f_5897A6(c); return; }
}

void f_5897A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5897A6:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x80000003u, &f);
    if (f.zf) goto L_5898B6;
    goto L_5897BB;
L_5897BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5897C2u; SPILL(); f_567D5D(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589810;
    goto L_5897CB;
L_5897CB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6048u)); esp -= 4; M32(esp) = 0x5897D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5897DAu; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), esi, &f);
    if (f.zf) goto L_589810;
    goto L_5897DF;
L_5897DF:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_589810;
    goto L_5897E7;
L_5897E7:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_589810;
    goto L_5897EF;
L_5897EF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589805u; SPILL(); f_588C77(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5898B4;
    goto L_589810;
L_589810:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5898BB;
    goto L_58981A;
L_58981A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58982Eu; SPILL(); f_588D54(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_5898B4;
    goto L_58983B;
L_58983B:
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
L_589841:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_5898A9;
    goto L_589846;
L_589846:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xFFFFFFF8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5898A9;
    goto L_58984B;
L_58984B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_58986E;
    goto L_58985B;
L_58985B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub8(TL8((uint32_t)(ebx + 0x8u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_5898A6;
    goto L_58986E;
L_58986E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFF0u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_5898A6;
    goto L_58987E;
L_58987E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58989Du; SPILL(); f_589379(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_5898A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
L_5898A9:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_589841;
    goto L_5898B4;
L_5898B4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5898B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5898BB:
    esp -= 4; M32(esp) = 0x5898C0u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x5898C0u);
    { SPILL(); f_5898C1(c); return; }
}

void f_5898C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5898C1:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589957;
    goto L_5898D5;
L_5898D5:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_58994E;
    goto L_5898DD;
L_5898DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_5898F6:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_589940;
    goto L_589905;
L_589905:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_58990D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58991Bu; SPILL(); f_589D8E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58993B;
    goto L_589922;
L_589922:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    if ((!f.zf && f.sf == f.of)) goto L_58990D;
    goto L_589939;
L_589939:
    goto L_58993D;
L_58993B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_58993D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_589940:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5898F6;
    goto L_58994E;
L_58994E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_589957:
    esp -= 4; M32(esp) = 0x58995Cu; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x58995Cu);
    { SPILL(); f_58995D(c); return; }
}

void f_58995D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58995D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_589991;
    goto L_58996C;
L_58996C:
    ebx = (uint32_t)(esi);
L_58996E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x660118u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589983u; SPILL(); f_567C2A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_589998;
    goto L_589989;
L_589989:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_58996E;
    goto L_589991;
L_589991:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_589993:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_589998:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_589993;
}

void f_58999C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58999C:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esp)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x58999Cu: goto L_58999C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5899A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5899A3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_5899C5;
    goto L_5899B8;
L_5899B8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_5899C5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5899C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5899C8:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6573B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5899D4u; SPILL(); f_566760(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_5899E3;
    goto L_5899DF;
L_5899DF:
    edi = (uint32_t)(ecx);
    goto L_5899E9;
L_5899E3:
    edi = (uint32_t)((uint32_t)(ecx + 0xCu));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x8u)), &f));
L_5899E9:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5899FCu; SPILL(); f_589A57(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_589A25;
    goto L_589A04;
L_589A04:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_589A3D;
    goto L_589A09;
L_589A09:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589A17u; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589A23u; SPILL(); f_58999C(c); RELOAD();
    goto L_589A3D;
L_589A25:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589A31u; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589A3Du; SPILL(); f_58999C(c); RELOAD();
L_589A3D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x589A49u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589A4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589A4A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_589A4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589A4E:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x589A56u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x589A56u);
    { SPILL(); f_589A57(c); return; }
}

void f_589A57(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589A57:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657448u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589A63u; SPILL(); f_566760(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_589B7D;
    goto L_589A73;
L_589A73:
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_589B7D;
    goto L_589A7C;
L_589A7C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_589A8B;
    goto L_589A83;
L_589A83:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if ((f.sf == f.of)) goto L_589B7D;
    goto L_589A8B;
L_589A8B:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_589A99;
    goto L_589A94;
L_589A94:
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
L_589A99:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_589AC7;
    goto L_589AA3;
L_589AA3:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_589AC7;
    goto L_589AA8;
L_589AA8:
    eax = (uint32_t)(TL32((uint32_t)(0x7E17D0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_589AC7;
    goto L_589AB4;
L_589AB4:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x589ABBu; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = 0x589ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    goto L_589AD2;
L_589AC2:
    esp -= 4; M32(esp) = 0x589AC7u; SPILL(); f_5784DC(c); RELOAD();
L_589AC7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_589AE3;
    goto L_589ACF;
L_589ACF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
L_589AD2:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_589AC2;
    goto L_589AD6;
L_589AD6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589ADA;
L_589ADA:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_589B12;
L_589AE3:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_589B1D;
    goto L_589AE8;
L_589AE8:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589AC2;
    goto L_589AEE;
L_589AEE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589AF2;
L_589AF2:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589AFEu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_589B66;
    goto L_589B07;
L_589B07:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589B66;
    goto L_589B0C;
L_589B0C:
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
L_589B12:
    esp -= 4; M32(esp) = 0x589B17u; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_589B66;
L_589B1D:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_589B48;
    goto L_589B22;
L_589B22:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B29;
L_589B29:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B2D;
L_589B2D:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589B3Au; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589B43u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_589B66;
L_589B48:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), ebx, &f);
    if (f.zf) goto L_589AC2;
    goto L_589B51;
L_589B51:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B59;
L_589B59:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_589B66:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(ebx);
    goto L_589B7F;
L_589B7D:
    eax = (uint32_t)(logic32(0, &f));
L_589B7F:
    esp -= 4; M32(esp) = 0x589B84u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589B71(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589B71:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_589B75(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_589B75;
L_589AC2:
    esp -= 4; M32(esp) = 0x589AC7u; SPILL(); f_5784DC(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_589AE3;
    goto L_589ACF;
L_589ACF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_589AC2;
    goto L_589AD6;
L_589AD6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589ADA;
L_589ADA:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_589B12;
L_589AE3:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_589B1D;
    goto L_589AE8;
L_589AE8:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589AC2;
    goto L_589AEE;
L_589AEE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589AF2;
L_589AF2:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589AFEu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_589B66;
    goto L_589B07;
L_589B07:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589B66;
    goto L_589B0C;
L_589B0C:
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
L_589B12:
    esp -= 4; M32(esp) = 0x589B17u; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_589B66;
L_589B1D:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_589B48;
    goto L_589B22;
L_589B22:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B29;
L_589B29:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B2D;
L_589B2D:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589B3Au; SPILL(); f_5899A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589B43u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_589B66;
L_589B48:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), ebx, &f);
    if (f.zf) goto L_589AC2;
    goto L_589B51;
L_589B51:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589AC2;
    goto L_589B59;
L_589B59:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_589B66:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(ebx);
    goto L_589B7F;
L_589B75:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_589AC2;
L_589B7F:
    esp -= 4; M32(esp) = 0x589B84u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589B85(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_589B85;
L_5784DC:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784E8u; SPILL(); f_587FF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x5784EDu; SPILL(); f_57AC7A(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_578512;
    goto L_5784F4;
L_5784F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x578500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x578502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57850B;
L_57850B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_578512:
    esp -= 4; M32(esp) = 0x578517u; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x578517u);
    { SPILL(); f_578518(c); return; }
L_589B85:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_589BB3;
    goto L_589B95;
L_589B95:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_589BB3;
    goto L_589B9D;
L_589B9D:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_589BC6;
    goto L_589BA5;
L_589BA5:
    esp -= 4; M32(esp) = 0x589BAAu; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x0u), &f)));
    goto L_5784DC;
L_589BB3:
    esp -= 4; M32(esp) = 0x589BB8u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_589BC6;
    goto L_589BBE;
L_589BBE:
    esp -= 4; M32(esp) = 0x589BC3u; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x18u)), &f)));
L_589BC6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_589BCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589BCA:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657360u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589BD6u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    if ((!f.zf && f.sf == f.of)) goto L_589BEB;
    goto L_589BE5;
L_589BE5:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x8u)));
    goto L_589BEE;
L_589BEB:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_589BEE:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x589BF6u; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x18u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
L_589BFD:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_589C5E;
    goto L_589C02;
L_589C02:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_589C59;
    goto L_589C07;
L_589C07:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_589C59;
    goto L_589C0F;
L_589C0F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(eax + esi*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589C4D;
    goto L_589C26;
L_589C26:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589C3Eu; SPILL(); f_589070(c); RELOAD();
    goto L_589C4D;
L_589C4D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_589BFD;
L_589C59:
    esp -= 4; M32(esp) = 0x589C5Eu; SPILL(); f_5784DC(c); RELOAD();
L_589C5E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x589C6Au; SPILL(); f_589C7E(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_589C59;
    goto L_589C6F;
L_589C6F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x589C7Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589C40:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589C48u; SPILL(); f_589B85(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_589C4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_589C4A;
L_589BFD:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_589C5E;
    goto L_589C02;
L_589C02:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_589C59;
    goto L_589C07;
L_589C07:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_589C59;
    goto L_589C0F;
L_589C0F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(eax + esi*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_589C4D;
    goto L_589C26;
L_589C26:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589C3Eu; SPILL(); f_589070(c); RELOAD();
    goto L_589C4D;
L_589C4A:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_589C4D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_589BFD;
L_589C59:
    esp -= 4; M32(esp) = 0x589C5Eu; SPILL(); f_5784DC(c); RELOAD();
L_589C5E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x589C6Au; SPILL(); f_589C7E(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_589C59;
    goto L_589C6F;
L_589C6F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x589C7Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_589C7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589C7B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x589C83u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_589C91;
    goto L_589C89;
L_589C89:
    esp -= 4; M32(esp) = 0x589C8Eu; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x18u)), &f)));
L_589C91:
    esp += 4; SPILL(); return;
}

void f_589C7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589C7E:
    esp -= 4; M32(esp) = 0x589C83u; SPILL(); f_567D5D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_589C91;
    goto L_589C89;
L_589C89:
    esp -= 4; M32(esp) = 0x589C8Eu; SPILL(); f_567D5D(c); RELOAD();
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x18u)), &f)));
L_589C91:
    esp += 4; SPILL(); return;
}

void f_589C92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589C92:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589CA0u; SPILL(); f_425C80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x589CA6u; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0x1FFFFFFFu);
    edi = (uint32_t)((uint32_t)0x19930522u);
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), esi, &f);
    if (!f.zf) goto L_589CDF;
    goto L_589CBD;
L_589CBD:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0xE06D7363u, &f);
    if (f.zf) goto L_589CDF;
    goto L_589CC5;
L_589CC5:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x80000026u, &f);
    if (f.zf) goto L_589CDF;
    goto L_589CCD;
L_589CCD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_589CDF;
    goto L_589CD5;
L_589CD5:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x20u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_589D86;
    goto L_589CDF;
L_589CDF:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x4u)) & (uint8_t)0x66u), &f);
    if (f.zf) goto L_589D0A;
    goto L_589CE5;
L_589CE5:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), esi, &f);
    if (f.zf) goto L_589D86;
    goto L_589CEE;
L_589CEE:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), esi, &f);
    if (!f.zf) goto L_589D86;
    goto L_589CF7;
L_589CF7:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589D05u; SPILL(); f_589BCA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_589D86;
L_589D0A:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), esi, &f);
    if (!f.zf) goto L_589D29;
    goto L_589D0F;
L_589D0F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_589D1F;
    goto L_589D1A;
L_589D1A:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), esi, &f);
    if (!f.zf) goto L_589D29;
    goto L_589D1F;
L_589D1F:
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_589D86;
    goto L_589D23;
L_589D23:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x20u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_589D86;
    goto L_589D29;
L_589D29:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_589D6A;
    goto L_589D31;
L_589D31:
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_589D6A;
    goto L_589D37;
L_589D37:
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), edi, &f);
    if ((f.cf || f.zf)) goto L_589D6A;
    goto L_589D3C;
L_589D3C:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589D6A;
    goto L_589D46;
L_589D46:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589D63u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x589D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_589D89;
L_589D6A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589D83u; SPILL(); f_58943E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_589D86:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_589D89:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_589D8E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589D8E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_589E14;
    goto L_589D9E;
L_589D9E:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_589E14;
    goto L_589DA6;
L_589DA6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_589DB3;
    goto L_589DAE;
L_589DAE:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_589E14;
    goto L_589DB3;
L_589DB3:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_589DEC;
    goto L_589DBC;
L_589DBC:
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
L_589DBF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_589DDF;
    goto L_589DC5;
L_589DC5:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_589DDB;
    goto L_589DC9;
L_589DC9:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_589DDF;
    goto L_589DD1;
L_589DD1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_589DBF;
    goto L_589DDB;
L_589DDB:
    eax = (uint32_t)(esi);
    goto L_589DE4;
L_589DDF:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_589DE4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_589DEC;
    goto L_589DE8;
L_589DE8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_589E17;
L_589DEC:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_589DF6;
    goto L_589DF1;
L_589DF1:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_589E10;
    goto L_589DF6;
L_589DF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_589E03;
    goto L_589DFE;
L_589DFE:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_589E10;
    goto L_589E03;
L_589E03:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_589E0D;
    goto L_589E08;
L_589E08:
    (void)logic8((uint8_t)(TL8((uint32_t)(edx)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_589E10;
    goto L_589E0D;
L_589E0D:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_589E10:
    eax = (uint32_t)(esi);
    goto L_589E17;
L_589E14:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_589E17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_589E1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589E1C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x589E22u; SPILL(); f_567D5D(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_589E32;
    goto L_589E29;
L_589E29:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x589E30u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x589E32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_589E32:
    esp -= 4; M32(esp) = 0x589E37u; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x589E37u);
    { SPILL(); f_589E38(c); return; }
}

void f_589E38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_589E38:
    eax = (uint32_t)(c->xmm[0].u[0]);
    ecx = (uint32_t)((uint32_t)0x3F800000u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0xFFFE0000u);
    c->xmm[2].u[0] = ecx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3D800000u, &f));
    (void)sub32(edx, (uint32_t)0x1DDB3D7u, &f);
    if (!f.cf) goto L_589F25;
    goto L_589E6A;
L_589E6A:
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[7].w[1] = (uint16_t)ecx;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = sqrtf(c->xmm[3].f[0]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FEu), &f));
    c->xmm[5].u[0] = M32((uint32_t)(edx*2 + 0x635040u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x634100u)));
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[6].u[0] = s_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[2].f[0];
    ecx = (uint32_t)((uint32_t)0x3E2AAAABu);
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[5].u[0] = c->xmm[6].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x634900u)));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] / c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[1]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[6].u[0] = s_.u[1]; c->xmm[6].u[1] = s_.u[1]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    esp += 4; SPILL(); return;
L_589F25:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1DDB3D7u, &f));
    (void)sub32(edx, (uint32_t)0x204C29u, &f);
    if (!f.cf) goto L_58A023;
    goto L_589F37;
L_589F37:
    { Xmm s_ = c->xmm[0]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[7].q[0] >>= 12; c->xmm[7].q[1] >>= 12;
    c->xmm[7].q[0] <<= 12; c->xmm[7].q[1] <<= 12;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[0]; c->xmm[6].u[1] = s_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = sqrtf(c->xmm[3].f[0]);
    ecx = (uint32_t)((uint32_t)0x10000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    c->xmm[5].u[0] = ecx; c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(c->xmm[3].w[1]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[7].u[0] = eax; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3D80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFEu), &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx*2 + 0x635040u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[3].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634910u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    ecx = (uint32_t)((uint32_t)0xBE2AAAABu);
    c->xmm[5].u[0] = ecx; c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[3].f[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x634100u)));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58A023:
    edx = (uint32_t)(add32(edx, (uint32_t)0x7DDB3D7u, &f));
    (void)sub32(edx, (uint32_t)0x6000000u, &f);
    if (!f.cf) goto L_58A097;
    goto L_58A031;
L_58A031:
    ecx = (uint32_t)((uint32_t)0xBE2AAAABu);
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)0xBD99999Au);
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    { Xmm s_ = c->xmm[5]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(0x634900u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x634904u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    esp += 4; SPILL(); return;
L_58A097:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x7FE0000u, &f));
    (void)sub32(edx, (uint32_t)0x20000u, &f);
    if (!f.cf) goto L_58A186;
    goto L_58A0A9;
L_58A0A9:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    c->xmm[7].u[0] = ecx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F000000u);
    c->xmm[4].u[0] = edx; c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0xBD99999Au);
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    edx = (uint32_t)((uint32_t)0xBE2AAAABu);
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[7].f[0];
    edx = (uint32_t)((uint32_t)0xBD36DB6Eu);
    c->xmm[3].u[0] = edx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[4].f[0] = sqrtf(c->xmm[4].f[0]);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)0xFFFFF000u);
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634920u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[1]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x80000000u), &f));
    c->xmm[6].u[0] = eax; c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[1]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58A186:
    edx = (uint32_t)(add32(edx, (uint32_t)0x3F7E0000u, &f));
    (void)sub32(edx, (uint32_t)0x37800000u, &f);
    if (f.cf) goto L_58A1B5;
    goto L_58A194;
L_58A194:
    (void)sub32(edx, (uint32_t)0x3F800000u, &f);
    if (f.zf) goto L_58A1EC;
    goto L_58A19C;
L_58A19C:
    (void)sub32(edx, (uint32_t)0x7F800000u, &f);
    if ((!f.cf && !f.zf)) goto L_58A1E4;
    goto L_58A1A4;
L_58A1A4:
    edx = (uint32_t)((uint32_t)0x7F800000u);
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    esp += 4; SPILL(); return;
L_58A1B5:
    { Xmm s_ = c->xmm[0]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x634904u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[0].u[0] = M32((uint32_t)(0x634900u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    esp += 4; SPILL(); return;
L_58A1E4:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    esp += 4; SPILL(); return;
L_58A1EC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x634920u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x634924u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp += 4; SPILL(); return;
}

void f_58A215(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58A215:
    ecx = (uint32_t)((uint32_t)0x1C0u);
    c->xmm[2].u[0] = ecx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x634EECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = M32((uint32_t)(0x634EE8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].q[0] = M64((uint32_t)(0x634EC8u));
    c->xmm[2].q[0] <<= 24; c->xmm[2].q[1] <<= 24;
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    edx = (uint32_t)(c->xmm[0].w[1]);
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF8u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3D00u, &f));
    (void)sub32(edx, (uint32_t)0x22F8u, &f);
    if ((!f.cf && !f.zf)) goto L_58A301;
    goto L_58A268;
L_58A268:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].q[k_] += s_.q[k_]; }
    ecx = (uint32_t)((uint32_t)0x4050u);
    c->xmm[4].w[3] = (uint16_t)ecx;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].q[k_] += s_.q[k_]; }
    c->xmm[3].q[0] <<= 29; c->xmm[3].q[1] <<= 29;
    c->xmm[1].w[3] = (uint16_t)ecx;
    c->xmm[7].q[0] <<= 29; c->xmm[7].q[1] <<= 29;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[4].d[k_], b_ = s_.d[k_]; c->xmm[4].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[6]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[0].q[0] = c->xmm[7].q[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x634EC0u));
    { double s_ = c->xmm[1].d[0]; c->xmm[3].d[0] = (c->xmm[3].d[0] < s_) ? c->xmm[3].d[0] : s_; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[7].d[0];
    edx = (uint32_t)(c->xmm[3].w[3]);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3F9Fu, &f));
    c->xmm[4].q[0] = M64((uint32_t)(0x634ED0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].w[3] = (uint16_t)eax;
    c->xmm[6].q[0] = M64((uint32_t)(edx*8 + 0x634930u));
    { Xmm s_ = c->xmm[1]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    esp += 4; SPILL(); return;
L_58A301:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1D80u, &f));
    (void)sub32(edx, (uint32_t)0x407Fu, &f);
    if ((!f.cf && !f.zf)) goto L_58A344;
    goto L_58A30F;
L_58A30F:
    c->xmm[2].u[0] = M32((uint32_t)(0x634EE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x634EE4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[5].u[0] = c->xmm[7].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    esp += 4; SPILL(); return;
L_58A344:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1F80u, &f));
    (void)sub32(edx, (uint32_t)0x5F80u, &f);
    if (!f.cf) goto L_58A36D;
    goto L_58A352;
L_58A352:
    eax = (uint32_t)((uint32_t)0x3F800001u);
    ecx = (uint32_t)(c->xmm[0].u[0]);
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if (f.cf) { eax = (uint32_t)(ecx); }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    esp += 4; SPILL(); return;
L_58A36D:
    c->xmm[2].u[0] = M32((uint32_t)(0x634ED8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x634EDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    (void)sub32(edx, (uint32_t)0x7F7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_58A39E;
    goto L_58A385;
L_58A385:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].w[1] = (uint16_t)eax;
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp += 4; SPILL(); return;
L_58A39E:
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x7F800000u, &f);
    if (f.zf) goto L_58A385;
    goto L_58A3B0;
L_58A3B0:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    esp += 4; SPILL(); return;
}

void f_58A3B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58A3B5:
    eax = (uint32_t)(c->xmm[0].w[1]);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FFFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), (uint16_t)0x80u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x457Fu, &f);
    if ((!f.cf && !f.zf)) goto L_58A4B5;
    goto L_58A3CC;
L_58A3CC:
    c->xmm[1].q[0] = M64((uint32_t)(0x634F38u)); c->xmm[1].q[1] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x634EF0u)));
    edx = (uint32_t)((uint32_t)cvt_f2i(nearbyintf(c->xmm[1].f[0])));
    { Xmm s_ = c->xmm[0]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x634F40u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x634F40u));
    c->xmm[4] = c->xmm[3];
    c->xmm[3].q[0] <<= 32; c->xmm[3].q[1] <<= 32;
    c->xmm[4].q[0] <<= 29; c->xmm[4].q[1] <<= 29;
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x1C7610u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3Fu), &f));
    c->xmm[2].q[0] = M64((uint32_t)(0x634F08u)); c->xmm[2].q[1] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F00u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(0x635450u));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    c->xmm[1].q[0] <<= 29; c->xmm[1].q[1] <<= 29;
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x634F28u)); c->xmm[4].q[1] = 0;
    c->xmm[5].q[0] = M64((uint32_t)(0x634F18u)); c->xmm[5].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[0].d[0];
    c->xmm[6].q[0] = M64((uint32_t)(0x634F30u)); c->xmm[6].q[1] = 0;
    c->xmm[7].q[0] = M64((uint32_t)(0x634F20u)); c->xmm[7].q[1] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x634F10u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + MF64((uint32_t)(0x634F10u));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[6].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(eax)); c->xmm[2].q[1] = 0;
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax + 0x8u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[4].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[5].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[3].d[0];
    c->xmm[0].f[0] = (float)(c->xmm[2].d[0]);
    esp += 4; SPILL(); return;
L_58A4B5:
    if ((!f.zf && f.sf == f.of)) goto L_58A4D0;
    goto L_58A4B7;
L_58A4B7:
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    c->xmm[1].q[0] = M64((uint32_t)(0x634F10u)); c->xmm[1].q[1] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    c->xmm[0].f[0] = (float)(c->xmm[1].d[0]);
    esp += 4; SPILL(); return;
L_58A4D0:
    eax = (uint32_t)(c->xmm[0].u[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (f.zf) goto L_58A4FD;
    goto L_58A4E0;
L_58A4E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x58A4F1u; SPILL(); f_58B0C0(c); RELOAD();
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(esp)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
L_58A4FD:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[0].f[0];
    esp += 4; SPILL(); return;
}

void f_58A502(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58A502:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[7].q[0] = M64((uint32_t)(0x634F50u));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x634F60u));
    M64((uint32_t)(esp + 0xCu)) = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x635850u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x635850u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x635C60u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_58A83C;
    goto L_58A57E;
L_58A57E:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_58A588:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x634FA8u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F50u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x636470u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x636470u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x636880u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F60u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x634FA8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x634FB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x637090u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x637090u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x6378A0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[3].q[0] = c->xmm[0].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[5].d[0];
    c->xmm[0].q[0] = c->xmm[6].q[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x634FA8u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_58ABAC;
    goto L_58A6B3;
L_58A6B3:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_58AF02;
    goto L_58A6DA;
L_58A6DA:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x634FA8u));
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x4060u);
    c->xmm[2].w[3] = (uint16_t)edx;
    c->xmm[5].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[4].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x6388B0u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x6388C0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_58AD10;
    goto L_58A761;
L_58A761:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].d[0] = (double)(int32_t)eax;
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x6388D0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x634F80u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0xBF80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x634FA0u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x634F90u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    esp += 4; SPILL(); return;
L_58A83C:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x634F70u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_58A945;
    goto L_58A86B;
L_58A86B:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58ACE1;
    goto L_58A876;
L_58A876:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_58A984;
    goto L_58A87F;
L_58A87F:
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7FEFu, &f));
    c->xmm[3].q[0] <<= 52; c->xmm[3].q[1] <<= 52;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x3F3u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].q[0] >>= 20; c->xmm[1].q[1] >>= 20;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) if ((int16_t)s_.w[k_] > (int16_t)c->xmm[1].w[k_]) c->xmm[1].w[k_] = s_.w[k_]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFu), &f));
    (void)sub32(edx, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_58AA6C;
    goto L_58A8CA;
L_58A8CA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_58AB73;
    goto L_58A8DA;
L_58A8DA:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F70u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x634FD0u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_58A989;
    goto L_58A92B;
L_58A92B:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x634F50u));
    c->xmm[2].q[0] = M64((uint32_t)(0x634F60u));
    goto L_58A588;
L_58A945:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_58AC0D;
    goto L_58A970;
L_58A970:
    if ((!f.cf && !f.zf)) goto L_58AB67;
    goto L_58A976;
L_58A976:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_58AB67;
    goto L_58A97F;
L_58A97F:
    goto L_58AC0D;
L_58A984:
    ecx = (uint32_t)((uint32_t)0x0u);
L_58A989:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x634F50u));
    c->xmm[2].q[0] = M64((uint32_t)(0x634F60u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AA0F;
    goto L_58A9BD;
L_58A9BD:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F70u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x635850u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x635850u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x635C60u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_58A588;
L_58AA0F:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58A9BD;
    goto L_58AA1C;
L_58AA1C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AA56;
    goto L_58AA2B;
L_58AA2B:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x634F60u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    esp += 4; SPILL(); return;
L_58AA56:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58AB0D;
    goto L_58AA64;
L_58AA64:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58AA6C:
    c->xmm[3].q[0] = M64((uint32_t)(0x634F50u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_58AB67;
    goto L_58AA96;
L_58AA96:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AB46;
    goto L_58AAAA;
L_58AAAA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_58AB25;
    goto L_58AAB6;
L_58AAB6:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x634F70u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_58AB25;
    goto L_58AAF8;
L_58AAF8:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AB19;
    goto L_58AB0D;
L_58AB0D:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634FD0u));
    esp += 4; SPILL(); return;
L_58AB19:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634FC8u));
    esp += 4; SPILL(); return;
L_58AB25:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58ACC9;
    goto L_58AB3E;
L_58AB3E:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58AB46:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58ACC9;
    goto L_58AB5F;
L_58AB5F:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58AB67:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0] = c->xmm[4];
    esp += 4; SPILL(); return;
L_58AB73:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AA0F;
    goto L_58AB9C;
L_58AB9C:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634FB8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    esp += 4; SPILL(); return;
L_58ABAC:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58AC0D;
    goto L_58ABC1;
L_58ABC1:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_58AD04;
    goto L_58ABD6;
L_58ABD6:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_58AC0D;
    goto L_58ABDE;
L_58ABDE:
    c->xmm[3].q[0] = M64((uint32_t)(0x634F50u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_58ACD5;
    goto L_58AC01;
L_58AC01:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634F60u));
    esp += 4; SPILL(); return;
L_58AC0D:
    c->xmm[3].q[0] = M64((uint32_t)(0x634F50u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_58ACD5;
    goto L_58AC35;
L_58AC35:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AD04;
    goto L_58AC56;
L_58AC56:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58ACB0;
    goto L_58AC5B;
L_58AC5B:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_58ACA8;
    goto L_58AC6C;
L_58AC6C:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58ACC9;
    goto L_58AC86;
L_58AC86:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x3FF0u);
    c->xmm[1].w[3] = (uint16_t)eax;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[4].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x634FC0u));
    esp += 4; SPILL(); return;
L_58ACA8:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58ACB0:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_58ACC9;
    goto L_58ACC1;
L_58ACC1:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58ACC9:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634FC0u));
    esp += 4; SPILL(); return;
L_58ACD5:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0] = c->xmm[2];
    esp += 4; SPILL(); return;
L_58ACE1:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634F60u));
    esp += 4; SPILL(); return;
L_58AD04:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634F60u));
    esp += 4; SPILL(); return;
L_58AD10:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_58AD3A;
    goto L_58AD15;
L_58AD15:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_58AED9;
    goto L_58AD20;
L_58AD20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_58AD5D;
L_58AD3A:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_58AEBC;
    goto L_58AD45;
L_58AD45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_58AD5D:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].d[0] = (double)(int32_t)eax;
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x6388D0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x634F80u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x634FA0u));
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1FF80u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0xBF80u);
    c->xmm[7].w[3] = (uint16_t)eax;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0x14u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x634F90u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[7].u[0] = ecx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].q[0] <<= 45; c->xmm[7].q[1] <<= 45;
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] = n_ >= 64 ? 0 : c->xmm[4].q[k_] << n_; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[2].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[6].w[3] = (uint16_t)edi;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_58AEA7;
    goto L_58AE8E;
L_58AE8E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    esp += 4; SPILL(); return;
L_58AEA7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    esp += 4; SPILL(); return;
L_58AEBC:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x634FD8u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp += 4; SPILL(); return;
L_58AED9:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0xFFEFu);
    c->xmm[1].w[3] = (uint16_t)eax;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_58AEFA;
    goto L_58AEF0;
L_58AEF0:
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
L_58AEFA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp += 4; SPILL(); return;
L_58AF02:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_58A6DA;
    goto L_58AF2F;
L_58AF2F:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_58AF49;
    goto L_58AF36;
L_58AF36:
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp += 4; SPILL(); return;
L_58AF49:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_58AEBC;
    goto L_58AF75;
L_58AF75:
    goto L_58AED9;
}


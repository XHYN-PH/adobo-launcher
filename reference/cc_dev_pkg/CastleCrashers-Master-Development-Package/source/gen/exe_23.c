#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_498040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_498040;
L_4973E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2F8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_497446;
    goto L_4973FA;
L_4973FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xBDu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD08u));
    esi = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497418u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497433;
    goto L_497425;
L_497425:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD08u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49742Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49743B;
L_497433:
    esp -= 4; M32(esp) = 0x497438u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49743B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD08u));
    esp -= 4; M32(esp) = 0x497446u; SPILL(); f_4972F0(c); RELOAD();
L_497446:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497451u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_498040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_498080;
    goto L_49804D;
L_49804D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49807F;
    goto L_498054;
L_498054:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49805Eu; SPILL(); f_4946D0(c); RELOAD();
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498067u; SPILL(); f_4946D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x498074u; SPILL(); f_497DB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4973E0;
L_49807F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_498080:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_498090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_498090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4980B3;
    goto L_49809B;
L_49809B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x60u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4980ABu; SPILL(); f_5753A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_4980B6;
    goto L_4980B3;
L_4980B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4980B6:
    edx = (uint32_t)((uint32_t)0x5C8B3Cu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4980C2u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4980C2u);
    { SPILL(); rt_call(c, 0x4980C3u); return; }
}

void f_4980D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4980D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49810E;
    goto L_4980DA;
L_4980DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x498090u);
    if (!f.zf) { edx = (uint32_t)(eax); }
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edx));
    if (f.zf) goto L_498104;
    goto L_4980F3;
L_4980F3:
    edx = (uint32_t)((uint32_t)0x5C8B48u);
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x498104u; SPILL(); f_497000(c); RELOAD();
L_498104:
    TS32((uint32_t)(esi + 0x178u), (uint32_t)((uint32_t)0x0u));
L_49810E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_498120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_498120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4981C2;
    goto L_49812E;
L_49812E:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4981C2;
    goto L_498136;
L_498136:
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].u[0] = ecx; c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].d[0] = s_.i[0]; c->xmm[4].d[1] = s_.i[1]; }
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * MF64((uint32_t)(0x633A60u));
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4981D6;
    goto L_4981B2;
L_4981B2:
    { double a_ = c->xmm[5].d[0], b_ = MF64((uint32_t)(0x633DF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4981D6;
    goto L_4981BC;
L_4981BC:
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[5].d[0])));
    goto L_4981C4;
L_4981C2:
    eax = (uint32_t)(logic32(0, &f));
L_4981C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4981D6;
    goto L_4981D0;
L_4981D0:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4981D6:
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4981E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4981E0:
    edx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x14Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_498217;
    goto L_4981F3;
L_4981F3:
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_498217;
    goto L_4981FB;
L_4981FB:
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x1DCu)));
L_498201:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_498212;
    goto L_498209;
L_498209:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_498230;
    goto L_49820D;
L_49820D:
    esi = (uint32_t)((uint32_t)0x1u);
L_498212:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_498201;
    goto L_498217;
L_498217:
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x7Cu)) & (uint32_t)0xFF7FFFFFu), &f)));
    TS32((uint32_t)(edx + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x78u)) & (uint32_t)0xFFFFDFFFu), &f)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_498230;
    goto L_498229;
L_498229:
    TS32((uint32_t)(edx + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x7Cu)) & (uint32_t)0xFFFFFE7Fu), &f)));
L_498230:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1100u), &f));
    (void)sub32(eax, (uint32_t)0x1100u, &f);
    if (!f.zf) goto L_4982E9;
    goto L_498245;
L_498245:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x164u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x2080000u), &f));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x140u)), &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    TS16((uint32_t)(edx + 0x166u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS16((uint32_t)(edx + 0x168u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    TS16((uint32_t)(edx + 0x16Au), (uint16_t)(((uint16_t)eax)));
    (void)sub32(esi, (uint32_t)0x80000u, &f);
    if (!f.zf) goto L_4982E9;
    goto L_498283;
L_498283:
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x14Cu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4982D7;
    goto L_498290;
L_498290:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.cf) goto L_4982D7;
    goto L_498295;
L_498295:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1DCu)));
    edi = (uint32_t)(esi);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x634040u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFE0u), &f));
L_4982B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] -= s_.b[k_]; }
    memcpy(MEM + (uint32_t)(ecx + eax), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + eax + 0x10u)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] -= s_.b[k_]; }
    memcpy(MEM + (uint32_t)(ecx + eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_4982B0;
    goto L_4982D7;
L_4982D7:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_4982E9;
    goto L_4982DB;
L_4982DB:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1DCu)));
L_4982E1:
    TS8((uint32_t)(edx + eax), (uint8_t)(~TL8((uint32_t)(edx + eax))));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_4982E1;
    goto L_4982E9;
L_4982E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4982F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4982F0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x153u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_49831A;
    goto L_4982FB;
L_4982FB:
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)) & (uint32_t)0xFF7FFFFFu), &f)));
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x78u)) & (uint32_t)0xFFFFDFFFu), &f)));
    (void)sub16(TL16((uint32_t)(ecx + 0x14Cu)), (uint16_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_49831A;
    goto L_498313;
L_498313:
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)) & (uint32_t)0xFFFFFE7Fu), &f)));
L_49831A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1100u), &f));
    (void)sub32(eax, (uint32_t)0x1100u, &f);
    if (!f.zf) goto L_4983AF;
    goto L_49832D;
L_49832D:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_4983AF;
    goto L_498332;
L_498332:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x154u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x1E8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x16Cu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49836F;
    goto L_49834D;
L_49834D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_498367;
    goto L_498352;
L_498352:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_49837B;
    goto L_498357;
L_498357:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    goto L_49837B;
L_498367:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x55u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x55u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_49837B;
L_49836F:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xFFu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xFFu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_49837B:
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)) & (uint32_t)0x2000000u), &f);
    TS16((uint32_t)(ecx + 0x16Au), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ecx + 0x168u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ecx + 0x166u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_4983AF;
    goto L_49839A;
L_49839A:
    TS16((uint32_t)(ecx + 0x1E6u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + 0x1E4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + 0x1E2u), (uint16_t)(((uint16_t)edx)));
L_4983AF:
    esp += 4; SPILL(); return;
}

void f_4983B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4983B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4983EF;
    goto L_4983C8;
L_4983C8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4983EF;
    goto L_4983D2;
L_4983D2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4983EF;
    goto L_4983DC;
L_4983DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4983EF;
    goto L_4983E6;
L_4983E6:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4983EDu; SPILL(); f_4960D0(c); RELOAD();
    ecx = (uint32_t)(eax);
L_4983EF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_498497;
    goto L_4983FF;
L_4983FF:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_49840F;
    goto L_498403;
L_498403:
    esp -= 4; M32(esp) = 0x498408u; SPILL(); f_498120(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_49849E;
L_49840F:
    c->xmm[4].q[0] = M64((uint32_t)(0x633BD0u)); c->xmm[4].q[1] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[0].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_498493;
    goto L_498483;
L_498483:
    { double a_ = c->xmm[5].d[0], b_ = MF64((uint32_t)(0x633DF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_498493;
    goto L_49848D;
L_49848D:
    edx = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[5].d[0])));
    goto L_49849E;
L_498493:
    edx = (uint32_t)(logic32(0, &f));
    goto L_49849E;
L_498497:
    edx = (uint32_t)((uint32_t)0x186A0u);
    edi = (uint32_t)(edx);
L_49849E:
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4984C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4984C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4984D7u; SPILL(); f_4983B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4984E4;
    goto L_4984DB;
L_4984DB:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) | (uint32_t)0x2000u), &f)));
    goto L_4984EB;
L_4984E4:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0xFFFFDFFFu), &f)));
L_4984EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40080u), &f));
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_498515;
    goto L_4984FC;
L_4984FC:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0xFFFFDFFFu), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFD7FFEFFu), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x14Cu), (uint16_t)(((uint16_t)eax)));
L_498515:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_498535;
    goto L_498527;
L_498527:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0xFF7FFFFFu), &f)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0xFFFFDFFFu), &f)));
L_498535:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x600000u), &f);
    if (f.zf) goto L_498545;
    goto L_49853E;
L_49853E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498545u; SPILL(); f_495AA0(c); RELOAD();
L_498545:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_49855A;
    goto L_49854F;
L_49854F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x153u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_49858D;
    goto L_498558;
L_498558:
    goto L_498586;
L_49855A:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4080u), &f));
    (void)sub32(eax, (uint32_t)0x4080u, &f);
    if (!f.zf) goto L_49858D;
    goto L_498566;
L_498566:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x168u)), &f);
    if (!f.zf) goto L_49858D;
    goto L_498576;
L_498576:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x16Au)), &f);
    if (!f.zf) goto L_49858D;
    goto L_49857F;
L_49857F:
    TS16((uint32_t)(esi + 0x16Cu), (uint16_t)(((uint16_t)eax)));
L_498586:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x800u), &f)));
L_49858D:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_49859F;
    goto L_498598;
L_498598:
    esp -= 4; M32(esp) = 0x49859Du; SPILL(); f_4981E0(c); RELOAD();
    goto L_4985A4;
L_49859F:
    esp -= 4; M32(esp) = 0x4985A4u; SPILL(); f_4982F0(c); RELOAD();
L_4985A4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x380u), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x280u, &f);
    if (!f.zf) goto L_498632;
    goto L_4985B9;
L_4985B9:
    (void)sub8(TL8((uint32_t)(esi + 0x154u)), (uint8_t)0x10u, &f);
    if (f.zf) goto L_498632;
    goto L_4985C2;
L_4985C2:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS16((uint32_t)(esi + 0x166u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS16((uint32_t)(esi + 0x16Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS16((uint32_t)(esi + 0x16Cu), (uint16_t)(((uint16_t)eax)));
L_498632:
    (void)logic32((uint32_t)(edx & (uint32_t)0x4000400u), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x80u), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4986A2;
    goto L_498645;
L_498645:
    (void)logic32((uint32_t)(edx & (uint32_t)0x100u), &f);
    if (!f.zf) goto L_4986A2;
    goto L_49864D;
L_49864D:
    (void)sub8(TL8((uint32_t)(esi + 0x154u)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4986A2;
    goto L_498656;
L_498656:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    edi = (uint32_t)((uint32_t)0x101u);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(esi + 0x166u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(esi + 0x16Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(esi + 0x16Cu), (uint16_t)(((uint16_t)ecx)));
L_4986A2:
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x164u)); c->xmm[0].q[1] = 0;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x16Cu)));
    M64((uint32_t)(esi + 0x16Eu)) = c->xmm[0].q[0];
    TS16((uint32_t)(esi + 0x176u), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x2000u), &f);
    if (!f.zf) goto L_4988EA;
    goto L_4986CC;
L_4986CC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x600000u), &f);
    if (f.zf) goto L_498700;
    goto L_4986D4;
L_4986D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_4986EA;
L_4986EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_498700;
L_498700:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80u), &f));
    if (f.zf) goto L_498755;
    goto L_49870A;
L_49870A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_498720;
L_498720:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_498736;
L_498736:
    (void)sub8(TL8((uint32_t)(esi + 0x15Eu)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498755;
    goto L_49873F;
L_49873F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_498755;
L_498755:
    (void)logic32((uint32_t)(edx & (uint32_t)0x800000u), &f);
    if (f.zf) goto L_498773;
    goto L_49875D;
L_49875D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFE8CE8u, &f));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((!f.cf && !f.zf)) goto L_4988EA;
    goto L_498773;
L_498773:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_498E6F;
    goto L_49877B;
L_49877B:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498E6F;
    goto L_498788;
L_498788:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x166u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x168u)));
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x15u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x16Au)));
    M8((uint32_t)(esp + 0x10u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4988DC;
    goto L_4987CD;
L_4987CD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1DCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
L_4987E2:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4987FE;
    goto L_4987EE;
L_4987EE:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(ebx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    goto L_4988C0;
L_4987FE:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_4988C0;
    goto L_498807;
L_498807:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFFFFFFFEu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x12u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
L_4988C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_4987E2;
    goto L_4988D4;
L_4988D4:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_4988DC:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF7Fu), &f));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edx));
    goto L_498E6F;
L_4988EA:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x154u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4988F8u; SPILL(); f_496C00(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.sf) goto L_498E04;
    goto L_498903;
L_498903:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x600000u), &f);
    if (f.zf) goto L_498917;
    goto L_49890B;
L_49890B:
    edx = (uint32_t)((uint32_t)0x5C8BF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498917u; SPILL(); f_497000(c); RELOAD();
L_498917:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498C34;
    goto L_498924;
L_498924:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Eu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49897E;
    goto L_49892E;
L_49892E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ebx)));
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + edi)));
    M8((uint32_t)(esp + 0x15u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    M8((uint32_t)(esp + 0x10u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    M8((uint32_t)(esp + 0x11u)) = (uint8_t)(((uint8_t)ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)ecx));
    goto L_498A80;
L_49897E:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4989FD;
    goto L_498986;
L_498986:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49899F;
    goto L_49898B;
L_49898B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_498997;
    goto L_498990;
L_498990:
    edi = (uint32_t)((uint32_t)0x186A0u);
    goto L_498A03;
L_498997:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    goto L_4989A5;
L_49899F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
L_4989A5:
    esp -= 4; M32(esp) = 0x4989AAu; SPILL(); f_4960D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4989B7u; SPILL(); f_496170(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0x17318u, &f);
    if ((f.sf != f.of)) goto L_4989C9;
    goto L_4989C1;
L_4989C1:
    (void)sub32(ebx, (uint32_t)0x19A28u, &f);
    if ((f.zf || f.sf != f.of)) goto L_498A03;
    goto L_4989C9;
L_4989C9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4989D7u; SPILL(); f_496220(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    edx = (uint32_t)(ebx);
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x4989E9u; SPILL(); f_496220(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    edx = (uint32_t)(ebx);
    M8((uint32_t)(esp + 0x15u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x4989FBu; SPILL(); f_496220(c); RELOAD();
    goto L_498A1D;
L_4989FD:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
L_498A03:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x166u)));
    M8((uint32_t)(esp + 0x14u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x168u)));
    M8((uint32_t)(esp + 0x15u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x16Au)));
L_498A1D:
    M8((uint32_t)(esp + 0x10u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFE8CE8u));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((f.cf || f.zf)) goto L_498A62;
    goto L_498A2E;
L_498A2E:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x498A3Cu; SPILL(); f_496220(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    edx = (uint32_t)(edi);
    M8((uint32_t)(esp + 0x11u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x498A4Eu; SPILL(); f_496220(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    edx = (uint32_t)(edi);
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x498A60u; SPILL(); f_496220(c); RELOAD();
    goto L_498A7C;
L_498A62:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x166u)));
    M8((uint32_t)(esp + 0x11u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x168u)));
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x16Au)));
L_498A7C:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
L_498A80:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_498C28;
    goto L_498A95;
L_498A95:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_498AB0:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_498BE4;
    goto L_498AB8;
L_498AB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1DCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_498BE4;
    goto L_498ACE;
L_498ACE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_498AE4;
    goto L_498AD2;
L_498AD2:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    goto L_498C04;
L_498AE4:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xFFFFFFFEu)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x11u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)ecx), &f));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x12u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)ecx), &f));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x13u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)ecx), &f));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    goto L_498C01;
L_498BE4:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xFFFFFFFEu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xFFFFFFFFu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
L_498C01:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_498C04:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_498AB0;
    goto L_498C28;
L_498C28:
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0xFFFFDF7Fu), &f)));
    goto L_498E6F;
L_498C34:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x15Eu)));
    ebx = (uint32_t)((uint32_t)0x186A0u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_498C8B;
    goto L_498C45;
L_498C45:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_498C6F;
    goto L_498C4A;
L_498C4A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_498F44;
    goto L_498C53;
L_498C53:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    esp -= 4; M32(esp) = 0x498C5Eu; SPILL(); f_4960D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x498C6Bu; SPILL(); f_496170(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_498C91;
L_498C6F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    esp -= 4; M32(esp) = 0x498C7Au; SPILL(); f_4960D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x498C87u; SPILL(); f_496170(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_498C91;
L_498C8B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
L_498C91:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFE8CE8u));
    edx = (uint32_t)((uint32_t)0x2710u);
    (void)sub32(edx, eax, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFE8CE8u));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_498CD7;
    goto L_498CBA;
L_498CBA:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x16Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498CC9u; SPILL(); f_4962C0(c); RELOAD();
    TS16((uint32_t)(esi + 0x176u), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_498CD7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_498CF4;
    goto L_498CDB;
L_498CDB:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x16Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498CEAu; SPILL(); f_4962C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + 0x16Cu), (uint16_t)(((uint16_t)eax)));
L_498CF4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_498D59;
    goto L_498D07;
L_498D07:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x16Au)), &f);
    if (!f.zf) goto L_498D59;
    goto L_498D10;
L_498D10:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16Cu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_498D59;
    goto L_498D1C;
L_498D1C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x176u)));
    TS16((uint32_t)(esi + 0x174u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x172u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x170u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x16Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x166u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi + 0x15Eu), (uint8_t)((uint8_t)0x1u));
    goto L_498E6F;
L_498D59:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_498DAD;
    goto L_498D60;
L_498D60:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498D6Au; SPILL(); f_4962C0(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x170u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498D83u; SPILL(); f_4962C0(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x172u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498D9Cu; SPILL(); f_4962C0(c); RELOAD();
    TS16((uint32_t)(esi + 0x174u), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x166u)));
L_498DAD:
    (void)sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_498DFB;
    goto L_498DB4;
L_498DB4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498DBFu; SPILL(); f_4962C0(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x168u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x166u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498DD8u; SPILL(); f_4962C0(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x16Au)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x168u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x498DF1u; SPILL(); f_4962C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + 0x16Au), (uint16_t)(((uint16_t)eax)));
L_498DFB:
    TS8((uint32_t)(esi + 0x15Eu), (uint8_t)((uint8_t)0x1u));
    goto L_498E6F;
L_498E04:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498E6F;
    goto L_498E0D;
L_498E0D:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x600000u), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    f.cf = (ebx >> ((uint8_t)0xCu & 31)) & 1;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_498E6F;
    goto L_498E21;
L_498E21:
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_498E66;
    goto L_498E32;
L_498E32:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
L_498E40:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_498E40;
    goto L_498E66;
L_498E66:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFDFFFu), &f));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ebx));
L_498E6F:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1008u), &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_498F3D;
    goto L_498E82;
L_498E82:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498F3D;
    goto L_498E8F;
L_498E8F:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1D0u)));
    ebx = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_498ED8;
    goto L_498EB8;
L_498EB8:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_498ED8;
    goto L_498EBC;
L_498EBC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
L_498EC6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + 0x3u));
    TS8((uint32_t)(eax + 0xFFFFFFFDu), (uint8_t)(shr8(TL8((uint32_t)(eax + 0xFFFFFFFDu)), ((uint8_t)ecx), &f)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_498EC6;
    goto L_498ED3;
L_498ED3:
    ebx = (uint32_t)((uint32_t)0x8u);
L_498ED8:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1D1u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_498F12;
    goto L_498EEF;
L_498EEF:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_498F12;
    goto L_498EF3;
L_498EF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    edi = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(ecx);
L_498F00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + 0x3u));
    TS8((uint32_t)(eax + 0xFFFFFFFDu), (uint8_t)(shr8(TL8((uint32_t)(eax + 0xFFFFFFFDu)), ((uint8_t)ecx), &f)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_498F00;
    goto L_498F0D;
L_498F0D:
    ebx = (uint32_t)((uint32_t)0x8u);
L_498F12:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1D2u)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_498F3D;
    goto L_498F23;
L_498F23:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_498F3D;
    goto L_498F27;
L_498F27:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_498F30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + 0x3u));
    TS8((uint32_t)(eax + 0xFFFFFFFDu), (uint8_t)(shr8(TL8((uint32_t)(eax + 0xFFFFFFFDu)), ((uint8_t)ecx), &f)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_498F30;
    goto L_498F3D;
L_498F3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_498F44:
    edx = (uint32_t)((uint32_t)0x5C8C2Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x498F50u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x498F50u);
    { SPILL(); rt_call(c, 0x498F51u); return; }
}

void f_498F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_498F60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_498FC8;
    goto L_498F6E;
L_498F6E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x19u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_498FA1;
    goto L_498F75;
L_498F75:
    (void)sub16(TL16((uint32_t)(esi + 0x14Cu)), (uint16_t)0x0u, &f);
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x8u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x2u));
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + 0x16u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0x140u)), eax, &f);
    if (!f.zf) goto L_498FC8;
    goto L_498F9C;
L_498F9C:
    goto L_49911F;
L_498FA1:
    (void)sub16(TL16((uint32_t)(esi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_498FB8;
    goto L_498FAB;
L_498FAB:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_498FB8;
    goto L_498FB3;
L_498FB3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(((uint8_t)eax)));
L_498FB8:
    (void)sub8(TL8((uint32_t)(edx + 0x18u)), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_498FC2;
    goto L_498FBE;
L_498FBE:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x8u));
L_498FC2:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + 0x16u), (uint16_t)(((uint16_t)eax)));
L_498FC8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_498FEA;
    goto L_498FCC;
L_498FCC:
    c->xmm[0].q[0] = M64((uint32_t)(esi + 0x164u)); c->xmm[0].q[1] = 0;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x16Cu)));
    M64((uint32_t)(edx + 0x82u)) = c->xmm[0].q[0];
    TS16((uint32_t)(edx + 0x8Au), (uint16_t)(((uint16_t)eax)));
L_498FEA:
    (void)sub8(TL8((uint32_t)(edx + 0x18u)), (uint8_t)0x10u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    TS32((uint32_t)(edx + 0x10Cu), (uint32_t)(eax));
    if (!f.zf) goto L_499014;
    goto L_498FFC;
L_498FFC:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_499008;
    goto L_499004;
L_499004:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x8u));
L_499008:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_499014;
    goto L_499010;
L_499010:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x8u));
L_499014:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_499020;
    goto L_49901C;
L_49901C:
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0x19u)) | (uint8_t)0x2u), &f)));
L_499020:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x600000u), &f);
    if (f.zf) goto L_49902C;
    goto L_499028;
L_499028:
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0x19u)) & (uint8_t)0xFDu), &f)));
L_49902C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_49904F;
    goto L_499031;
L_499031:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x19u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_49903C;
    goto L_499038;
L_499038:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_49904F;
    goto L_49903C;
L_49903C:
    (void)sub32(TL32((uint32_t)(esi + 0x230u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_49904F;
    goto L_499045;
L_499045:
    (void)sub8(TL8((uint32_t)(edx + 0x18u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49904F;
    goto L_49904B;
L_49904B:
    TS8((uint32_t)(edx + 0x19u), (uint8_t)((uint8_t)0x3u));
L_49904F:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_499067;
    goto L_499057;
L_499057:
    (void)sub8(TL8((uint32_t)(edx + 0x18u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_499067;
    goto L_49905D;
L_49905D:
    (void)sub8(TL8((uint32_t)(edx + 0x19u)), (uint8_t)0x3u, &f);
    if (f.zf) goto L_499067;
    goto L_499063;
L_499063:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x10u));
L_499067:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_499076;
    goto L_49906C;
L_49906C:
    (void)sub8(TL8((uint32_t)(edx + 0x18u)), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_499076;
    goto L_499072;
L_499072:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)((uint8_t)0x8u));
L_499076:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x19u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_499087;
    goto L_49907D;
L_49907D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_499087;
    goto L_499081;
L_499081:
    TS8((uint32_t)(edx + 0x1Du), (uint8_t)((uint8_t)0x3u));
    goto L_49908B;
L_499087:
    TS8((uint32_t)(edx + 0x1Du), (uint8_t)((uint8_t)0x1u));
L_49908B:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_49909E;
    goto L_499093;
L_499093:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFBu), &f));
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + 0x16u), (uint16_t)(((uint16_t)eax)));
L_49909E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x19u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4990A8;
    goto L_4990A5;
L_4990A5:
    TS8((uint32_t)(edx + 0x1Du), (uint8_t)(inc8(TL8((uint32_t)(edx + 0x1Du)), &f)));
L_4990A8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_4990C8;
    goto L_4990B0;
L_4990B0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_4990B8;
    goto L_4990B4;
L_4990B4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4990C8;
    goto L_4990B8;
L_4990B8:
    TS8((uint32_t)(edx + 0x1Du), (uint8_t)(inc8(TL8((uint32_t)(edx + 0x1Du)), &f)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_4990C8;
    goto L_4990C3;
L_4990C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    TS8((uint32_t)(edx + 0x19u), (uint8_t)(((uint8_t)eax)));
L_4990C8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_4990E4;
    goto L_4990D0;
L_4990D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x70u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4990DA;
    goto L_4990D7;
L_4990D7:
    TS8((uint32_t)(edx + 0x18u), (uint8_t)(((uint8_t)eax)));
L_4990DA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x71u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4990E4;
    goto L_4990E1;
L_4990E1:
    TS8((uint32_t)(edx + 0x1Du), (uint8_t)(((uint8_t)eax)));
L_4990E4:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1Du)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edx + 0x1Eu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_49910B;
    goto L_4990FA;
L_4990FA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49910B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49911F:
    edx = (uint32_t)((uint32_t)0x5C8BA8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49912Bu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49912Bu);
    { SPILL(); rt_call(c, 0x49912Cu); return; }
}

void f_499130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x9u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_499248;
    goto L_499147;
L_499147:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4991F1;
    goto L_49915A;
L_49915A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4991B1;
    goto L_49915F;
L_49915F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_49922E;
    goto L_499168;
L_499168:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49922E;
    goto L_49918B;
L_49918B:
    ebx = (uint32_t)(ecx);
L_499190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4991A4;
    goto L_49919F;
L_49919F:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_4991A9;
L_4991A4:
    edx = (uint32_t)((uint32_t)0x4u);
L_4991A9:
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499190;
    goto L_4991AF;
L_4991AF:
    goto L_49922B;
L_4991B1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edx = (uint32_t)((uint32_t)0x3u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49922E;
    goto L_4991D0;
L_4991D0:
    ebx = (uint32_t)(ecx);
L_4991D2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_4991E6;
    goto L_4991E1;
L_4991E1:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_4991E9;
L_4991E6:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_4991E9:
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4991D2;
    goto L_4991EF;
L_4991EF:
    goto L_49922B;
L_4991F1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49922E;
    goto L_49920E;
L_49920E:
    ebx = (uint32_t)(ecx);
L_499210:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_499224;
    goto L_49921F;
L_49921F:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_499225;
L_499224:
    edx = (uint32_t)(inc32(edx, &f));
L_499225:
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499210;
    goto L_49922B;
L_49922B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49922E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x3u, &f));
    TS8((uint32_t)(ebx + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xAu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x9u), (uint8_t)((uint8_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_499248:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_499437;
    goto L_499273;
L_499273:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4992A8;
    goto L_499283;
L_499283:
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_4992B6;
L_4992A8:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x3u)));
    edi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_4992B6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4992C9;
    goto L_4992BC;
L_4992BC:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)) = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
L_4992C9:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499434;
    goto L_4992D5;
L_4992D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4992E8;
    goto L_4992DD;
L_4992DD:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_4992E8;
    goto L_4992E1;
L_4992E1:
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_4992F0;
L_4992E8:
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_4992F0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_4992D5;
    goto L_4992F5;
L_4992F5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499434;
    goto L_4992FD;
L_4992FD:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if ((!f.cf && !f.zf)) goto L_499434;
    goto L_499309;
L_499309:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x49945Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x499448u)); goto L_dispatch; }
L_499317:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { esi = (uint32_t)(edi); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499434;
    goto L_499331;
L_499331:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x55u), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_499331;
    goto L_499342;
L_499342:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49934Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499353:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(esi); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499434;
    goto L_49937C;
L_49937C:
L_499380:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ebx)), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_499380;
    goto L_499394;
L_499394:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4993A1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4993A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499434;
    goto L_4993BB;
L_4993BB:
L_4993C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(shr8(TL8((uint32_t)(edx + 0xFFFFFFFFu)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_4993C0;
    goto L_4993D9;
L_4993D9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4993E6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4993EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_499434;
    goto L_4993FE;
L_4993FE:
L_499400:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_499400;
    goto L_499434;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_499437:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x499250u: goto L_499250; case 0x499273u: goto L_499273; case 0x499283u: goto L_499283; case 0x4992A8u: goto L_4992A8; case 0x4992B6u: goto L_4992B6; case 0x4992BCu: goto L_4992BC; case 0x4992C9u: goto L_4992C9; case 0x4992D5u: goto L_4992D5; case 0x4992DDu: goto L_4992DD; case 0x4992E1u: goto L_4992E1; case 0x4992E8u: goto L_4992E8; case 0x4992F0u: goto L_4992F0; case 0x4992F5u: goto L_4992F5; case 0x4992FDu: goto L_4992FD; case 0x499309u: goto L_499309; case 0x499317u: goto L_499317; case 0x499331u: goto L_499331; case 0x499342u: goto L_499342; case 0x499353u: goto L_499353; case 0x49937Cu: goto L_49937C; case 0x499380u: goto L_499380; case 0x499394u: goto L_499394; case 0x4993A5u: goto L_4993A5; case 0x4993BBu: goto L_4993BB; case 0x4993C0u: goto L_4993C0; case 0x4993D9u: goto L_4993D9; case 0x4993EAu: goto L_4993EA; case 0x4993FEu: goto L_4993FE; case 0x499400u: goto L_499400; case 0x499434u: goto L_499434; case 0x499437u: goto L_499437; default: SPILL(); rt_call(c, jt_); return; }
}

void f_499317(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499317:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { esi = (uint32_t)(edi); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499434;
    goto L_499331;
L_499331:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x55u), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_499331;
    goto L_499342;
L_499342:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49934Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499353(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499353:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(esi); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499434;
    goto L_49937C;
L_49937C:
L_499380:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ebx)), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_499380;
    goto L_499394;
L_499394:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4993A1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4993A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4993A5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499434;
    goto L_4993BB;
L_4993BB:
L_4993C0:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(shr8(TL8((uint32_t)(edx + 0xFFFFFFFFu)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_4993C0;
    goto L_4993D9;
L_4993D9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4993E6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4993EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4993EA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_499434;
    goto L_4993FE;
L_4993FE:
L_499400:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_499400;
    goto L_499434;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499434(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x499441u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499448(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499448:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { uint32_t t_ = ebx; ebx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebx + 0xFFFFFF93u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFF93u)), ((uint8_t)edx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0xEA004993u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xEA004993u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t t_ = ebx; ebx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    M8((uint32_t)(esp + edx*4)) = (uint8_t)(add8(M8((uint32_t)(esp + edx*4)), ((uint8_t)(edx >> 8)), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x49946Bu);
    { SPILL(); rt_call(c, 0x49946Cu); return; }
}

void f_49945C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49945C:
    TS8((uint32_t)(ecx + eax), (uint8_t)(add8(TL8((uint32_t)(ecx + eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x49946Bu);
    { SPILL(); rt_call(c, 0x49946Cu); return; }
}

void f_499470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x9u)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4994C3;
    goto L_499479;
L_499479:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)sub32(edx, ebx, &f);
    if (!f.cf) goto L_4994AA;
    goto L_499486;
L_499486:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_499486;
    goto L_4994AA;
L_4994AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x3u, &f));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x9u), (uint8_t)((uint8_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_4994C3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4994D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4994D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_499586;
    goto L_4994E6;
L_4994E6:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49952B;
    goto L_4994EC;
L_4994EC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4995F3;
    goto L_4994FB;
L_4994FB:
L_499500:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x3u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499500;
    goto L_499524;
L_499524:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49952B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4995F3;
    goto L_49953A;
L_49953A:
L_499540:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFDu)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x7u)));
    edi = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x6u)));
    TS8((uint32_t)(edi + 0x7u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edi + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499540;
    goto L_49957F;
L_49957F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499586:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_4995F3;
    goto L_49958A;
L_49958A:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4995BC;
    goto L_499590;
L_499590:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4995F3;
    goto L_49959B;
L_49959B:
L_4995A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4995A0;
    goto L_4995B5;
L_4995B5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4995BC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4995F3;
    goto L_4995C7;
L_4995C7:
    edi = (uint32_t)(ebx);
L_4995D0:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    eax = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x3u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4995D0;
    goto L_4995F3;
L_4995F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499600:
    eax = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_499646;
    goto L_49960D;
L_49960D:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49962D;
    goto L_499613;
L_499613:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499692;
    goto L_49961C;
L_49961C:
L_499620:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(~TL8((uint32_t)(ecx + 0xFFFFFFFFu))));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499620;
    goto L_49962B;
L_49962B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49962D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499692;
    goto L_499636;
L_499636:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(~TL8((uint32_t)(edx + 0xFFFFFFFFu))));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    TS8((uint32_t)(edx + 0x6u), (uint8_t)(~TL8((uint32_t)(edx + 0x6u))));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499636;
    goto L_499644;
L_499644:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499646:
    (void)sub8(((uint8_t)edx), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_499692;
    goto L_49964B;
L_49964B:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49967B;
    goto L_499651;
L_499651:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499692;
    goto L_49965C;
L_49965C:
L_499660:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499660;
    goto L_499679;
L_499679:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49967B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499692;
    goto L_499684;
L_499684:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(~TL8((uint32_t)(edx + 0xFFFFFFFFu))));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(~TL8((uint32_t)(edx + 0x2u))));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499684;
    goto L_499692;
L_499692:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4996A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4996A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4997DA;
    goto L_4996C4;
L_4996C4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49973A;
    goto L_4996CC;
L_4996CC:
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x80u), &f);
    ecx = (uint32_t)((uint32_t)(edx + esi));
    if (f.zf) goto L_49970B;
    goto L_4996D7;
L_4996D7:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_4996F5;
    goto L_4996DC;
L_4996DC:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_4996E0:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4996E0;
    goto L_4996F2;
L_4996F2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4996F5:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)((uint32_t)(esi + esi));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x1002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49970B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499727;
    goto L_49970F;
L_49970F:
    edi = (uint32_t)(esi);
L_499711:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499711;
    goto L_499724;
L_499724:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_499727:
    eax = (uint32_t)((uint32_t)(esi + esi));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x1002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49973A:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49994F;
    goto L_499743;
L_499743:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x80u), &f);
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    ecx = (uint32_t)((uint32_t)(edx + esi*2));
    if (f.zf) goto L_499797;
    goto L_49974F;
L_49974F:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_49977A;
    goto L_499754;
L_499754:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_499757:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499757;
    goto L_499777;
L_499777:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49977A:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi*4));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x2002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499797:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4997C3;
    goto L_49979B;
L_49979B:
    edi = (uint32_t)(esi);
L_4997A0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4997A0;
    goto L_4997C0;
L_4997C0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4997C3:
    eax = (uint32_t)((uint32_t)(esi*4));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x2002u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4997DA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49994F;
    goto L_4997E3;
L_4997E3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49988B;
    goto L_4997EE;
L_4997EE:
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x80u), &f);
    ecx = (uint32_t)((uint32_t)(edx + esi));
    if (f.zf) goto L_499842;
    goto L_4997FC;
L_4997FC:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_499828;
    goto L_499801;
L_499801:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_499804:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499804;
    goto L_499825;
L_499825:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_499828:
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)((uint32_t)(esi*4));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x2004u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499842:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_499874;
    goto L_499846;
L_499846:
    edi = (uint32_t)(esi);
L_499850:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499850;
    goto L_499871;
L_499871:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_499874:
    eax = (uint32_t)((uint32_t)(esi*4));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x2004u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49988B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49994F;
    goto L_499893;
L_499893:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x80u), &f);
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + esi*2));
    if (f.zf) goto L_4998FA;
    goto L_4998A2;
L_4998A2:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_4998EF;
    goto L_4998A7;
L_4998A7:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_4998B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFAu));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0xFFFFFFF9u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4998B0;
    goto L_4998EC;
L_4998EC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4998EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    goto L_49993F;
L_4998FA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49993F;
    goto L_4998FE;
L_4998FE:
    edi = (uint32_t)(esi);
L_499900:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFAu));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499900;
    goto L_49993C;
L_49993C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49993F:
    eax = (uint32_t)((uint32_t)(esi*8));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)((uint16_t)0x4004u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_49994F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x9u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_499AF8;
    goto L_499979;
L_499979:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_499AF8;
    goto L_499984;
L_499984:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_499A1A;
    goto L_49998D;
L_49998D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4999C6;
    goto L_499992;
L_499992:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(edx + edi*2));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499ABE;
    goto L_4999A0;
L_4999A0:
    esi = (uint32_t)(edi);
L_4999A2:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4999A2;
    goto L_4999C1;
L_4999C1:
    goto L_499ABE;
L_4999C6:
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    edx = (uint32_t)((uint32_t)(esi + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499ABE;
    goto L_4999D7;
L_4999D7:
    ebx = (uint32_t)(edi);
L_4999E0:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFAu));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4999E0;
    goto L_499A15;
L_499A15:
    goto L_499ABB;
L_499A1A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_499ABE;
    goto L_499A22;
L_499A22:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_499A68;
    goto L_499A27;
L_499A27:
    edx = (uint32_t)((uint32_t)(edx + edi*2));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)((uint32_t)(edx + edi*2));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499ABE;
    goto L_499A36;
L_499A36:
    esi = (uint32_t)(edi);
L_499A40:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499A40;
    goto L_499A66;
L_499A66:
    goto L_499ABE;
L_499A68:
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)((uint32_t)(esi + edi*4));
    edx = (uint32_t)((uint32_t)(esi + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_499ABE;
    goto L_499A75;
L_499A75:
    ebx = (uint32_t)(edi);
L_499A77:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS8((uint32_t)(edx + 0x7u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499A77;
    goto L_499ABB;
L_499ABB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_499ABE:
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xAu)), (uint8_t)0x2u, &f)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xAu)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x9u)));
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x8u)) | (uint8_t)0x2u), &f)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0xBu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_499AEC;
    goto L_499ADD;
L_499ADD:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499AEC:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_499AF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_499F0C;
    goto L_499B21;
L_499B21:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_499F0C;
    goto L_499B2A;
L_499B2A:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x276u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(eax + 0x278u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    (void)sub8(TL8((uint32_t)(edx + 0x9u)), (uint8_t)0x8u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_499C97;
    goto L_499B69;
L_499B69:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1C0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_499C30;
    goto L_499B7A;
L_499B7A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1C4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_499C30;
    goto L_499B8B;
L_499B8B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499EC8;
    goto L_499B9B;
L_499B9B:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_499BA0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx + 0x1u))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_499BC7;
    goto L_499BAF;
L_499BAF:
    (void)sub8(((uint8_t)ebx), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_499BC7;
    goto L_499BB3;
L_499BB3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_499BC3;
    goto L_499BBD;
L_499BBD:
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_499BC3:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    goto L_499C0E;
L_499BC7:
    eax = (uint32_t)(((uint8_t)ecx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4000u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xFu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_499C0E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_499C1B;
    goto L_499C15;
L_499C15:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_499C1B:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x1u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    if (!f.zf) goto L_499BA0;
    goto L_499C28;
L_499C28:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_499EC8;
L_499C30:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499EC8;
    goto L_499C40;
L_499C40:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_499C43:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx + 0x1u))) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    (void)sub8(((uint8_t)ebx), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_499C5A;
    goto L_499C52;
L_499C52:
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (!f.zf) goto L_499C5A;
    goto L_499C56;
L_499C56:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    goto L_499C7E;
L_499C5A:
    ecx = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x1u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xFu, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_499C7E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_499C89;
    goto L_499C83;
L_499C83:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_499C89:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499C43;
    goto L_499C8F;
L_499C8F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_499EC8;
L_499C97:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1CCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_499DFE;
    goto L_499CA8;
L_499CA8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1C8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_499DFE;
    goto L_499CB9;
L_499CB9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499EC6;
    goto L_499CC9;
L_499CC9:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_499CD0:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x5u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)eax)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x6u, &f));
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | ((uint16_t)eax)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(((uint16_t)edx));
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_499D4D;
    goto L_499D1D;
L_499D1D:
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_499D4D;
    goto L_499D22;
L_499D22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1BCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_499D48;
    goto L_499D32;
L_499D32:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1A4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    goto L_499DBF;
L_499D48:
    ecx = (uint32_t)(((uint16_t)ebx));
    goto L_499DC6;
L_499D4D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4000u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xFu, &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | (uint32_t)0x1u), &f));
L_499DBF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
L_499DC6:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_499DE9;
    goto L_499DD9;
L_499DD9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_499DE9:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499CD0;
    goto L_499DF3;
L_499DF3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_499EC8;
L_499DFE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_499EC6;
    goto L_499E0E;
L_499E0E:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
L_499E13:
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)esi), (uint8_t)0x8u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)ecx)), &f));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)esi), (uint8_t)0x8u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)ecx)), &f));
    ecx = (uint32_t)(((uint16_t)esi));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    esi = (uint32_t)(((uint8_t)ecx));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)esi), (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)edx));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)ecx)), &f));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)sub16(((uint16_t)esi), M16((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if (!f.zf) goto L_499E63;
    goto L_499E5E;
L_499E5E:
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_499E66;
    goto L_499E63;
L_499E63:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
L_499E66:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4000u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_499EB2;
    goto L_499EA0;
L_499EA0:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_499EB2:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_499E13;
    goto L_499EBC;
L_499EBC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_499EC8;
L_499EC6:
    edi = (uint32_t)(logic32(0, &f));
L_499EC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0xAu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xAu)), (uint8_t)0xFEu, &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xAu)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x8u)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ecx = (uint32_t)(((uint8_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edx + 0xBu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_499F00;
    goto L_499EEF;
L_499EEF:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499F00:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
L_499F0C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edi, (uint32_t)0x6u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if ((!f.cf && !f.zf)) goto L_49B029;
    goto L_499F61;
L_499F61:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x49B030u)); goto L_dispatch; }
L_499F6B:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_49B029;
    goto L_499F7F;
L_499F7F:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x49B064u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x49B04Cu)); goto L_dispatch; }
L_499F8D:
    ecx = (uint32_t)((uint32_t)0x7u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_499F9D;
L_499F9D:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_499FA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_499FDB;
    goto L_499FB5;
L_499FB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x7F7Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & M8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_499FDE;
L_499FDB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_499FDE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_499FEA;
    goto L_499FE2;
L_499FE2:
    ecx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_499FEB;
L_499FEA:
    ecx = (uint32_t)(dec32(ecx, &f));
L_499FEB:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_499FA4;
    goto L_499FF6;
L_499FF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499FFD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_49A0B8;
    goto L_49A00D;
L_49A00D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A015;
L_49A015:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A020:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A04B;
    goto L_49A035;
L_49A035:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A089;
L_49A04B:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    eax = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
L_49A089:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & M8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A0A1;
    goto L_49A09B;
L_49A09B:
    ebx = (uint32_t)((uint32_t)(ecx + 0x6u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A0A4;
L_49A0A1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
L_49A0A4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A020;
    goto L_49A0B1;
L_49A0B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A0B8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A0C0;
L_49A0C0:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A0C7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A0FE;
    goto L_49A0D8;
L_49A0D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & M8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A101;
L_49A0FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A101:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A10D;
    goto L_49A105;
L_49A105:
    ecx = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A110;
L_49A10D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
L_49A110:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A0C7;
    goto L_49A11B;
L_49A11B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A122:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_49A1CF;
    goto L_49A132;
L_49A132:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A13A;
L_49A13A:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A143:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A16E;
    goto L_49A158;
L_49A158:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A1A0;
L_49A16E:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
L_49A1A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & M8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A1B8;
    goto L_49A1B2;
L_49A1B2:
    ebx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A1BB;
L_49A1B8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
L_49A1BB:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A143;
    goto L_49A1C8;
L_49A1C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A1CF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A1D7;
L_49A1D7:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A1E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A217;
    goto L_49A1F1;
L_49A1F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & M8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A21A;
L_49A217:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A21A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A226;
    goto L_49A21E;
L_49A21E:
    ecx = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A229;
L_49A226:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
L_49A229:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A1E0;
    goto L_49A234;
L_49A234:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A23B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A27C;
    goto L_49A23F;
L_49A23F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A247;
L_49A247:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A265;
    goto L_49A25D;
L_49A25D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    goto L_49A26D;
L_49A265:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_49A26D:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A250;
    goto L_49A275;
L_49A275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A27C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A284;
L_49A284:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A290:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_49A2A0;
    goto L_49A298;
L_49A298:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A2A0:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A290;
    goto L_49A2A6;
L_49A2A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A2AD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A33C;
    goto L_49A2BB;
L_49A2BB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A2C3;
L_49A2C3:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A2C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A306;
    goto L_49A2F1;
L_49A2F1:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49A32D;
L_49A306:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A32D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A2C8;
    goto L_49A335;
L_49A335:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A33C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A344;
L_49A344:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A350:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A37C;
    goto L_49A369;
L_49A369:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
L_49A37C:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A350;
    goto L_49A384;
L_49A384:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A38B:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49A48E;
    goto L_49A39B;
L_49A39B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A427;
    goto L_49A3A3;
L_49A3A3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A3AB;
L_49A3AB:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_49A3B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3C3;
L_49A3C3:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3D0;
L_49A3D0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3DC;
L_49A3DC:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    goto L_49A416;
L_49A3F9:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_49A416:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A3B5;
    goto L_49A420;
L_49A420:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A427:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A42F;
L_49A42F:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_49A440:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A449;
L_49A449:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A456;
L_49A456:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A462;
L_49A462:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A47F:
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A440;
    goto L_49A487;
L_49A487:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A48E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A5DB;
    goto L_49A49C;
L_49A49C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A4A4;
L_49A4A4:
    esi = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)((uint32_t)0x100u);
L_49A4B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A4DA;
L_49A4DA:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A4F3;
L_49A4F3:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A50D;
L_49A50D:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
    goto L_49A5C5;
L_49A54A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    ebx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(edx);
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
L_49A5C5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x6u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A4B0;
    goto L_49A5D4;
L_49A5D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A5DB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A5E3;
L_49A5E3:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)((uint32_t)0x100u);
L_49A5F0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A60A;
L_49A60A:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A620;
L_49A620:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A637;
L_49A637:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49A672:
    edx = (uint32_t)(add32(edx, (uint32_t)0x6u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A5F0;
    goto L_49A67E;
L_49A67E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A685:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49A7C7;
    goto L_49A695;
L_49A695:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6A3;
L_49A6A3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6AB;
L_49A6AB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6B3;
L_49A6B3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A6BB;
L_49A6BB:
L_49A6C0:
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A6DB;
    goto L_49A6D1;
L_49A6D1:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A746;
L_49A6DB:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.zf) goto L_49A6EA;
    goto L_49A6E0;
L_49A6E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A746;
L_49A6EA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x176u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), ((uint16_t)ecx), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49A73E;
    goto L_49A732;
L_49A732:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49A73E:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
L_49A746:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A6C0;
    goto L_49A752;
L_49A752:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A759:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A761;
L_49A761:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49A772;
    goto L_49A768;
L_49A768:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A7B5;
L_49A772:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.cf) goto L_49A7B5;
    goto L_49A776;
L_49A776:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x16Cu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)ecx), &f));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_49A7B5:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49A761;
    goto L_49A7C0;
L_49A7C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A7C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7D5;
L_49A7D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7E3;
L_49A7E3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7F1;
L_49A7F1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A7F9;
L_49A7F9:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49A810:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A84A;
    goto L_49A829;
L_49A829:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_49A8D2;
L_49A84A:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49A864;
    goto L_49A84F;
L_49A84F:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A8DC;
L_49A864:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x176u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49A8CA;
    goto L_49A8AD;
L_49A8AD:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
L_49A8CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49A8D2:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
L_49A8DC:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A810;
    goto L_49A8F0;
L_49A8F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A8F7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A8FF;
L_49A8FF:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_49A910:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49A93E;
    goto L_49A929;
L_49A929:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    goto L_49A98C;
L_49A93E:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.cf) goto L_49A98C;
    goto L_49A943;
L_49A943:
    esi = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x16Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)edx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
L_49A98C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A910;
    goto L_49A9A0;
L_49A9A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A9A7:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49AC51;
    goto L_49A9B7;
L_49A9B7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9C5;
L_49A9C5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9CD;
L_49A9CD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9D5;
L_49A9D5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A9DD;
L_49A9DD:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
L_49A9E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_49AA0B;
    goto L_49A9E7;
L_49A9E7:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AB3E;
L_49AA0B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49AA31;
    goto L_49AA0F;
L_49AA0F:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AB3E;
L_49AA31:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x170u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AA8F;
    goto L_49AA83;
L_49AA83:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AA8F:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x172u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AAE2;
    goto L_49AAD6;
L_49AAD6:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AAE2:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x174u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AB35;
    goto L_49AB29;
L_49AB29:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AB35:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
L_49AB3E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A9E0;
    goto L_49AB4A;
L_49AB4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AB51:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AB59;
L_49AB59:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_49AB60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49AB89;
    goto L_49AB67;
L_49AB67:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AC38;
L_49AB89:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.cf) goto L_49AC38;
    goto L_49AB91;
L_49AB91:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    edi = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x166u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x168u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x16Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49AC38:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49AB60;
    goto L_49AC4A;
L_49AC4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AC51:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC5F;
L_49AC5F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC6D;
L_49AC6D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC7B;
L_49AC7B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AC83;
L_49AC83:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)((uint32_t)0x100u);
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_49AC90:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_49AD19;
    goto L_49ACA9;
L_49ACA9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    ebx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(edx);
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_49AEAD;
L_49AD19:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_49AD5E;
    goto L_49AD1E;
L_49AD1E:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    goto L_49AEBD;
L_49AD5E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x170u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49ADD8;
    goto L_49ADB8;
L_49ADB8:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_49ADD8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x172u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AE42;
    goto L_49AE22;
L_49AE22:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_49AE42:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x174u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AEAD;
    goto L_49AE90;
L_49AE90:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
L_49AEAD:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49AEBD:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49AC90;
    goto L_49AED1;
L_49AED1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AED8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AEE0;
L_49AEE0:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49AEF0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49AF49;
    goto L_49AF09;
L_49AF09:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)eax)));
    goto L_49B012;
L_49AF49:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.cf) goto L_49B012;
    goto L_49AF52;
L_49AF52:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x166u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x168u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x16Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49B012:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_49AEF0;
    goto L_49B029;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x499F20u: goto L_499F20; case 0x499F61u: goto L_499F61; case 0x499F6Bu: goto L_499F6B; case 0x499F7Fu: goto L_499F7F; case 0x499F8Du: goto L_499F8D; case 0x499F9Du: goto L_499F9D; case 0x499FA4u: goto L_499FA4; case 0x499FB5u: goto L_499FB5; case 0x499FDBu: goto L_499FDB; case 0x499FDEu: goto L_499FDE; case 0x499FE2u: goto L_499FE2; case 0x499FEAu: goto L_499FEA; case 0x499FEBu: goto L_499FEB; case 0x499FF6u: goto L_499FF6; case 0x499FFDu: goto L_499FFD; case 0x49A00Du: goto L_49A00D; case 0x49A015u: goto L_49A015; case 0x49A020u: goto L_49A020; case 0x49A035u: goto L_49A035; case 0x49A04Bu: goto L_49A04B; case 0x49A089u: goto L_49A089; case 0x49A09Bu: goto L_49A09B; case 0x49A0A1u: goto L_49A0A1; case 0x49A0A4u: goto L_49A0A4; case 0x49A0B1u: goto L_49A0B1; case 0x49A0B8u: goto L_49A0B8; case 0x49A0C0u: goto L_49A0C0; case 0x49A0C7u: goto L_49A0C7; case 0x49A0D8u: goto L_49A0D8; case 0x49A0FEu: goto L_49A0FE; case 0x49A101u: goto L_49A101; case 0x49A105u: goto L_49A105; case 0x49A10Du: goto L_49A10D; case 0x49A110u: goto L_49A110; case 0x49A11Bu: goto L_49A11B; case 0x49A122u: goto L_49A122; case 0x49A132u: goto L_49A132; case 0x49A13Au: goto L_49A13A; case 0x49A143u: goto L_49A143; case 0x49A158u: goto L_49A158; case 0x49A16Eu: goto L_49A16E; case 0x49A1A0u: goto L_49A1A0; case 0x49A1B2u: goto L_49A1B2; case 0x49A1B8u: goto L_49A1B8; case 0x49A1BBu: goto L_49A1BB; case 0x49A1C8u: goto L_49A1C8; case 0x49A1CFu: goto L_49A1CF; case 0x49A1D7u: goto L_49A1D7; case 0x49A1E0u: goto L_49A1E0; case 0x49A1F1u: goto L_49A1F1; case 0x49A217u: goto L_49A217; case 0x49A21Au: goto L_49A21A; case 0x49A21Eu: goto L_49A21E; case 0x49A226u: goto L_49A226; case 0x49A229u: goto L_49A229; case 0x49A234u: goto L_49A234; case 0x49A23Bu: goto L_49A23B; case 0x49A23Fu: goto L_49A23F; case 0x49A247u: goto L_49A247; case 0x49A250u: goto L_49A250; case 0x49A25Du: goto L_49A25D; case 0x49A265u: goto L_49A265; case 0x49A26Du: goto L_49A26D; case 0x49A275u: goto L_49A275; case 0x49A27Cu: goto L_49A27C; case 0x49A284u: goto L_49A284; case 0x49A290u: goto L_49A290; case 0x49A298u: goto L_49A298; case 0x49A2A0u: goto L_49A2A0; case 0x49A2A6u: goto L_49A2A6; case 0x49A2ADu: goto L_49A2AD; case 0x49A2BBu: goto L_49A2BB; case 0x49A2C3u: goto L_49A2C3; case 0x49A2C8u: goto L_49A2C8; case 0x49A2F1u: goto L_49A2F1; case 0x49A306u: goto L_49A306; case 0x49A32Du: goto L_49A32D; case 0x49A335u: goto L_49A335; case 0x49A33Cu: goto L_49A33C; case 0x49A344u: goto L_49A344; case 0x49A350u: goto L_49A350; case 0x49A369u: goto L_49A369; case 0x49A37Cu: goto L_49A37C; case 0x49A384u: goto L_49A384; case 0x49A38Bu: goto L_49A38B; case 0x49A39Bu: goto L_49A39B; case 0x49A3A3u: goto L_49A3A3; case 0x49A3ABu: goto L_49A3AB; case 0x49A3B5u: goto L_49A3B5; case 0x49A3C3u: goto L_49A3C3; case 0x49A3D0u: goto L_49A3D0; case 0x49A3DCu: goto L_49A3DC; case 0x49A3F9u: goto L_49A3F9; case 0x49A416u: goto L_49A416; case 0x49A420u: goto L_49A420; case 0x49A427u: goto L_49A427; case 0x49A42Fu: goto L_49A42F; case 0x49A440u: goto L_49A440; case 0x49A449u: goto L_49A449; case 0x49A456u: goto L_49A456; case 0x49A462u: goto L_49A462; case 0x49A47Fu: goto L_49A47F; case 0x49A487u: goto L_49A487; case 0x49A48Eu: goto L_49A48E; case 0x49A49Cu: goto L_49A49C; case 0x49A4A4u: goto L_49A4A4; case 0x49A4B0u: goto L_49A4B0; case 0x49A4DAu: goto L_49A4DA; case 0x49A4F3u: goto L_49A4F3; case 0x49A50Du: goto L_49A50D; case 0x49A54Au: goto L_49A54A; case 0x49A5C5u: goto L_49A5C5; case 0x49A5D4u: goto L_49A5D4; case 0x49A5DBu: goto L_49A5DB; case 0x49A5E3u: goto L_49A5E3; case 0x49A5F0u: goto L_49A5F0; case 0x49A60Au: goto L_49A60A; case 0x49A620u: goto L_49A620; case 0x49A637u: goto L_49A637; case 0x49A672u: goto L_49A672; case 0x49A67Eu: goto L_49A67E; case 0x49A685u: goto L_49A685; case 0x49A695u: goto L_49A695; case 0x49A6A3u: goto L_49A6A3; case 0x49A6ABu: goto L_49A6AB; case 0x49A6B3u: goto L_49A6B3; case 0x49A6BBu: goto L_49A6BB; case 0x49A6C0u: goto L_49A6C0; case 0x49A6D1u: goto L_49A6D1; case 0x49A6DBu: goto L_49A6DB; case 0x49A6E0u: goto L_49A6E0; case 0x49A6EAu: goto L_49A6EA; case 0x49A732u: goto L_49A732; case 0x49A73Eu: goto L_49A73E; case 0x49A746u: goto L_49A746; case 0x49A752u: goto L_49A752; case 0x49A759u: goto L_49A759; case 0x49A761u: goto L_49A761; case 0x49A768u: goto L_49A768; case 0x49A772u: goto L_49A772; case 0x49A776u: goto L_49A776; case 0x49A7B5u: goto L_49A7B5; case 0x49A7C0u: goto L_49A7C0; case 0x49A7C7u: goto L_49A7C7; case 0x49A7D5u: goto L_49A7D5; case 0x49A7E3u: goto L_49A7E3; case 0x49A7F1u: goto L_49A7F1; case 0x49A7F9u: goto L_49A7F9; case 0x49A810u: goto L_49A810; case 0x49A829u: goto L_49A829; case 0x49A84Au: goto L_49A84A; case 0x49A84Fu: goto L_49A84F; case 0x49A864u: goto L_49A864; case 0x49A8ADu: goto L_49A8AD; case 0x49A8CAu: goto L_49A8CA; case 0x49A8D2u: goto L_49A8D2; case 0x49A8DCu: goto L_49A8DC; case 0x49A8F0u: goto L_49A8F0; case 0x49A8F7u: goto L_49A8F7; case 0x49A8FFu: goto L_49A8FF; case 0x49A910u: goto L_49A910; case 0x49A929u: goto L_49A929; case 0x49A93Eu: goto L_49A93E; case 0x49A943u: goto L_49A943; case 0x49A98Cu: goto L_49A98C; case 0x49A9A0u: goto L_49A9A0; case 0x49A9A7u: goto L_49A9A7; case 0x49A9B7u: goto L_49A9B7; case 0x49A9C5u: goto L_49A9C5; case 0x49A9CDu: goto L_49A9CD; case 0x49A9D5u: goto L_49A9D5; case 0x49A9DDu: goto L_49A9DD; case 0x49A9E0u: goto L_49A9E0; case 0x49A9E7u: goto L_49A9E7; case 0x49AA0Bu: goto L_49AA0B; case 0x49AA0Fu: goto L_49AA0F; case 0x49AA31u: goto L_49AA31; case 0x49AA83u: goto L_49AA83; case 0x49AA8Fu: goto L_49AA8F; case 0x49AAD6u: goto L_49AAD6; case 0x49AAE2u: goto L_49AAE2; case 0x49AB29u: goto L_49AB29; case 0x49AB35u: goto L_49AB35; case 0x49AB3Eu: goto L_49AB3E; case 0x49AB4Au: goto L_49AB4A; case 0x49AB51u: goto L_49AB51; case 0x49AB59u: goto L_49AB59; case 0x49AB60u: goto L_49AB60; case 0x49AB67u: goto L_49AB67; case 0x49AB89u: goto L_49AB89; case 0x49AB91u: goto L_49AB91; case 0x49AC38u: goto L_49AC38; case 0x49AC4Au: goto L_49AC4A; case 0x49AC51u: goto L_49AC51; case 0x49AC5Fu: goto L_49AC5F; case 0x49AC6Du: goto L_49AC6D; case 0x49AC7Bu: goto L_49AC7B; case 0x49AC83u: goto L_49AC83; case 0x49AC90u: goto L_49AC90; case 0x49ACA9u: goto L_49ACA9; case 0x49AD19u: goto L_49AD19; case 0x49AD1Eu: goto L_49AD1E; case 0x49AD5Eu: goto L_49AD5E; case 0x49ADB8u: goto L_49ADB8; case 0x49ADD8u: goto L_49ADD8; case 0x49AE22u: goto L_49AE22; case 0x49AE42u: goto L_49AE42; case 0x49AE90u: goto L_49AE90; case 0x49AEADu: goto L_49AEAD; case 0x49AEBDu: goto L_49AEBD; case 0x49AED1u: goto L_49AED1; case 0x49AED8u: goto L_49AED8; case 0x49AEE0u: goto L_49AEE0; case 0x49AEF0u: goto L_49AEF0; case 0x49AF09u: goto L_49AF09; case 0x49AF49u: goto L_49AF49; case 0x49AF52u: goto L_49AF52; case 0x49B012u: goto L_49B012; case 0x49B029u: goto L_49B029; default: SPILL(); rt_call(c, jt_); return; }
}

void f_499F6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499F6B:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_49B029;
    goto L_499F7F;
L_499F7F:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x49B064u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x49B04Cu)); goto L_dispatch; }
L_499F8D:
    ecx = (uint32_t)((uint32_t)0x7u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_499F9D;
L_499F9D:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_499FA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_499FDB;
    goto L_499FB5;
L_499FB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x7F7Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_499FDE;
L_499FDB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_499FDE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_499FEA;
    goto L_499FE2;
L_499FE2:
    ecx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_499FEB;
L_499FEA:
    ecx = (uint32_t)(dec32(ecx, &f));
L_499FEB:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_499FA4;
    goto L_499FF6;
L_499FF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_499FFD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    if (f.zf) goto L_49A0B8;
    goto L_49A00D;
L_49A00D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A015;
L_49A015:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A020:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)(ecx >> 8))));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A04B;
    goto L_49A035;
L_49A035:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A089;
L_49A04B:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    eax = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
L_49A089:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A0A1;
    goto L_49A09B;
L_49A09B:
    ebx = (uint32_t)((uint32_t)(ecx + 0x6u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A0A4;
L_49A0A1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
L_49A0A4:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A020;
    goto L_49A0B1;
L_49A0B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A0B8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A0C0;
L_49A0C0:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A0C7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A0FE;
    goto L_49A0D8;
L_49A0D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A101;
L_49A0FE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A101:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A10D;
    goto L_49A105;
L_49A105:
    ecx = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A110;
L_49A10D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
L_49A110:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A0C7;
    goto L_49A11B;
L_49A11B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A122:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    if (f.zf) goto L_49A1CF;
    goto L_49A132;
L_49A132:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A13A;
L_49A13A:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A143:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)(ecx >> 8))));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A16E;
    goto L_49A158;
L_49A158:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A1A0;
L_49A16E:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
L_49A1A0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A1B8;
    goto L_49A1B2;
L_49A1B2:
    ebx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A1BB;
L_49A1B8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
L_49A1BB:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A143;
    goto L_49A1C8;
L_49A1C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A1CF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A1D7;
L_49A1D7:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A1E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A217;
    goto L_49A1F1;
L_49A1F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A21A;
L_49A217:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A21A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A226;
    goto L_49A21E;
L_49A21E:
    ecx = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A229;
L_49A226:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
L_49A229:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A1E0;
    goto L_49A234;
L_49A234:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A23B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A27C;
    goto L_49A23F;
L_49A23F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A247;
L_49A247:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A265;
    goto L_49A25D;
L_49A25D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    goto L_49A26D;
L_49A265:
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_49A26D:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A250;
    goto L_49A275;
L_49A275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A27C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A284;
L_49A284:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A290:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_49A2A0;
    goto L_49A298;
L_49A298:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A2A0:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A290;
    goto L_49A2A6;
L_49A2A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A2AD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A33C;
    goto L_49A2BB;
L_49A2BB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A2C3;
L_49A2C3:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A2C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A306;
    goto L_49A2F1;
L_49A2F1:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49A32D;
L_49A306:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A32D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A2C8;
    goto L_49A335;
L_49A335:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A33C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A344;
L_49A344:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A350:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A37C;
    goto L_49A369;
L_49A369:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
L_49A37C:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A350;
    goto L_49A384;
L_49A384:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x499F6Bu: goto L_499F6B; case 0x499F7Fu: goto L_499F7F; case 0x499F8Du: goto L_499F8D; case 0x499F9Du: goto L_499F9D; case 0x499FA4u: goto L_499FA4; case 0x499FB5u: goto L_499FB5; case 0x499FDBu: goto L_499FDB; case 0x499FDEu: goto L_499FDE; case 0x499FE2u: goto L_499FE2; case 0x499FEAu: goto L_499FEA; case 0x499FEBu: goto L_499FEB; case 0x499FF6u: goto L_499FF6; case 0x499FFDu: goto L_499FFD; case 0x49A00Du: goto L_49A00D; case 0x49A015u: goto L_49A015; case 0x49A020u: goto L_49A020; case 0x49A035u: goto L_49A035; case 0x49A04Bu: goto L_49A04B; case 0x49A089u: goto L_49A089; case 0x49A09Bu: goto L_49A09B; case 0x49A0A1u: goto L_49A0A1; case 0x49A0A4u: goto L_49A0A4; case 0x49A0B1u: goto L_49A0B1; case 0x49A0B8u: goto L_49A0B8; case 0x49A0C0u: goto L_49A0C0; case 0x49A0C7u: goto L_49A0C7; case 0x49A0D8u: goto L_49A0D8; case 0x49A0FEu: goto L_49A0FE; case 0x49A101u: goto L_49A101; case 0x49A105u: goto L_49A105; case 0x49A10Du: goto L_49A10D; case 0x49A110u: goto L_49A110; case 0x49A11Bu: goto L_49A11B; case 0x49A122u: goto L_49A122; case 0x49A132u: goto L_49A132; case 0x49A13Au: goto L_49A13A; case 0x49A143u: goto L_49A143; case 0x49A158u: goto L_49A158; case 0x49A16Eu: goto L_49A16E; case 0x49A1A0u: goto L_49A1A0; case 0x49A1B2u: goto L_49A1B2; case 0x49A1B8u: goto L_49A1B8; case 0x49A1BBu: goto L_49A1BB; case 0x49A1C8u: goto L_49A1C8; case 0x49A1CFu: goto L_49A1CF; case 0x49A1D7u: goto L_49A1D7; case 0x49A1E0u: goto L_49A1E0; case 0x49A1F1u: goto L_49A1F1; case 0x49A217u: goto L_49A217; case 0x49A21Au: goto L_49A21A; case 0x49A21Eu: goto L_49A21E; case 0x49A226u: goto L_49A226; case 0x49A229u: goto L_49A229; case 0x49A234u: goto L_49A234; case 0x49A23Bu: goto L_49A23B; case 0x49A23Fu: goto L_49A23F; case 0x49A247u: goto L_49A247; case 0x49A250u: goto L_49A250; case 0x49A25Du: goto L_49A25D; case 0x49A265u: goto L_49A265; case 0x49A26Du: goto L_49A26D; case 0x49A275u: goto L_49A275; case 0x49A27Cu: goto L_49A27C; case 0x49A284u: goto L_49A284; case 0x49A290u: goto L_49A290; case 0x49A298u: goto L_49A298; case 0x49A2A0u: goto L_49A2A0; case 0x49A2A6u: goto L_49A2A6; case 0x49A2ADu: goto L_49A2AD; case 0x49A2BBu: goto L_49A2BB; case 0x49A2C3u: goto L_49A2C3; case 0x49A2C8u: goto L_49A2C8; case 0x49A2F1u: goto L_49A2F1; case 0x49A306u: goto L_49A306; case 0x49A32Du: goto L_49A32D; case 0x49A335u: goto L_49A335; case 0x49A33Cu: goto L_49A33C; case 0x49A344u: goto L_49A344; case 0x49A350u: goto L_49A350; case 0x49A369u: goto L_49A369; case 0x49A37Cu: goto L_49A37C; case 0x49A384u: goto L_49A384; case 0x49B029u: goto L_49B029; default: SPILL(); rt_call(c, jt_); return; }
}

void f_499F8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499F8D:
    ecx = (uint32_t)((uint32_t)0x7u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_499F9D;
L_499F9D:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_499FA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_499FDB;
    goto L_499FB5;
L_499FB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x7F7Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_499FDE;
L_499FDB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_499FDE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_499FEA;
    goto L_499FE2;
L_499FE2:
    ecx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_499FEB;
L_499FEA:
    ecx = (uint32_t)(dec32(ecx, &f));
L_499FEB:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_499FA4;
    goto L_499FF6;
L_499FF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_499FFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_499FFD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    if (f.zf) goto L_49A0B8;
    goto L_49A00D;
L_49A00D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A015;
L_49A015:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A020:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)(ecx >> 8))));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A04B;
    goto L_49A035;
L_49A035:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A089;
L_49A04B:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    eax = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x6u, &f));
L_49A089:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A0A1;
    goto L_49A09B;
L_49A09B:
    ebx = (uint32_t)((uint32_t)(ecx + 0x6u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A0A4;
L_49A0A1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
L_49A0A4:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A020;
    goto L_49A0B1;
L_49A0B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A0B8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A0C0;
L_49A0C0:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A0C7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A0FE;
    goto L_49A0D8;
L_49A0D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0x3F3Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A101;
L_49A0FE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A101:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A10D;
    goto L_49A105;
L_49A105:
    ecx = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A110;
L_49A10D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
L_49A110:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A0C7;
    goto L_49A11B;
L_49A11B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A122(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A122:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    if (f.zf) goto L_49A1CF;
    goto L_49A132;
L_49A132:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A13A;
L_49A13A:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    ebx = (uint32_t)(ecx);
L_49A143:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx))) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)(ecx >> 8))));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A16E;
    goto L_49A158;
L_49A158:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    goto L_49A1A0;
L_49A16E:
    esi = (uint32_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
L_49A1A0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49A1B8;
    goto L_49A1B2;
L_49A1B2:
    ebx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A1BB;
L_49A1B8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
L_49A1BB:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A143;
    goto L_49A1C8;
L_49A1C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A1CF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A1D7;
L_49A1D7:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A1E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A217;
    goto L_49A1F1;
L_49A1F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)((uint32_t)0xF0Fu);
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & TL8((uint32_t)(ebp + 0xBu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_49A21A;
L_49A217:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49A21A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49A226;
    goto L_49A21E;
L_49A21E:
    ecx = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(inc32(edx, &f));
    goto L_49A229;
L_49A226:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
L_49A229:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A1E0;
    goto L_49A234;
L_49A234:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A23B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A23B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A27C;
    goto L_49A23F;
L_49A23F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A247;
L_49A247:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A265;
    goto L_49A25D;
L_49A25D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    goto L_49A26D;
L_49A265:
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_49A26D:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A250;
    goto L_49A275;
L_49A275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A27C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A284;
L_49A284:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
L_49A290:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_49A2A0;
    goto L_49A298;
L_49A298:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A2A0:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A290;
    goto L_49A2A6;
L_49A2A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A2AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A2AD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A33C;
    goto L_49A2BB;
L_49A2BB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A2C3;
L_49A2C3:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A2C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A306;
    goto L_49A2F1;
L_49A2F1:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49A32D;
L_49A306:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A32D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A2C8;
    goto L_49A335;
L_49A335:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A33C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A344;
L_49A344:
    esi = (uint32_t)((uint32_t)0x100u);
L_49A350:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E8u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A37C;
    goto L_49A369;
L_49A369:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
L_49A37C:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A350;
    goto L_49A384;
L_49A384:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A38B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A38B:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49A48E;
    goto L_49A39B;
L_49A39B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A427;
    goto L_49A3A3;
L_49A3A3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A3AB;
L_49A3AB:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_49A3B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3C3;
L_49A3C3:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3D0;
L_49A3D0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A3F9;
    goto L_49A3DC;
L_49A3DC:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    goto L_49A416;
L_49A3F9:
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_49A416:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A3B5;
    goto L_49A420;
L_49A420:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A427:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A42F;
L_49A42F:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_49A440:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A449;
L_49A449:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A456;
L_49A456:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A47F;
    goto L_49A462;
L_49A462:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49A47F:
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A440;
    goto L_49A487;
L_49A487:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A48E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A5DB;
    goto L_49A49C;
L_49A49C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A4A4;
L_49A4A4:
    esi = (uint32_t)((uint32_t)(edx + 0x2u));
    edx = (uint32_t)((uint32_t)0x100u);
L_49A4B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS8((uint32_t)(ebp + 0xBu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xBu)));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A4DA;
L_49A4DA:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A4F3;
L_49A4F3:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A54A;
    goto L_49A50D;
L_49A50D:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
    goto L_49A5C5;
L_49A54A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    ebx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xBu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(edx);
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
L_49A5C5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x6u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A4B0;
    goto L_49A5D4;
L_49A5D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A5DB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A5E3;
L_49A5E3:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)((uint32_t)0x100u);
L_49A5F0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x1E2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A60A;
L_49A60A:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E4u)), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A620;
L_49A620:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x1E6u)), &f);
    if (!f.zf) goto L_49A672;
    goto L_49A637;
L_49A637:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49A672:
    edx = (uint32_t)(add32(edx, (uint32_t)0x6u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A5F0;
    goto L_49A67E;
L_49A67E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A685(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A685:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49A7C7;
    goto L_49A695;
L_49A695:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6A3;
L_49A6A3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6AB;
L_49A6AB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49A759;
    goto L_49A6B3;
L_49A6B3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A6BB;
L_49A6BB:
L_49A6C0:
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_49A6DB;
    goto L_49A6D1;
L_49A6D1:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A746;
L_49A6DB:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.zf) goto L_49A6EA;
    goto L_49A6E0;
L_49A6E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A746;
L_49A6EA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x176u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), ((uint16_t)ecx), &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49A73E;
    goto L_49A732;
L_49A732:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49A73E:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
L_49A746:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A6C0;
    goto L_49A752;
L_49A752:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A759:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A761;
L_49A761:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49A772;
    goto L_49A768;
L_49A768:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A7B5;
L_49A772:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.cf) goto L_49A7B5;
    goto L_49A776;
L_49A776:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x16Cu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)ecx), &f));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edi), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_49A7B5:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49A761;
    goto L_49A7C0;
L_49A7C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A7C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7D5;
L_49A7D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7E3;
L_49A7E3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49A8F7;
    goto L_49A7F1;
L_49A7F1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A7F9;
L_49A7F9:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49A810:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_49A84A;
    goto L_49A829;
L_49A829:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_49A8D2;
L_49A84A:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49A864;
    goto L_49A84F;
L_49A84F:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_49A8DC;
L_49A864:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x176u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49A8CA;
    goto L_49A8AD;
L_49A8AD:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
L_49A8CA:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49A8D2:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
L_49A8DC:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A810;
    goto L_49A8F0;
L_49A8F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49A8F7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A8FF;
L_49A8FF:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_49A910:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49A93E;
    goto L_49A929;
L_49A929:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Du)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Cu)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    goto L_49A98C;
L_49A93E:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.cf) goto L_49A98C;
    goto L_49A943;
L_49A943:
    esi = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x16Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)edx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
L_49A98C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A910;
    goto L_49A9A0;
L_49A9A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49A9A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49A9A7:
    (void)sub8(TL8((uint32_t)(eax + 0x9u)), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
    if (!f.zf) goto L_49AC51;
    goto L_49A9B7;
L_49A9B7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9C5;
L_49A9C5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9CD;
L_49A9CD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49AB51;
    goto L_49A9D5;
L_49A9D5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49A9DD;
L_49A9DD:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
L_49A9E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_49AA0B;
    goto L_49A9E7;
L_49A9E7:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AB3E;
L_49AA0B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49AA31;
    goto L_49AA0F;
L_49AA0F:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AB3E;
L_49AA31:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x170u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AA8F;
    goto L_49AA83;
L_49AA83:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AA8F:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x172u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AAE2;
    goto L_49AAD6;
L_49AAD6:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AAE2:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x174u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AB35;
    goto L_49AB29;
L_49AB29:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
L_49AB35:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1B8u)));
L_49AB3E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49A9E0;
    goto L_49AB4A;
L_49AB4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AB51:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AB59;
L_49AB59:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
L_49AB60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49AB89;
    goto L_49AB67;
L_49AB67:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    goto L_49AC38;
L_49AB89:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.cf) goto L_49AC38;
    goto L_49AB91;
L_49AB91:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    edi = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x166u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x168u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x16Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x80u);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)ecx), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49AC38:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49AB60;
    goto L_49AC4A;
L_49AC4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AC51:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC5F;
L_49AC5F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC6D;
L_49AC6D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49AED8;
    goto L_49AC7B;
L_49AC7B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AC83;
L_49AC83:
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)((uint32_t)0x100u);
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_49AC90:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_49AD19;
    goto L_49ACA9;
L_49ACA9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    ebx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(edx);
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1BCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_49AEAD;
L_49AD19:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_49AD5E;
    goto L_49AD1E;
L_49AD1E:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    goto L_49AEBD;
L_49AD5E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(((uint8_t)eax));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x170u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49ADD8;
    goto L_49ADB8;
L_49ADB8:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
L_49ADD8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x172u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AE42;
    goto L_49AE22;
L_49AE22:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
L_49AE42:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(ebp + 0xFFFFFFF0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x174u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49AEAD;
    goto L_49AE90;
L_49AE90:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1C8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
L_49AEAD:
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49AEBD:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49AC90;
    goto L_49AED1;
L_49AED1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49AED8:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B029;
    goto L_49AEE0;
L_49AEE0:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)0xFFFFu);
L_49AEF0:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)ecx));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_49AF49;
    goto L_49AF09;
L_49AF09:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x167u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x166u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x169u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x168u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Bu)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x16Au)));
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)eax)));
    goto L_49B012;
L_49AF49:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.cf) goto L_49B012;
    goto L_49AF52;
L_49AF52:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x166u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x168u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x16Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8000u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0x4u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
L_49B012:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    if (!f.zf) goto L_49AEF0;
    goto L_49B029;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B029(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B029:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B030:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi + 0xB0290049u)) * (int32_t)(uint32_t)0x49u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(ebx + 0x290049A3u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x290049A3u)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
    TS8((uint32_t)(ebp + 0x290049A6u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x290049A6u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
    TS8((uint32_t)(edi + 0x8D0049A9u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x8D0049A9u)), ((uint8_t)(eax >> 8)), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA23B0049u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0x290049A2u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x290049A2u)), ((uint8_t)(ecx >> 8)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(0x5050502u), (uint32_t)(add32(TL32((uint32_t)(0x5050502u)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCC0405u, &f));
    SPILL(); rt_int3(c, 0x49B076u);
    { SPILL(); rt_call(c, 0x49B077u); return; }
}

void f_49B04C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B04C:
    ebx = (uint32_t)((uint32_t)(edi + 0x9FFD0049u));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA23B0049u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0x290049A2u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x290049A2u)), ((uint8_t)(ecx >> 8)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(0x5050502u), (uint32_t)(add32(TL32((uint32_t)(0x5050502u)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCC0405u, &f));
    SPILL(); rt_int3(c, 0x49B076u);
    { SPILL(); rt_call(c, 0x49B077u); return; }
}

void f_49B064(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B064:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050502u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x5050505u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCC0405u, &f));
    SPILL(); rt_int3(c, 0x49B076u);
    { SPILL(); rt_call(c, 0x49B077u); return; }
}

void f_49B080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x9u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_49B0C2;
    goto L_49B0BE;
L_49B0BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49B0D2;
    goto L_49B0C2;
L_49B0C2:
    (void)sub8(((uint8_t)eax), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B45D;
    goto L_49B0CA;
L_49B0CA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B0D2;
L_49B0D2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x6u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((!f.cf && !f.zf)) goto L_49B45D;
    goto L_49B0E8;
L_49B0E8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { jt_ = TL32((uint32_t)(edi*4 + 0x49B464u)); goto L_dispatch; }
L_49B0F2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B130;
    goto L_49B0F9;
L_49B0F9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B101;
L_49B101:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B101;
    goto L_49B129;
L_49B129:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B130:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B138;
L_49B138:
    ecx = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_49B140:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    TS8((uint32_t)(edx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B140;
    goto L_49B1A7;
L_49B1A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B1AE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B1EF;
    goto L_49B1B5;
L_49B1B5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B1BD;
L_49B1BD:
L_49B1C0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B1C0;
    goto L_49B1E8;
L_49B1E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B1EF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B1F7;
L_49B1F7:
    ecx = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_49B200:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    TS8((uint32_t)(edx + 0xFFFFFFF9u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFF8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B200;
    goto L_49B267;
L_49B267:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B26E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B298;
    goto L_49B275;
L_49B275:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B27D;
L_49B27D:
L_49B280:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B280;
    goto L_49B291;
L_49B291:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B298:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B2A0;
L_49B2A0:
    ecx = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_49B2A6:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B2A6;
    goto L_49B2CD;
L_49B2CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B2D4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49B3B0;
    goto L_49B2DF;
L_49B2DF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B3B0;
    goto L_49B2EA;
L_49B2EA:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49B2F6:
    edi = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xC0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x30u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(edi*4));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xCFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC3u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B2F6;
    goto L_49B3A4;
L_49B3A4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_49B3B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x9u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_49B402;
    goto L_49B3BA;
L_49B3BA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B3C2;
L_49B3C2:
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_49B3C6:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF0u), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B3C6;
    goto L_49B3FB;
L_49B3FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B402:
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B428;
    goto L_49B406;
L_49B406:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B40A;
L_49B40A:
L_49B410:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B410;
    goto L_49B421;
L_49B421:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B428:
    (void)sub8(((uint8_t)eax), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B45D;
    goto L_49B42C;
L_49B42C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B430;
L_49B430:
    ecx = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_49B436:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B436;
    goto L_49B45D;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x49B080u: goto L_49B080; case 0x49B0BEu: goto L_49B0BE; case 0x49B0C2u: goto L_49B0C2; case 0x49B0CAu: goto L_49B0CA; case 0x49B0D2u: goto L_49B0D2; case 0x49B0E8u: goto L_49B0E8; case 0x49B0F2u: goto L_49B0F2; case 0x49B0F9u: goto L_49B0F9; case 0x49B101u: goto L_49B101; case 0x49B129u: goto L_49B129; case 0x49B130u: goto L_49B130; case 0x49B138u: goto L_49B138; case 0x49B140u: goto L_49B140; case 0x49B1A7u: goto L_49B1A7; case 0x49B1AEu: goto L_49B1AE; case 0x49B1B5u: goto L_49B1B5; case 0x49B1BDu: goto L_49B1BD; case 0x49B1C0u: goto L_49B1C0; case 0x49B1E8u: goto L_49B1E8; case 0x49B1EFu: goto L_49B1EF; case 0x49B1F7u: goto L_49B1F7; case 0x49B200u: goto L_49B200; case 0x49B267u: goto L_49B267; case 0x49B26Eu: goto L_49B26E; case 0x49B275u: goto L_49B275; case 0x49B27Du: goto L_49B27D; case 0x49B280u: goto L_49B280; case 0x49B291u: goto L_49B291; case 0x49B298u: goto L_49B298; case 0x49B2A0u: goto L_49B2A0; case 0x49B2A6u: goto L_49B2A6; case 0x49B2CDu: goto L_49B2CD; case 0x49B2D4u: goto L_49B2D4; case 0x49B2DFu: goto L_49B2DF; case 0x49B2EAu: goto L_49B2EA; case 0x49B2F6u: goto L_49B2F6; case 0x49B3A4u: goto L_49B3A4; case 0x49B3B0u: goto L_49B3B0; case 0x49B3BAu: goto L_49B3BA; case 0x49B3C2u: goto L_49B3C2; case 0x49B3C6u: goto L_49B3C6; case 0x49B3FBu: goto L_49B3FB; case 0x49B402u: goto L_49B402; case 0x49B406u: goto L_49B406; case 0x49B40Au: goto L_49B40A; case 0x49B410u: goto L_49B410; case 0x49B421u: goto L_49B421; case 0x49B428u: goto L_49B428; case 0x49B42Cu: goto L_49B42C; case 0x49B430u: goto L_49B430; case 0x49B436u: goto L_49B436; case 0x49B45Du: goto L_49B45D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_49B0F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B0F2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B130;
    goto L_49B0F9;
L_49B0F9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B101;
L_49B101:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B101;
    goto L_49B129;
L_49B129:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B130:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B138;
L_49B138:
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
L_49B140:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    TS8((uint32_t)(edx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B140;
    goto L_49B1A7;
L_49B1A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B1AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B1AE:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B1EF;
    goto L_49B1B5;
L_49B1B5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B1BD;
L_49B1BD:
L_49B1C0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B1C0;
    goto L_49B1E8;
L_49B1E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B1EF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B1F7;
L_49B1F7:
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
L_49B200:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    TS8((uint32_t)(edx + 0xFFFFFFF9u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFF8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B200;
    goto L_49B267;
L_49B267:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B26E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B26E:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B298;
    goto L_49B275;
L_49B275:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B27D;
L_49B27D:
L_49B280:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B280;
    goto L_49B291;
L_49B291:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B298:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B2A0;
L_49B2A0:
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
L_49B2A6:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B2A6;
    goto L_49B2CD;
L_49B2CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B2D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B2D4:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49B3B0;
    goto L_49B2DF;
L_49B2DF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B3B0;
    goto L_49B2EA;
L_49B2EA:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49B2F6:
    edi = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xC0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xCu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x30u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)((uint32_t)(edi*4));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0xCFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)((uint32_t)(esi*4));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC3u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B2F6;
    goto L_49B3A4;
L_49B3A4:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_49B3B0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x9u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_49B402;
    goto L_49B3BA;
L_49B3BA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B3C2;
L_49B3C2:
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_49B3C6:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF0u), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B3C6;
    goto L_49B3FB;
L_49B3FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B402:
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B428;
    goto L_49B406;
L_49B406:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B40A;
L_49B40A:
L_49B410:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B410;
    goto L_49B421;
L_49B421:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B428:
    (void)sub8(((uint8_t)eax), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B45D;
    goto L_49B42C;
L_49B42C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B45D;
    goto L_49B430;
L_49B430:
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(ecx));
L_49B436:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B436;
    goto L_49B45D;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B45D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B45D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B464:
    { uint8_t al_ = (uint8_t)eax; uint8_t ah_ = al_ / 178; al_ = al_ % 178; eax = (eax & 0xFFFF0000u) | ((uint32_t)ah_ << 8) | al_; f.zf = al_ == 0; f.sf = (al_ >> 7) & 1; }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFB4u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint8_t)ebx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(edx >> 8)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
    TS8((uint32_t)(ebp + 0xFFFFFFB4u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint8_t)ebx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(esi + 0xFFFFFFB2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFB2u)), ((uint8_t)(ecx >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFB4u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint8_t)ebx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(esi + 0x550049B1u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x550049B1u)), ((uint8_t)(ecx >> 8)), &f)));
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49B555;
    goto L_49B49E;
L_49B49E:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0x9u))) << 8);
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B4E9;
    goto L_49B4A6;
L_49B4A6:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B555;
    goto L_49B4B4;
L_49B4B4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ebx = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)((uint32_t)(ebx*2 + 0x2u));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B55F;
    goto L_49B4D3;
L_49B4D3:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B4D3;
    goto L_49B4E2;
L_49B4E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B4E9:
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B555;
    goto L_49B4EE;
L_49B4EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1A4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49B555;
    goto L_49B504;
L_49B504:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    ebx = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFEu, &f));
    ebx = (uint32_t)((uint32_t)(ebx*4 + 0x4u));
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B55F;
    goto L_49B51F;
L_49B51F:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
L_49B527:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(edx);
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B527;
    goto L_49B54E;
L_49B54E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B555:
    edx = (uint32_t)((uint32_t)0x5C8BCCu);
    esp -= 4; M32(esp) = 0x49B55Fu; SPILL(); f_497000(c); RELOAD();
L_49B55F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49B555;
    goto L_49B49E;
L_49B49E:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0x9u))) << 8);
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B4E9;
    goto L_49B4A6;
L_49B4A6:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B555;
    goto L_49B4B4;
L_49B4B4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ebx = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)((uint32_t)(ebx*2 + 0x2u));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B55F;
    goto L_49B4D3;
L_49B4D3:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B4D3;
    goto L_49B4E2;
L_49B4E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B4E9:
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B555;
    goto L_49B4EE;
L_49B4EE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49B555;
    goto L_49B504;
L_49B504:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    ebx = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFEu, &f));
    ebx = (uint32_t)((uint32_t)(ebx*4 + 0x4u));
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B55F;
    goto L_49B51F;
L_49B51F:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_49B527:
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)(edx);
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B527;
    goto L_49B54E;
L_49B54E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B555:
    edx = (uint32_t)((uint32_t)0x5C8BCCu);
    esp -= 4; M32(esp) = 0x49B55Fu; SPILL(); f_497000(c); RELOAD();
L_49B55F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x3u, &f);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_49B787;
    goto L_49B58C;
L_49B58C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_49B690;
    goto L_49B598;
L_49B598:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49B63F;
    goto L_49B5A4;
L_49B5A4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49B5F5;
    goto L_49B5A9;
L_49B5A9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_49B685;
    goto L_49B5B2;
L_49B5B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B685;
    goto L_49B5D1;
L_49B5D1:
    edi = (uint32_t)(eax);
L_49B5D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_49B5E7;
    goto L_49B5E2;
L_49B5E2:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    goto L_49B5EA;
L_49B5E7:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_49B5EA:
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B5D3;
    goto L_49B5F0;
L_49B5F0:
    goto L_49B67F;
L_49B5F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B685;
    goto L_49B61B;
L_49B61B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_49B620:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_49B634;
    goto L_49B62F;
L_49B62F:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    goto L_49B637;
L_49B634:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_49B637:
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B620;
    goto L_49B63D;
L_49B63D:
    goto L_49B67F;
L_49B63F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)0x7u);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B685;
    goto L_49B661;
L_49B661:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_49B664:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_49B678;
    goto L_49B673;
L_49B673:
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    goto L_49B679;
L_49B678:
    edx = (uint32_t)(inc32(edx, &f));
L_49B679:
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B664;
    goto L_49B67F;
L_49B67F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49B685:
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_49B690:
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B786;
    goto L_49B69A;
L_49B69A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_49B726;
    goto L_49B6A9;
L_49B6A9:
    edx = (uint32_t)((uint32_t)(esi*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B712;
    goto L_49B6BA;
L_49B6BA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_49B6C0:
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_49B6CC;
    goto L_49B6C7;
L_49B6C7:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    goto L_49B6D1;
L_49B6CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_49B6D1:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x2u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x1u)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B6C0;
    goto L_49B70F;
L_49B70F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49B712:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x20040806u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49B726:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B77C;
    goto L_49B735;
L_49B735:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_49B740:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    ebx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x2u)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x1u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B740;
    goto L_49B776;
L_49B776:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_49B77C:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x18030802u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
L_49B786:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_49B787:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49B790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49B790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49BA15;
    goto L_49B7B1;
L_49B7B1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49B7BE;
    goto L_49B7B8;
L_49B7B8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    goto L_49B7C0;
L_49B7BE:
    ecx = (uint32_t)(logic32(0, &f));
L_49B7C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_49B860;
    goto L_49B7CE;
L_49B7CE:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49B90D;
    goto L_49B7DA;
L_49B7DA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49B8A4;
    goto L_49B7E3;
L_49B7E3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_49B855;
    goto L_49B7E8;
L_49B7E8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B964;
    goto L_49B81C;
L_49B81C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_49B820:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_49B83D;
    goto L_49B838;
L_49B838:
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_49B842;
L_49B83D:
    ebx = (uint32_t)((uint32_t)0x4u);
L_49B842:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B820;
    goto L_49B849;
L_49B849:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49B84C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_49B84F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_49B855:
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_49B860:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49BB7D;
    goto L_49B868;
L_49B868:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49B980;
    goto L_49B873;
L_49B873:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B9EA;
    goto L_49B88E;
L_49B88E:
    esi = (uint32_t)(ebx);
L_49B890:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (!f.zf) goto L_49B96B;
    goto L_49B89C;
L_49B89C:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_49B96E;
L_49B8A4:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x55u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49B964;
    goto L_49B8D4;
L_49B8D4:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_49B8D7:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_49B8FE;
    goto L_49B8F9;
L_49B8F9:
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_49B901;
L_49B8FE:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_49B901:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B8D7;
    goto L_49B908;
L_49B908:
    goto L_49B849;
L_49B90D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xFFu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(add32(esi, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    edx = (uint32_t)((uint32_t)0x7u);
    edi = (uint32_t)(add32(edi, ebx, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B84C;
    goto L_49B93B;
L_49B93B:
L_49B940:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_49B958;
    goto L_49B953;
L_49B953:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_49B959;
L_49B958:
    edx = (uint32_t)(inc32(edx, &f));
L_49B959:
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B940;
    goto L_49B95F;
L_49B95F:
    goto L_49B849;
L_49B964:
    ebx = (uint32_t)(eax);
    goto L_49B84F;
L_49B96B:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_49B96E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B890;
    goto L_49B97E;
L_49B97E:
    goto L_49B9EA;
L_49B980:
    (void)sub8(((uint8_t)eax), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49B9EA;
    goto L_49B984;
L_49B984:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49B9EA;
    goto L_49B9A6;
L_49B9A6:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
L_49B9B0:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.zf) goto L_49B9C9;
    goto L_49B9B9;
L_49B9B9:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_49B9C9;
    goto L_49B9C1;
L_49B9C1:
    TS16((uint32_t)(ecx + 0xFFFFFFFFu), (uint16_t)((uint16_t)0x0u));
    goto L_49B9CF;
L_49B9C9:
    TS16((uint32_t)(ecx + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xFFFFu));
L_49B9CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49B9B0;
    goto L_49B9E7;
L_49B9E7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49B9EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x4u));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    TS8((uint32_t)(edi + 0xAu), (uint8_t)((uint8_t)0x2u));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_49BB71;
    goto L_49BA05;
L_49BA05:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49BA15:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49BB7D;
    goto L_49BA1D;
L_49BA1D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49BB7D;
    goto L_49BA28;
L_49BA28:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49BA99;
    goto L_49BA30;
L_49BA30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(dec32(edx, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x6u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49BB49;
    goto L_49BA57;
L_49BA57:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
    esi = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu))) << 8);
L_49BA62:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFEu)), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_49BA75;
    goto L_49BA67;
L_49BA67:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_49BA75;
    goto L_49BA6C;
L_49BA6C:
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_49BA75;
    goto L_49BA70;
L_49BA70:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_49BA78;
L_49BA75:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_49BA78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3u, &f));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49BA62;
    goto L_49BA94;
L_49BA94:
    goto L_49BB46;
L_49BA99:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49BB49;
    goto L_49BAA2;
L_49BAA2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x3u)));
    edx = (uint32_t)(dec32(edx, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x7u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x6u)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*8));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49BB49;
    goto L_49BAD7;
L_49BAD7:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu))) << 8);
    esi = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_49BAE2:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFBu)), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BAE7;
L_49BAE7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFCu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BAEF;
L_49BAEF:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFDu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BAF4;
L_49BAF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFEu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BAFC;
L_49BAFC:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFFFFu)), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BB01;
L_49BB01:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_49BB10;
    goto L_49BB08;
L_49BB08:
    TS16((uint32_t)(ecx + 0xFFFFFFFFu), (uint16_t)((uint16_t)0x0u));
    goto L_49BB16;
L_49BB10:
    TS16((uint32_t)(ecx + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xFFFFu));
L_49BB16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x6u, &f));
    TS8((uint32_t)(ecx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x6u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49BAE2;
    goto L_49BB46;
L_49BB46:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49BB49:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x6u));
    TS8((uint32_t)(edi + 0xAu), (uint8_t)((uint8_t)0x4u));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_49BB71;
    goto L_49BB61;
L_49BB61:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49BB71:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_49BB7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49BB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49BB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx + 0x9u)), (uint8_t)0x8u, &f);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if (!f.zf) goto L_49BCE6;
    goto L_49BBAC;
L_49BBAC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49BC34;
    goto L_49BBB8;
L_49BBB8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49BC34;
    goto L_49BBBC;
L_49BBBC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49BC0B;
    goto L_49BBC0;
L_49BBC0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
L_49BBD0:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if (!f.zf) goto L_49BBD0;
    goto L_49BC05;
L_49BC05:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49BC0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x9u)));
    TS8((uint32_t)(ebx + 0xBu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_49BCB1;
    goto L_49BC24;
L_49BC24:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49BC34:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_49BCC4;
    goto L_49BC3D;
L_49BC3D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49BCC4;
    goto L_49BC45;
L_49BC45:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49BC8C;
    goto L_49BC49;
L_49BC49:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(edx);
L_49BC51:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ebx)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if (!f.zf) goto L_49BC51;
    goto L_49BC86;
L_49BC86:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_49BC8C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x9u)));
    TS8((uint32_t)(ebx + 0xBu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(ebx + 0xAu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_49BCB1;
    goto L_49BCA1;
L_49BCA1:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49BCB1:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49BCC4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49BCE5;
    goto L_49BCC9;
L_49BCC9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49BCE5;
    goto L_49BCD0;
L_49BCD0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49BCE5;
    goto L_49BCD4;
L_49BCD4:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49BCD4;
    goto L_49BCE5;
L_49BCE5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_49BCE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49BCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49BCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49C1B6;
    goto L_49BD0E;
L_49BD0E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4040u), &f));
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_49C1C0;
    goto L_49BD21;
L_49BD21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_49BD7C;
    goto L_49BD2B;
L_49BD2B:
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49BD55;
    goto L_49BD31;
L_49BD31:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1DCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49BD50u; SPILL(); f_49B570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_49BD7C;
L_49BD55:
    (void)sub16(TL16((uint32_t)(esi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_49BD6F;
    goto L_49BD5F;
L_49BD5F:
    (void)logic32((uint32_t)(eax & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_49BD6F;
    goto L_49BD66;
L_49BD66:
    eax = (uint32_t)((uint32_t)(esi + 0x1E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_49BD71;
L_49BD6F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_49BD71:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49BD79u; SPILL(); f_49B790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BD7C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40080u), &f));
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_49BDA9;
    goto L_49BD8B;
L_49BD8B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (f.zf) goto L_49BD96;
    goto L_49BD92;
L_49BD92:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_49BDA9;
    goto L_49BD96;
L_49BD96:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BDA6u; SPILL(); f_4A2500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BDA9:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x600000u), &f);
    if (f.zf) goto L_49BDFF;
    goto L_49BDB2;
L_49BDB2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    edx = (uint32_t)(edi);
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49BDC3u; SPILL(); f_499B00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49BDFF;
    goto L_49BDCA;
L_49BDCA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x600000u), &f));
    TS8((uint32_t)(esi + 0x274u), (uint8_t)((uint8_t)0x1u));
    (void)sub32(eax, (uint32_t)0x400000u, &f);
    if (!f.zf) goto L_49BDEC;
    goto L_49BDE0;
L_49BDE0:
    edx = (uint32_t)((uint32_t)0x5C8C4Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49BDECu; SPILL(); f_497000(c); RELOAD();
L_49BDEC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x600000u), &f));
    (void)sub32(eax, (uint32_t)0x200000u, &f);
    if (f.zf) goto L_49C1CA;
    goto L_49BDFF;
L_49BDFF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_49BE1F;
    goto L_49BE08;
L_49BE08:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x800u), &f);
    if (!f.zf) goto L_49BE1F;
    goto L_49BE11;
L_49BE11:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BE1Fu; SPILL(); f_499960(c); RELOAD();
L_49BE1F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_49BE37;
    goto L_49BE25;
L_49BE25:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BE34u; SPILL(); f_499F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BE37:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x602000u), &f));
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_49BE7A;
    goto L_49BE48;
L_49BE48:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_49BE5F;
    goto L_49BE4C;
L_49BE4C:
    (void)sub16(TL16((uint32_t)(esi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_49BE7A;
    goto L_49BE56;
L_49BE56:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x153u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_49BE7A;
    goto L_49BE5F;
L_49BE5F:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (f.zf) goto L_49BE7A;
    goto L_49BE68;
L_49BE68:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BE77u; SPILL(); f_49B080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BE7A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40080u), &f));
    (void)sub32(eax, (uint32_t)0x40080u, &f);
    if (!f.zf) goto L_49BEA7;
    goto L_49BE89;
L_49BE89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (f.zf) goto L_49BE94;
    goto L_49BE90;
L_49BE90:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_49BEA7;
    goto L_49BE94;
L_49BE94:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BEA4u; SPILL(); f_4A2500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BEA7:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x800000u), &f);
    if (f.zf) goto L_49BEC8;
    goto L_49BEB0;
L_49BEB0:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49BEC8;
    goto L_49BEB6;
L_49BEB6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BEC5u; SPILL(); f_49B480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49BEC8:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_49BEDF;
    goto L_49BED1;
L_49BED1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BEDFu; SPILL(); f_499470(c); RELOAD();
L_49BEDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_49BF43;
    goto L_49BEE9;
L_49BEE9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49BF43;
    goto L_49BEF6;
L_49BEF6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)sub32(edx, ecx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu))); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49BF29;
    goto L_49BF12;
L_49BF12:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
L_49BF16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_49BF16;
    goto L_49BF26;
L_49BF26:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_49BF29:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x3u, &f));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
L_49BF43:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_49BF6E;
    goto L_49BF47;
L_49BF47:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x234u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x230u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BF61u; SPILL(); f_49BB90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_49C1D6;
    goto L_49BF6E;
L_49BF6E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_49BFBC;
    goto L_49BF79;
L_49BF79:
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49BFBC;
    goto L_49BF7F;
L_49BF7F:
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x3u, &f);
    if (f.zf) goto L_49BFBC;
    goto L_49BF85;
L_49BF85:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_49BFA7;
    goto L_49BF97;
L_49BF97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_49BF97;
    goto L_49BFA7;
L_49BFA7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x10u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)eax)));
L_49BFBC:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_49BFDB;
    goto L_49BFC4;
L_49BFC4:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_49BFDB;
    goto L_49BFCD;
L_49BFCD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BFDBu; SPILL(); f_499960(c); RELOAD();
L_49BFDB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_49BFEF;
    goto L_49BFE1;
L_49BFE1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49BFEFu; SPILL(); f_4A2450(c); RELOAD();
L_49BFEF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_49C006;
    goto L_49BFF8;
L_49BFF8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49C006u; SPILL(); f_499600(c); RELOAD();
L_49C006:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_49C024;
    goto L_49C00C;
L_49C00C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1D5u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C021u; SPILL(); f_499250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49C024:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49C038;
    goto L_49C02A;
L_49C02A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49C038u; SPILL(); f_499130(c); RELOAD();
L_49C038:
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49C050;
    goto L_49C03E;
L_49C03E:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_49C050;
    goto L_49C047;
L_49C047:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C050u; SPILL(); f_4A2760(c); RELOAD();
L_49C050:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_49C064;
    goto L_49C056;
L_49C056:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49C064u; SPILL(); f_4A26A0(c); RELOAD();
L_49C064:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_49C0DC;
    goto L_49C072;
L_49C072:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x9u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_49C0DC;
    goto L_49C080;
L_49C080:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_49C093;
    goto L_49C08A;
L_49C08A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5C3418u);
    goto L_49C0AB;
L_49C093:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49C0A0;
    goto L_49C097;
L_49C097:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5C3318u);
    goto L_49C0AB;
L_49C0A0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_49C0DC;
    goto L_49C0A4;
L_49C0A4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5C3518u);
L_49C0AB:
    eax = (uint32_t)((uint32_t)(ebx + ecx));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(edx);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49C0D9;
    goto L_49C0BB;
L_49C0BB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49C0C0:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_49C0C0;
    goto L_49C0D1;
L_49C0D1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_49C0DC;
L_49C0D9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
L_49C0DC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_49C100;
    goto L_49C0E4;
L_49C0E4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x15Cu)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49C0FDu; SPILL(); f_4996A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_49C100:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x20000u), &f);
    if (f.zf) goto L_49C117;
    goto L_49C109;
L_49C109:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x49C117u; SPILL(); f_4994D0(c); RELOAD();
L_49C117:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_49C14C;
    goto L_49C11E;
L_49C11E:
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49C14C;
    goto L_49C124;
L_49C124:
    ebx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)TL32((uint32_t)(edi)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49C14C;
    goto L_49C136;
L_49C136:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49C136;
    goto L_49C149;
L_49C149:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
L_49C14C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49C1AF;
    goto L_49C153;
L_49C153:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49C169;
    goto L_49C15A;
L_49C15A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49C166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_49C169:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x70u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_49C173;
    goto L_49C170;
L_49C170:
    TS8((uint32_t)(edi + 0x9u), (uint8_t)(((uint8_t)eax)));
L_49C173:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x71u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_49C17D;
    goto L_49C17A;
L_49C17A:
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
L_49C17D:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x9u)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_49C1A3;
    goto L_49C193;
L_49C193:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C1A3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_49C1AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C1B6:
    edx = (uint32_t)((uint32_t)0x5C8C98u);
    esp -= 4; M32(esp) = 0x49C1C0u; SPILL(); f_496FD0(c); RELOAD();
L_49C1C0:
    edx = (uint32_t)((uint32_t)0x5C8CA8u);
    esp -= 4; M32(esp) = 0x49C1CAu; SPILL(); f_496FD0(c); RELOAD();
L_49C1CA:
    edx = (uint32_t)((uint32_t)0x5C8C4Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C1D6u; SPILL(); f_496FD0(c); RELOAD();
L_49C1D6:
    edx = (uint32_t)((uint32_t)0x5C8C74u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C1E2u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C1E2u);
    { SPILL(); rt_call(c, 0x49C1E3u); return; }
}

void f_49C1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x159u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if (!f.cf) goto L_49C277;
    goto L_49C206;
L_49C206:
    edi = (uint32_t)(((uint8_t)eax));
    ebx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2DCu), (uint32_t)((uint32_t)0x11u));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49C296;
    goto L_49C221;
L_49C221:
    eax = (uint32_t)((uint32_t)(edx + 0x20u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49C22Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    TS8((uint32_t)(esi + 0x159u), (uint8_t)((uint8_t)0x8u));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C248u; SPILL(); f_494220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C26B;
    goto L_49C24F;
L_49C24F:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_49C28A;
    goto L_49C254;
L_49C254:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C262u; SPILL(); f_494220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49C27E;
    goto L_49C269;
L_49C269:
    goto L_49C28A;
L_49C26B:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (!f.cf) goto L_49C277;
    goto L_49C270;
L_49C270:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x1000u), &f)));
L_49C277:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C27E:
    edx = (uint32_t)((uint32_t)0x5C89B4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C28Au; SPILL(); f_496FD0(c); RELOAD();
L_49C28A:
    edx = (uint32_t)((uint32_t)0x5C8970u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C296u; SPILL(); f_496FD0(c); RELOAD();
L_49C296:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C2A2u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C2A2u);
    { SPILL(); rt_call(c, 0x49C2A3u); return; }
}

void f_49C2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x2DCu), (uint32_t)((uint32_t)0x21u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C425;
    goto L_49C2DD;
L_49C2DD:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C2E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_49C401;
    goto L_49C317;
L_49C317:
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    TS32((uint32_t)(edi + 0x120u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x13Cu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x20000000u), &f);
    if (f.zf) goto L_49C369;
    goto L_49C351;
L_49C351:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x300u), &f));
    (void)sub32(eax, (uint32_t)0x300u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49C3B1;
    goto L_49C367;
L_49C367:
    goto L_49C372;
L_49C369:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x800u), &f);
    if (!f.zf) goto L_49C3B1;
    goto L_49C372;
L_49C372:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_49C383:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    if (f.zf) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C394u; SPILL(); f_4FE0E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    if (!f.zf) goto L_49C383;
    goto L_49C3A2;
L_49C3A2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + 0x13Cu), (uint32_t)(eax));
L_49C3B1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_49C40D;
    goto L_49C3B7;
L_49C3B7:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xDFDFFFDFu), &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x41414141u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x40404040u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xE0E0E0E0u), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xE6E6E6E6u));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0xE0E0E0E0u), &f);
    if (!f.zf) goto L_49C419;
    goto L_49C3E4;
L_49C3E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(edi + 0x2DCu), (uint32_t)((uint32_t)0x41u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49C3FDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C401:
    edx = (uint32_t)((uint32_t)0x5C8CE4u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C40Du; SPILL(); f_496FD0(c); RELOAD();
L_49C40D:
    edx = (uint32_t)((uint32_t)0x5C8D08u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C419u; SPILL(); f_4971A0(c); RELOAD();
L_49C419:
    edx = (uint32_t)((uint32_t)0x5C8CBCu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C425u; SPILL(); f_4971A0(c); RELOAD();
L_49C425:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    esp -= 4; M32(esp) = 0x49C42Fu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C42Fu);
    { SPILL(); f_49C430(c); return; }
}

void f_49C430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C45A;
    goto L_49C43D;
L_49C43D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C45E;
    goto L_49C444;
L_49C444:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C44Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C457u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49C45A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C45E:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    esp -= 4; M32(esp) = 0x49C468u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C468u);
    { SPILL(); rt_call(c, 0x49C469u); return; }
}

void f_49C470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49C49A;
    goto L_49C481;
L_49C481:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (!f.zf) goto L_49C49A;
    goto L_49C48D;
L_49C48D:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_49C4AC;
    goto L_49C496;
L_49C496:
    edi = (uint32_t)(logic32(0, &f));
    goto L_49C4AC;
L_49C49A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x300u), &f));
    (void)sub32(eax, (uint32_t)0x300u, &f);
    if (f.zf) { edi = (uint32_t)(ecx); }
L_49C4AC:
    TS32((uint32_t)(esi + 0x2DCu), (uint32_t)((uint32_t)0x81u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C506;
    goto L_49C4BD;
L_49C4BD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C4C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C4FE;
    goto L_49C4CD;
L_49C4CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x13Cu)), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C4FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C506:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C512u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C512u);
    { SPILL(); rt_call(c, 0x49C513u); return; }
}

void f_49C520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4E8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C57E;
    goto L_49C53E;
L_49C53E:
L_49C540:
    ebx = (uint32_t)((uint32_t)0x400u);
    (void)sub32(edi, ebx, &f);
    if (f.cf) { ebx = (uint32_t)(edi); }
    edi = (uint32_t)(sub32(edi, ebx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49C57A;
    goto L_49C550;
L_49C550:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C613;
    goto L_49C55B;
L_49C55B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C566u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB1Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C577u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49C57A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49C540;
    goto L_49C57E;
L_49C57E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C594;
    goto L_49C585;
L_49C585:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) { edi = (uint32_t)(eax); }
L_49C594:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C59Du; SPILL(); f_49C470(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C600;
    goto L_49C5A1;
L_49C5A1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49C5B9;
    goto L_49C5A5;
L_49C5A5:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (!f.zf) goto L_49C5B9;
    goto L_49C5B1;
L_49C5B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    goto L_49C5C1;
L_49C5B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x9u, &f));
    eax = (uint32_t)(~eax);
L_49C5C1:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C61F;
    goto L_49C5CA;
L_49C5CA:
    { uint32_t v_ = 0x5C8CD8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    esp -= 4; M32(esp) = 0x49C5DAu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C5EAu; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49C5FCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C600:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49C60Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C613:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C61Fu; SPILL(); f_496FD0(c); RELOAD();
L_49C61F:
    edx = (uint32_t)((uint32_t)0x5C8CD8u);
    esp -= 4; M32(esp) = 0x49C629u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49C629u);
    { SPILL(); rt_call(c, 0x49C62Au); return; }
}

void f_49C630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C630:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x2B4u)), &f);
    if ((f.cf || f.zf)) goto L_49C64B;
    goto L_49C645;
L_49C645:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C64B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49C686;
    goto L_49C64F;
L_49C64F:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x2D4u)), &f);
    if ((f.cf || f.zf)) goto L_49C6BF;
    goto L_49C657;
L_49C657:
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C67E;
    goto L_49C676;
L_49C676:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C679u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49C686;
L_49C67E:
    esp -= 4; M32(esp) = 0x49C683u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49C686:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C699;
    goto L_49C691;
L_49C691:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49C694u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49C6A1;
L_49C699:
    esp -= 4; M32(esp) = 0x49C69Eu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49C6A1:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49C6BF;
    goto L_49C6A7;
L_49C6A7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C6B0u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)(ebx));
L_49C6BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49C6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_49C76A;
    goto L_49C6F3;
L_49C6F3:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x83u)));
    edx = (uint32_t)((uint32_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x82u)));
    M8((uint32_t)(ebp + 0xFFFFFFB9u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x81u)));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x80u)));
    M8((uint32_t)(ebp + 0xFFFFFFBBu)) = (uint8_t)(((uint8_t)eax));
L_49C720:
    (void)sub32(edx, (uint32_t)0x3Fu, &f);
    if (!f.cf) goto L_49C73A;
    goto L_49C725;
L_49C725:
    ecx = (uint32_t)((uint32_t)0x5C8D48u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + edx + 0xFFFFFFB8u)) = (uint8_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49C720;
    goto L_49C73A;
L_49C73A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M8((uint32_t)(ebp + edx + 0xFFFFFFB8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C750u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C760u; SPILL(); f_497000(c); RELOAD();
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x0u));
L_49C76A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x78u)) & (uint8_t)0x2u), &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_49C80F;
    goto L_49C79A;
L_49C79A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49C7F0;
    goto L_49C79E;
L_49C79E:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C7F0;
    goto L_49C7A5;
L_49C7A5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C7D2u; SPILL(); f_4FF5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49C7ECu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C7F0:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_49C7F5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C7FCu; SPILL(); f_494E60(c); RELOAD();
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49C80Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C80F:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFu);
    esp -= 4; M32(esp) = 0x49C81Cu; SPILL(); f_500CA0(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49C7F5;
    goto L_49C825;
L_49C825:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) | (uint32_t)0x2u), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49C83Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49C840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x410u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), edx, &f);
    if (!f.zf) goto L_49C958;
    goto L_49C874;
L_49C874:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49C8A4;
    goto L_49C89E;
L_49C89E:
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(edx));
L_49C8A4:
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x88u)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.cf) { eax = (uint32_t)(edi); }
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x94u)), &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49C8D9;
    goto L_49C8C8;
L_49C8C8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    ecx = (uint32_t)((uint32_t)0x400u);
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
L_49C8D9:
    (void)sub32(ebx, ecx, &f);
    eax = (uint32_t)(ebx);
    if (!f.cf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x49C8FFu; SPILL(); f_500D80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49C8A4;
    goto L_49C90C;
L_49C90C:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49C916;
    goto L_49C910;
L_49C910:
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(edx));
L_49C916:
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x88u)), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x94u)), &f));
    if (f.zf) goto L_49C92C;
    goto L_49C924;
L_49C924:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(sub32(TL32((uint32_t)(ecx)), ebx, &f)));
L_49C92C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49C938;
    goto L_49C930;
L_49C930:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ecx), (uint32_t)(sub32(TL32((uint32_t)(ecx)), edi, &f)));
L_49C938:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49C941u; SPILL(); f_494E60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49C954u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49C958:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x5C8D58u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49C972u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49C980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49C980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2B4u)));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_49CB7E;
    goto L_49C9A1;
L_49C9A1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.cf) goto L_49C9B1;
    goto L_49C9AF;
L_49C9AF:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_49C9B1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49C9BFu; SPILL(); f_49C6D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_49CB6A;
    goto L_49C9C9;
L_49C9C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49C9F3u; SPILL(); f_49C840(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49CB4D;
    goto L_49CA01;
L_49CA01:
    ecx = (uint32_t)((uint32_t)(edi + 0x84u));
    esp -= 4; M32(esp) = 0x49CA0Cu; SPILL(); f_500C00(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49CB2B;
    goto L_49CA16;
L_49CA16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49CA28u; SPILL(); f_4974C0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49CB00;
    goto L_49CA35;
L_49CA35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49CA44u; SPILL(); f_567AD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    eax = (uint32_t)((uint32_t)(esi + ebx));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49CA69u; SPILL(); f_49C840(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49CAC0;
    goto L_49CA73;
L_49CA73:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f);
    if (!f.zf) goto L_49CAB9;
    goto L_49CA7D;
L_49CA7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS8((uint32_t)(ecx + ebx), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49CA9A;
    goto L_49CA8A;
L_49CA8A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x2D0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49CA97u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_49CA9A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)(ecx));
    goto L_49CACD;
L_49CAB9:
    esi = (uint32_t)((uint32_t)0xFFFFFFF9u);
    goto L_49CACA;
L_49CAC0:
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (uint32_t)((uint32_t)0xFFFFFFF9u);
    if (f.zf) { esi = (uint32_t)(eax); }
L_49CACA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_49CACD:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49CAD4u; SPILL(); f_497630(c); RELOAD();
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49CB57;
    goto L_49CAD9;
L_49CAD9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_49CB57;
    goto L_49CAE1;
L_49CAE1:
    edx = (uint32_t)((uint32_t)0x5C8D24u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49CAEDu; SPILL(); f_497240(c); RELOAD();
    eax = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CB00:
    (void)sub32(TL32((uint32_t)(edi + 0x9Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    if (!f.zf) goto L_49CB57;
    goto L_49CB0E;
L_49CB0E:
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)((uint32_t)0x5C83BCu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CB2B:
    edx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x49CB35u; SPILL(); f_494E60(c); RELOAD();
    esi = (uint32_t)((uint32_t)0xFFFFFFF9u);
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CB4D:
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (uint32_t)((uint32_t)0xFFFFFFF9u);
    if (f.zf) { esi = (uint32_t)(eax); }
L_49CB57:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CB6A:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)0xFFFFFFF9u);
    if (f.zf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CB7E:
    (void)sub32(TL32((uint32_t)(edi + 0x9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49CB91;
    goto L_49CB87;
L_49CB87:
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)((uint32_t)0x5C83BCu));
L_49CB91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFCu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49CBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49CBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x400u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x120u)), &f);
    if (!f.zf) goto L_49CC97;
    goto L_49CBC1;
L_49CBC1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
L_49CBD4:
    (void)sub32(TL32((uint32_t)(esi + 0x88u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49CC18;
    goto L_49CBDD;
L_49CBDD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(eax); }
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49CC0C;
    goto L_49CBEF;
L_49CBEF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49CCAB;
    goto L_49CBFA;
L_49CBFA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49CBFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CC09u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49CC0C:
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(edi));
L_49CC18:
    (void)sub32(TL32((uint32_t)(esi + 0x94u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49CC39;
    goto L_49CC21;
L_49CC21:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ecx));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_49CC39:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_49CC4F;
    goto L_49CC42;
L_49CC42:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), edx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)((uint32_t)(edx*2 + 0x2u));
L_49CC4F:
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    esp -= 4; M32(esp) = 0x49CC5Au; SPILL(); f_500D80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49CC77;
    goto L_49CC63;
L_49CC63:
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_49CBD4;
    goto L_49CC6B;
L_49CC6B:
    (void)sub32(TL32((uint32_t)(esi + 0x94u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_49CBD4;
    goto L_49CC77;
L_49CC77:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x49CC90u; SPILL(); f_494E60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CC97:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x5C8D58u));
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CCAB:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CCB7u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49CCB7u);
    { SPILL(); rt_call(c, 0x49CCB8u); return; }
}

void f_49CCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49CCC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49CE6F;
    goto L_49CCE8;
L_49CCE8:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49CCF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CCFDu; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CD08u; SPILL(); f_49C520(c); RELOAD();
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_49CE57;
    goto L_49CD36;
L_49CD36:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_49CE63;
    goto L_49CD63;
L_49CD63:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    ebx = (uint32_t)(((uint8_t)(ebx >> 8)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS8((uint32_t)(esi + 0x154u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    TS8((uint32_t)(esi + 0x150u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS8((uint32_t)(esi + 0x153u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(esi + 0x284u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x2A4u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_49CDE8;
    goto L_49CDC3;
L_49CDC3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_49CDDF;
    goto L_49CDC8;
L_49CDC8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_49CDD6;
    goto L_49CDCD;
L_49CDCD:
    TS8((uint32_t)(esi + 0x157u), (uint8_t)((uint8_t)0x1u));
    goto L_49CDEF;
L_49CDD6:
    TS8((uint32_t)(esi + 0x157u), (uint8_t)((uint8_t)0x4u));
    goto L_49CDEF;
L_49CDDF:
    TS8((uint32_t)(esi + 0x157u), (uint8_t)((uint8_t)0x2u));
    goto L_49CDEF;
L_49CDE8:
    TS8((uint32_t)(esi + 0x157u), (uint8_t)((uint8_t)0x3u));
L_49CDEF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x157u)));
    ebx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(esi + 0x156u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_49CE15;
    goto L_49CE0D;
L_49CE0D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_49CE1E;
L_49CE15:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_49CE1E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CE3Eu; SPILL(); f_4A1760(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49CE53u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CE57:
    edx = (uint32_t)((uint32_t)0x5C8CE4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CE63u; SPILL(); f_496FD0(c); RELOAD();
L_49CE63:
    edx = (uint32_t)((uint32_t)0x5C8CE4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CE6Fu; SPILL(); f_496FD0(c); RELOAD();
L_49CE6F:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49CE7Bu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49CE7Bu);
    { SPILL(); rt_call(c, 0x49CE7Cu); return; }
}

void f_49CE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49CE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6E8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFF918u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_49CEB6;
    goto L_49CEAC;
L_49CEAC:
    esi = (uint32_t)((uint32_t)0x5C8D3Cu);
    goto L_49CFD9;
L_49CEB6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49CEC4;
    goto L_49CEBA;
L_49CEBA:
    esi = (uint32_t)((uint32_t)0x5C8D88u);
    goto L_49CFD9;
L_49CEC4:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x153u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_49CED7;
    goto L_49CECD;
L_49CECD:
    esi = (uint32_t)((uint32_t)0x5C8D98u);
    goto L_49CFD9;
L_49CED7:
    (void)sub32(ebx, (uint32_t)0x300u, &f);
    if ((!f.cf && !f.zf)) goto L_49CFD4;
    goto L_49CEE3;
L_49CEE3:
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    ecx = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (!f.zf) goto L_49CFD4;
    goto L_49CEF9;
L_49CEF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x153u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_49CF1D;
    goto L_49CF03;
L_49CF03:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x100u)) & (uint32_t)0x4000020u), &f);
    if (f.zf) goto L_49CF19;
    goto L_49CF0F;
L_49CF0F:
    esi = (uint32_t)((uint32_t)0x5C8D88u);
    goto L_49CFD9;
L_49CF19:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49CF2C;
    goto L_49CF1D;
L_49CF1D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x154u)));
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    goto L_49CF31;
L_49CF2C:
    esi = (uint32_t)((uint32_t)0x100u);
L_49CF31:
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(edi);
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(esi); }
    M32((uint32_t)(ebp + 0xFFFFF91Cu)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC24u));
    esp -= 4; M32(esp) = 0x49CF50u; SPILL(); f_49C430(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0x153u)), (uint8_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49CF68u; SPILL(); f_49C520(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF91Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49CFA2;
    goto L_49CF75;
L_49CF75:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC24u));
    edx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFF925u));
L_49CF83:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x3u));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)((uint32_t)(esi + 0x3u));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    TS8((uint32_t)(esi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49CF83;
    goto L_49CFA2;
L_49CFA2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF918u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF924u));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x74u)) | (uint32_t)0x2u), &f)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49CFBBu; SPILL(); f_4A1BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49CFD0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49CFD4:
    esi = (uint32_t)((uint32_t)0x5C6C70u);
L_49CFD9:
    (void)sub8(TL8((uint32_t)(edi + 0x153u)), (uint8_t)0x3u, &f);
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49D02A;
    goto L_49CFE6;
L_49CFE6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49CFEDu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49D03D;
    goto L_49CFFB;
L_49CFFB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49D007u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49D017u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D026u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D02A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49D031u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49D03Du; SPILL(); f_4971A0(c); RELOAD();
L_49D03D:
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D044u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D044u);
    { SPILL(); rt_call(c, 0x49D045u); return; }
}

void f_49D050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x18u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_49D09C;
    goto L_49D071;
L_49D071:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_49D0BF;
    goto L_49D07C;
L_49D07C:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49D08Cu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D09Cu; SPILL(); f_497000(c); RELOAD();
L_49D09C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49D0A8u; SPILL(); f_49C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D0BBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D0BF:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49D0C9u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D0C9u);
    { SPILL(); rt_call(c, 0x49D0CAu); return; }
}

void f_49D0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49D118;
    goto L_49D0EF;
L_49D0EF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D1CE;
    goto L_49D0FA;
L_49D0FA:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49D106u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D115u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49D118:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D123u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49D186;
    goto L_49D12A;
L_49D12A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF22u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_49D198;
    goto L_49D15B;
L_49D15B:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_49D1DA;
    goto L_49D166;
L_49D166:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49D176u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D186u; SPILL(); f_497000(c); RELOAD();
L_49D186:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D194u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D198:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49D1AA;
    goto L_49D19C;
L_49D19C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49D1AA;
    goto L_49D1A0;
L_49D1A0:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x10Cu), (uint32_t)(ecx));
L_49D1AA:
    (void)sub32(TL32((uint32_t)(esi + 0x1B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49D1B9;
    goto L_49D1B3;
L_49D1B3:
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(ecx));
L_49D1B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D1CAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D1CE:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D1DAu; SPILL(); f_496FD0(c); RELOAD();
L_49D1DA:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49D1E4u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D1E4u);
    { SPILL(); rt_call(c, 0x49D1E5u); return; }
}

void f_49D1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49D224;
    goto L_49D21B;
L_49D21B:
    edi = (uint32_t)((uint32_t)0x3u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    goto L_49D231;
L_49D224:
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x157u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x154u)));
L_49D231:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_49D286;
    goto L_49D238;
L_49D238:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D241u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49D39E;
    goto L_49D253;
L_49D253:
    { uint32_t v_ = 0x5C8D6Cu; esp -= 4; M32(esp) = v_; }
L_49D258:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49D263u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D273u; SPILL(); f_497000(c); RELOAD();
L_49D273:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D282u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D286:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFF22u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFF21u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D3B2;
    goto L_49D2A9;
L_49D2A9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49D2B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D2C2u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D2CDu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49D273;
    goto L_49D2D4;
L_49D2D4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49D2F4;
    goto L_49D2D8;
L_49D2D8:
L_49D2E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFF20u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_49D32F;
    goto L_49D2EB;
L_49D2EB:
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_49D32F;
    goto L_49D2EF;
L_49D2EF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_49D2E0;
    goto L_49D2F4;
L_49D2F4:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x153u)) & (uint8_t)0x2u), &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x1D0u));
    if (f.zf) goto L_49D344;
    goto L_49D303;
L_49D303:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF20u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF21u)));
    TS8((uint32_t)(esi + 0x1D1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF22u)));
    TS8((uint32_t)(esi + 0x1D2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    goto L_49D365;
L_49D32F:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_49D3A8;
    goto L_49D33A;
L_49D33A:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    goto L_49D258;
L_49D344:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF20u)));
    TS8((uint32_t)(esi + 0x1D3u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1D1u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1D2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF21u)));
L_49D365:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    TS8((uint32_t)(esi + 0x1D4u), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49D388;
    goto L_49D375;
L_49D375:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49D388;
    goto L_49D379;
L_49D379:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x8u)) | (uint32_t)0x2u), &f)));
    TS32((uint32_t)(edx + 0x6Cu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + 0x70u), (uint8_t)(((uint8_t)eax)));
L_49D388:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D39Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D39E:
    edx = (uint32_t)((uint32_t)0x5C8D6Cu);
    esp -= 4; M32(esp) = 0x49D3A8u; SPILL(); f_4971A0(c); RELOAD();
L_49D3A8:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49D3B2u; SPILL(); f_4971A0(c); RELOAD();
L_49D3B2:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D3BEu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D3BEu);
    { SPILL(); rt_call(c, 0x49D3BFu); return; }
}

void f_49D3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x138u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49D417;
    goto L_49D3F4;
L_49D3F4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D74C;
    goto L_49D3FF;
L_49D3FF:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49D408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D414u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49D417:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D422u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D43A;
    goto L_49D429;
L_49D429:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D436u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D43A:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD9u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDAu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDBu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    if (!f.sf) goto L_49D472;
    goto L_49D45B;
L_49D45B:
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D466;
    goto L_49D462;
L_49D462:
    ecx = (uint32_t)(neg32(ecx, &f));
    goto L_49D472;
L_49D466:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(logic32(0, &f));
L_49D472:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDDu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFDEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    if (!f.sf) goto L_49D4B2;
    goto L_49D49B;
L_49D49B:
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D4A6;
    goto L_49D4A2;
L_49D4A2:
    edx = (uint32_t)(neg32(edx, &f));
    goto L_49D4B2;
L_49D4A6:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32(0, &f));
L_49D4B2:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE1u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint8_t)(ebx >> 8)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE3u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(edx);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    if (!f.sf) goto L_49D4F2;
    goto L_49D4DB;
L_49D4DB:
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D4E6;
    goto L_49D4E2;
L_49D4E2:
    esi = (uint32_t)(neg32(esi, &f));
    goto L_49D4F2;
L_49D4E6:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
L_49D4F2:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE5u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint8_t)(ebx >> 8)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE7u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    if (!f.sf) goto L_49D532;
    goto L_49D51B;
L_49D51B:
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D526;
    goto L_49D522;
L_49D522:
    edi = (uint32_t)(neg32(edi, &f));
    goto L_49D532;
L_49D526:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32(0, &f));
L_49D532:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE9u)));
    ebx = (uint32_t)(((uint8_t)(ebx >> 8)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(edi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEBu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    if (!f.sf) goto L_49D571;
    goto L_49D55A;
L_49D55A:
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D565;
    goto L_49D561;
L_49D561:
    ebx = (uint32_t)(neg32(ebx, &f));
    goto L_49D571;
L_49D565:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32(0, &f));
L_49D571:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEBu)));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEDu)));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEFu)));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ebx);
    if (!f.sf) goto L_49D5D9;
    goto L_49D5BC;
L_49D5BC:
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D5C7;
    goto L_49D5C3;
L_49D5C3:
    eax = (uint32_t)(neg32(eax, &f));
    goto L_49D5D3;
L_49D5C7:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
L_49D5D3:
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
L_49D5D9:
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEFu)));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEFCu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEFCu)), (uint8_t)0x8u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEFCu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF3u)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEFCu)), (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEFCu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    if (!f.sf) goto L_49D641;
    goto L_49D624;
L_49D624:
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D62F;
    goto L_49D62B;
L_49D62B:
    eax = (uint32_t)(neg32(eax, &f));
    goto L_49D63B;
L_49D62F:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
L_49D63B:
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(eax);
L_49D641:
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF3u)));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    if (!f.sf) goto L_49D693;
    goto L_49D68A;
L_49D68A:
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    if (f.sf) goto L_49D708;
    goto L_49D691;
L_49D691:
    eax = (uint32_t)(neg32(eax, &f));
L_49D693:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_49D708;
    goto L_49D6A2;
L_49D6A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D6C7u; SPILL(); f_4A1420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) & (uint32_t)0x10000u), &f);
    if (!f.zf) goto L_49D6F2;
    goto L_49D6D6;
L_49D6D6:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFED0u)));
    memcpy(MEM + (uint32_t)(esi + 0x184u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEE0u)));
    memcpy(MEM + (uint32_t)(esi + 0x194u), &c->xmm[0], 16);
L_49D6F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D704u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D708:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49D758;
    goto L_49D719;
L_49D719:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    esp -= 4; M32(esp) = 0x49D729u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D739u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D748u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D74C:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D758u; SPILL(); f_496FD0(c); RELOAD();
L_49D758:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49D762u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D762u);
    { SPILL(); rt_call(c, 0x49D763u); return; }
}

void f_49D770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49D7B8;
    goto L_49D78F;
L_49D78F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D85E;
    goto L_49D79A;
L_49D79A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF23u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49D7A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF23u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D7B5u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49D7B8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D7C3u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49D803;
    goto L_49D7CA;
L_49D7CA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_49D815;
    goto L_49D7D4;
L_49D7D4:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_49D86A;
    goto L_49D7E3;
L_49D7E3:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49D7F3u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D803u; SPILL(); f_497000(c); RELOAD();
L_49D803:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D811u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D815:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49D82D;
    goto L_49D819;
L_49D819:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49D82D;
    goto L_49D81D;
L_49D81D:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x800u), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    TS32((uint32_t)(edi + 0x110u), (uint32_t)(eax));
L_49D82D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x100u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_49D83F;
    goto L_49D836;
L_49D836:
    (void)sub32(TL32((uint32_t)(esi + 0x1B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49D849;
    goto L_49D83F;
L_49D83F:
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)((uint32_t)0xB18Fu));
L_49D849:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49D85Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D85E:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49D86Au; SPILL(); f_496FD0(c); RELOAD();
L_49D86A:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49D874u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49D874u);
    { SPILL(); rt_call(c, 0x49D875u); return; }
}

void f_49D880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49D880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x628u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x51u);
    M32((uint32_t)(ebp + 0xFFFFF9E4u)) = (uint32_t)(ecx);
    (void)sub32(esi, edi, &f);
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFF9E0u)) = (uint32_t)(eax);
    if (f.cf) { edi = (uint32_t)(esi); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49D8E2;
    goto L_49D8C1;
L_49D8C1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DD53;
    goto L_49D8CC;
L_49D8CC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49D8D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D8DFu; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49D8E2:
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if (!f.cf) goto L_49D93C;
    goto L_49D8EC;
L_49D8EC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D8F7u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49DD5F;
    goto L_49D909;
L_49D909:
    { uint32_t v_ = 0x5C83E0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x49D919u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
L_49D922:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D929u; SPILL(); f_497000(c); RELOAD();
L_49D929:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49D938u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49D93C:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF9ECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFAAu));
    ecx = (uint32_t)((uint32_t)(esi + 0x3u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF9E8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9ECu)));
L_49D960:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49D9C7;
    goto L_49D964;
L_49D964:
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49D9C7;
    goto L_49D96A;
L_49D96A:
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_49D9C6;
    goto L_49D96E;
L_49D96E:
    (void)sub8(M8((uint32_t)(ebp + edx + 0xFFFFFFA8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49D9C6;
    goto L_49D975;
L_49D975:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_49D9C1;
    goto L_49D97C;
L_49D97C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9E8u)));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49D9C1;
    goto L_49D988;
L_49D988:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_49D9BC;
    goto L_49D98C;
L_49D98C:
    (void)sub8(M8((uint32_t)(ebp + ecx + 0xFFFFFFA8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49D9BC;
    goto L_49D993;
L_49D993:
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_49D9B7;
    goto L_49D99A;
L_49D99A:
    (void)sub8(M8((uint32_t)(ebp + esi + 0xFFFFFFACu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49D9B7;
    goto L_49D9A1;
L_49D9A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9ECu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    (void)sub32(edx, (uint32_t)0x51u, &f);
    if (f.cf) goto L_49D960;
    goto L_49D9B5;
L_49D9B5:
    goto L_49D9C7;
L_49D9B7:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    goto L_49D9C7;
L_49D9BC:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    goto L_49D9C7;
L_49D9C1:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_49D9C7;
L_49D9C6:
    esi = (uint32_t)(inc32(esi, &f));
L_49D9C7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x4Eu, &f);
    if ((!f.cf && !f.zf)) goto L_49DD04;
    goto L_49D9D3;
L_49D9D3:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFF9E8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_49DCFD;
    goto L_49D9E4;
L_49D9E4:
    (void)sub8(M8((uint32_t)(ebp + esi + 0xFFFFFFA9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49DCFD;
    goto L_49D9EF;
L_49D9EF:
    edx = (uint32_t)((uint32_t)0x69434350u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49D9FBu; SPILL(); f_49C6D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49DCEF;
    goto L_49DA03;
L_49DA03:
    { uint32_t v_ = 0x84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49DA15u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFF9F0u)) = (uint32_t)((uint32_t)0x84u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFAAu));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F8u));
    TS32((uint32_t)(ebx + 0x84u), (uint32_t)(eax));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F0u));
    TS32((uint32_t)(ebx + 0x88u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DA5Au; SPILL(); f_49CBA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49DCCB;
    goto L_49DA6A;
L_49DA6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF22u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF9DCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49DAA4u; SPILL(); f_495610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DCC6;
    goto L_49DAAF;
L_49DAAF:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x153u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49DAC9u; SPILL(); f_495670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DCC6;
    goto L_49DAD4;
L_49DAD4:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFF9F0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DB02u; SPILL(); f_49C630(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFF9ECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DCBC;
    goto L_49DB10;
L_49DB10:
    edi = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)((uint32_t)0x21u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9F0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x84u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFF9D8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF9F0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DB58u; SPILL(); f_49CBA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49DCCB;
    goto L_49DB68;
L_49DB68:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFF9ECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9DCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DB7Fu; SPILL(); f_495990(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DCC6;
    goto L_49DB8A;
L_49DB8A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9ECu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F8u));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0xBu, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFF9D8u)), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x84u, &f));
    M32((uint32_t)(ebp + 0xFFFFF9F0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF9F0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DBC8u; SPILL(); f_49CBA0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49DBEA;
    goto L_49DBD2;
L_49DBD2:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    if (!f.zf) goto L_49DBEA;
    goto L_49DBDB;
L_49DBDB:
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)((uint32_t)0x5C8D24u);
    goto L_49DCDA;
L_49DBEA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF9F0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_49DCCE;
    goto L_49DBF7;
L_49DBF7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49DC07;
    goto L_49DBFB;
L_49DBFB:
    edx = (uint32_t)((uint32_t)0x5C8D24u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DC07u; SPILL(); f_4971E0(c); RELOAD();
L_49DC07:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DC12u; SPILL(); f_49C520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9E4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFF9E0u)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DC90;
    goto L_49DC29;
L_49DC29:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DC36u; SPILL(); f_494730(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9E8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DC46u; SPILL(); f_4974C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9E4u)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DCB0;
    goto L_49DC53;
L_49DC53:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFF9E8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49DC63u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9E4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9ECu)));
    TS32((uint32_t)(ebx + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xC8u)) | (uint32_t)0x10u), &f)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
L_49DC90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49DCACu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49DCB0:
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)((uint32_t)0x5C8D78u);
    goto L_49DCDA;
L_49DCBC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x5C8D78u);
    goto L_49DCD4;
L_49DCC6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_49DCDA;
L_49DCCB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_49DCCE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
L_49DCD4:
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)(eax);
L_49DCDA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF9E0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_49DD20;
    goto L_49DCED;
L_49DCED:
    goto L_49DD12;
L_49DCEF:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)(edi);
    goto L_49DD0F;
L_49DCFD:
    eax = (uint32_t)((uint32_t)0x5C8DF0u);
    goto L_49DD09;
L_49DD04:
    eax = (uint32_t)((uint32_t)0x5C8E08u);
L_49DD09:
    M32((uint32_t)(ebp + 0xFFFFF9F4u)) = (uint32_t)(eax);
L_49DD0F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_49DD12:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DD1Du; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49DD20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9F4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49D929;
    goto L_49DD2E;
L_49DD2E:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_49DD69;
    goto L_49DD39;
L_49DD39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    esp -= 4; M32(esp) = 0x49DD45u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    goto L_49D922;
L_49DD53:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49DD5Fu; SPILL(); f_496FD0(c); RELOAD();
L_49DD5F:
    edx = (uint32_t)((uint32_t)0x5C83E0u);
    esp -= 4; M32(esp) = 0x49DD69u; SPILL(); f_4971A0(c); RELOAD();
L_49DD69:
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49DD70u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49DD70u);
    { SPILL(); rt_call(c, 0x49DD71u); return; }
}

void f_49DD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49DD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x100u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49DDFA;
    goto L_49DDB8;
L_49DDB8:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_49DDD5;
    goto L_49DDBD;
L_49DDBD:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2B0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49DDFA;
    goto L_49DDC9;
L_49DDC9:
    edx = (uint32_t)((uint32_t)0x5C8DB4u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49DDD5u; SPILL(); f_497000(c); RELOAD();
L_49DDD5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49DDE0u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x100u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x49DDF6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49DDFA:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49DE04u; SPILL(); f_49C630(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_49DE5D;
    goto L_49DE0E;
L_49DE0E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49DE18u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49E03D;
    goto L_49DE2A;
L_49DE2A:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    esp -= 4; M32(esp) = 0x49DE38u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
L_49DE3F:
    ecx = (uint32_t)(edi);
L_49DE41:
    esp -= 4; M32(esp) = 0x49DE46u; SPILL(); f_497000(c); RELOAD();
L_49DE46:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x100u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x49DE59u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49DE5D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E047;
    goto L_49DE68;
L_49DE68:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49DE6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49DE7Au; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49DE88u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49DE46;
    goto L_49DE8F;
L_49DE8F:
    edx = (uint32_t)(esi);
    TS8((uint32_t)(ebx + esi), (uint8_t)(((uint8_t)eax)));
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_49DE9E;
    goto L_49DE98;
L_49DE98:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49DE98;
    goto L_49DE9E;
L_49DE9E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_49E033;
    goto L_49DEA8;
L_49DEA8:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_49E033;
    goto L_49DEB5;
L_49DEB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + ebx));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx*4 + 0x6u));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49DEE9;
    goto L_49DEDF;
L_49DEDF:
    edx = (uint32_t)((uint32_t)0x5C8E54u);
    goto L_49DE41;
L_49DEE9:
    (void)sub32(ebx, (uint32_t)0x19999999u, &f);
    if ((f.cf || f.zf)) goto L_49DEFB;
    goto L_49DEF1;
L_49DEF1:
    edx = (uint32_t)((uint32_t)0x5C8E70u);
    goto L_49DE41;
L_49DEFB:
    edx = (uint32_t)((uint32_t)(ebx + ebx*4));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    esp -= 4; M32(esp) = 0x49DF09u; SPILL(); f_4975F0(c); RELOAD();
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49DF1B;
    goto L_49DF11;
L_49DF11:
    edx = (uint32_t)((uint32_t)0x5C8E14u);
    goto L_49DE3F;
L_49DF1B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_49DFC7;
    goto L_49DF23;
L_49DF23:
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    edi = (uint32_t)((uint32_t)0x100u);
L_49DF30:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_49DF5A;
    goto L_49DF37;
L_49DF37:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(edx + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    TS16((uint32_t)(edx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)eax)));
    goto L_49DFA3;
L_49DF5A:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFCu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    TS16((uint32_t)(edx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x7u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)ecx)));
L_49DFA3:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xAu, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_49DF30;
    goto L_49DFC3;
L_49DFC3:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_49DFC7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49DFE0u; SPILL(); f_4A2100(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E011;
    goto L_49DFF1;
L_49DFF1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49DFF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x100u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x49E00Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E011:
    esp -= 4; M32(esp) = 0x49E016u; SPILL(); f_574EF1(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x49E02Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E033:
    edx = (uint32_t)((uint32_t)0x5C8DD8u);
    goto L_49DE3F;
L_49E03D:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    esp -= 4; M32(esp) = 0x49E047u; SPILL(); f_4971A0(c); RELOAD();
L_49E047:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49E053u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E053u);
    { SPILL(); rt_call(c, 0x49E054u); return; }
}

void f_49E060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1E8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x153u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49E139;
    goto L_49E08A;
L_49E08A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_49E0E0;
    goto L_49E092;
L_49E092:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E09Bu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49E2B9;
    goto L_49E0AD;
L_49E0AD:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    esp -= 4; M32(esp) = 0x49E0BDu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E0CDu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E0DCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E0E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E2C3;
    goto L_49E0EB;
L_49E0EB:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E0F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE18u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E106u; SPILL(); f_494350(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x100u);
    TS16((uint32_t)(esi + 0x14Cu), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE18u)));
    edx = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    TS16((uint32_t)(esi + 0x1E8u), (uint16_t)(((uint16_t)edx)));
    goto L_49E215;
L_49E139:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49E1B7;
    goto L_49E13D;
L_49E13D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if (f.zf) goto L_49E158;
    goto L_49E147;
L_49E147:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E14Eu; SPILL(); f_49C520(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    goto L_49E29C;
L_49E158:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x49E162u; SPILL(); f_49C430(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)0x100u);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x14Cu), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    TS16((uint32_t)(esi + 0x1E2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    TS16((uint32_t)(esi + 0x1E4u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    TS16((uint32_t)(esi + 0x1E6u), (uint16_t)(((uint16_t)ecx)));
    goto L_49E215;
L_49E1B7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49E28B;
    goto L_49E1BF;
L_49E1BF:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_49E1DB;
    goto L_49E1C5;
L_49E1C5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E1D1u; SPILL(); f_49C520(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C8D88u);
    goto L_49E29C;
L_49E1DB:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_49E279;
    goto L_49E1ED;
L_49E1ED:
    (void)sub32(edi, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_49E279;
    goto L_49E1F9;
L_49E1F9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49E279;
    goto L_49E1FD;
L_49E1FD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E20Bu; SPILL(); f_49C430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + 0x14Cu), (uint16_t)(((uint16_t)edi)));
L_49E215:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E220u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E241;
    goto L_49E227;
L_49E227:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x14Cu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E23Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E241:
    eax = (uint32_t)((uint32_t)(esi + 0x1E0u));
    edx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E260u; SPILL(); f_4A2000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E275u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E279:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E284u; SPILL(); f_49C520(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    goto L_49E29C;
L_49E28B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E297u; SPILL(); f_49C520(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C8E38u);
L_49E29C:
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E2A6u; SPILL(); f_497240(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49E2B5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E2B9:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49E2C3u; SPILL(); f_4971A0(c); RELOAD();
L_49E2C3:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E2CFu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E2CFu);
    { SPILL(); f_49E2D0(c); return; }
}

void f_49E2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x153u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49E354;
    goto L_49E2F6;
L_49E2F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_49E34D;
    goto L_49E2FC;
L_49E2FC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E308u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49E57D;
    goto L_49E31A;
L_49E31A:
    { uint32_t v_ = 0x5C8D88u; esp -= 4; M32(esp) = v_; }
L_49E31F:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    esp -= 4; M32(esp) = 0x49E32Au; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E33Au; SPILL(); f_497000(c); RELOAD();
L_49E33A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E349u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E34D:
    edi = (uint32_t)((uint32_t)0x1u);
    goto L_49E35F;
L_49E354:
    edi = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x2u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x1u), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
L_49E35F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_49E388;
    goto L_49E366;
L_49E366:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E36Fu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49E587;
    goto L_49E381;
L_49E381:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    goto L_49E31F;
L_49E388:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E591;
    goto L_49E393;
L_49E393:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E39Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E3A6u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E3B1u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49E33A;
    goto L_49E3B8;
L_49E3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x153u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49E448;
    goto L_49E3C6;
L_49E3C6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFF10u)) = (uint8_t)(((uint8_t)ecx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49E434;
    goto L_49E3D3;
L_49E3D3:
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0x14u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_49E434;
    goto L_49E3DC;
L_49E3DC:
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_49E403;
    goto L_49E3E4;
L_49E3E4:
    edx = (uint32_t)((uint32_t)0x5C8EACu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E3F0u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E3FFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E403:
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x140u)), &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    M16((uint32_t)(ebp + 0xFFFFFF12u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    M16((uint32_t)(ebp + 0xFFFFFF14u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    M16((uint32_t)(ebp + 0xFFFFFF16u)) = (uint16_t)(((uint16_t)eax));
    goto L_49E546;
L_49E434:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFF12u)) = (uint16_t)(((uint16_t)eax));
    goto L_49E546;
L_49E448:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_49E4C1;
    goto L_49E44C;
L_49E44C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x154u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u))) << 8);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_49E48C;
    goto L_49E45A;
L_49E45A:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (!f.zf) goto L_49E46D;
    goto L_49E45E;
L_49E45E:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_49E48C;
    goto L_49E46D;
L_49E46D:
    edx = (uint32_t)((uint32_t)0x5C8EBCu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E479u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E488u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E48C:
    eax = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(((uint8_t)(ecx >> 8)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    eax = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFF10u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFF16u)) = (uint16_t)(((uint16_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFF14u)) = (uint16_t)(((uint16_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFF12u)) = (uint16_t)(((uint16_t)ecx));
    goto L_49E548;
L_49E4C1:
    (void)sub8(TL8((uint32_t)(esi + 0x154u)), (uint8_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u))) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    if ((!f.cf && !f.zf)) goto L_49E4FE;
    goto L_49E4D3;
L_49E4D3:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49E4DF;
    goto L_49E4D7;
L_49E4D7:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (!f.zf) goto L_49E4DF;
    goto L_49E4DB;
L_49E4DB:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_49E4FE;
    goto L_49E4DF;
L_49E4DF:
    edx = (uint32_t)((uint32_t)0x5C8E84u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E4EBu; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E4FAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E4FE:
    ecx = (uint32_t)(((uint8_t)eax));
    esi = (uint32_t)((uint32_t)0x100u);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M8((uint32_t)(ebp + 0xFFFFFF10u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    M16((uint32_t)(ebp + 0xFFFFFF12u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)(((uint8_t)(edx >> 8)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    M16((uint32_t)(ebp + 0xFFFFFF14u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)(((uint8_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFF16u)) = (uint16_t)(((uint16_t)ecx));
L_49E546:
    ecx = (uint32_t)(logic32(0, &f));
L_49E548:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49E567;
    goto L_49E54C;
L_49E54C:
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[0].q[1] = 0;
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) | (uint32_t)0x20u), &f)));
    M64((uint32_t)(ebx + 0x82u)) = c->xmm[0].q[0];
    TS16((uint32_t)(ebx + 0x8Au), (uint16_t)(((uint16_t)ecx)));
L_49E567:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49E579u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E57D:
    edx = (uint32_t)((uint32_t)0x5C8D88u);
    esp -= 4; M32(esp) = 0x49E587u; SPILL(); f_4971A0(c); RELOAD();
L_49E587:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49E591u; SPILL(); f_4971A0(c); RELOAD();
L_49E591:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E59Du; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E59Du);
    { SPILL(); rt_call(c, 0x49E59Eu); return; }
}

void f_49E5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49E5CA;
    goto L_49E5AB;
L_49E5AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E628;
    goto L_49E5B2;
L_49E5B2:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E5BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E5C7u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49E5CA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E5D5u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E5E1;
    goto L_49E5DC;
L_49E5DC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E5E1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49E620;
    goto L_49E5E5;
L_49E5E5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49E620;
    goto L_49E5EC;
L_49E5EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xAu)));
    TS8((uint32_t)(edx + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    TS8((uint32_t)(edx + 0x29u), (uint8_t)(((uint8_t)(eax >> 8))));
    TS8((uint32_t)(edx + 0x2Au), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(edx + 0x2Bu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_49E619;
    goto L_49E605;
L_49E605:
    edx = (uint32_t)((uint32_t)0x5C91B0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E611u; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E619:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x8u)) | (uint32_t)0x20000u), &f)));
L_49E620:
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E628:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E634u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E634u);
    { SPILL(); rt_call(c, 0x49E635u); return; }
}

void f_49E640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49E67F;
    goto L_49E65C;
L_49E65C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E72D;
    goto L_49E667;
L_49E667:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E670u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E67Cu; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49E67F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E68Au; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E6A3;
    goto L_49E691;
L_49E691:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E69Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E6A3:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49E718;
    goto L_49E6E5;
L_49E6E5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49E718;
    goto L_49E6E9;
L_49E6E9:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_49E708;
    goto L_49E6F1;
L_49E6F1:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_49E708;
    goto L_49E6F9;
L_49E6F9:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x40000u), &f)));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ecx));
    goto L_49E718;
L_49E708:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C91D4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E715u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49E718:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49E729u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E72D:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E739u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E739u);
    { SPILL(); rt_call(c, 0x49E73Au); return; }
}

void f_49E740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49E784;
    goto L_49E761;
L_49E761:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E8E6;
    goto L_49E76C;
L_49E76C:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E775u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49E781u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49E784:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49E78Fu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49E7A7;
    goto L_49E796;
L_49E796:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E7A3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E7A7:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE5u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE7u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE9u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEBu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEDu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x100u);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    ebx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    edi = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(add32(edi, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), ((uint16_t)eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    esi = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49E8B7u; SPILL(); f_4A1480(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3u);
    memcpy(MEM + (uint32_t)(esi + 0x184u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    memcpy(MEM + (uint32_t)(esi + 0x194u), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49E8E2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E8E6:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49E8F2u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49E8F2u);
    { SPILL(); rt_call(c, 0x49E8F3u); return; }
}


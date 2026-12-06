#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E89FE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E89FE3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE89FEFu; SPILL(); f_E84E10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950D0u)); esp -= 4; M32(esp) = 0xE89FFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9F630u), (uint32_t)(eax));
    TS32((uint32_t)(0xE9F62Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E8A00D;
    goto L_E8A008;
L_E8A008:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A00D:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A014(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A014:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE98830u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A020u; SPILL(); f_E8C9E0(c); RELOAD();
    esp -= 4; M32(esp) = 0xE8A025u; SPILL(); f_E8C756(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A031u; SPILL(); f_E89F2A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE8A041u; SPILL(); f_E8A04A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xE8A049u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8A04A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A04A:
    esp -= 4; M32(esp) = 0xE8A04Fu; SPILL(); f_E8C75F(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8A050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A050:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A05Du; SPILL(); f_E8A014(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_E8A090;
    goto L_E8A088;
L_E8A088:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_E8A230;
    goto L_E8A090;
L_E8A090:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_E8A0B4;
    goto L_E8A098;
L_E8A098:
    (void)sub32(TL32((uint32_t)(0xE9F63Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8A0B4;
    goto L_E8A0A1;
L_E8A0A1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_E8A0B4;
    goto L_E8A0AF;
L_E8A0AF:
    goto L_E8CBCF;
L_E8A0B4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8A0D0;
    goto L_E8A0BC;
L_E8A0BC:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A0F0;
    goto L_E8A0C7;
L_E8A0C7:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A1E0u)); goto L_dispatch; }
L_E8A0D0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_E8A0E8;
    goto L_E8A0DC;
L_E8A0DC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xE8A0F4u)); goto L_dispatch; }
L_E8A0E8:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8A1F0u)); goto L_dispatch; }
L_E8A0F0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8A174u)); goto L_dispatch; }
L_E8A104:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A0F0;
    goto L_E8A124;
L_E8A124:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A1E0u)); goto L_dispatch; }
L_E8A130:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A0F0;
    goto L_E8A14A;
L_E8A14A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A1E0u)); goto L_dispatch; }
L_E8A154:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A0F0;
    goto L_E8A168;
L_E8A168:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A1E0u)); goto L_dispatch; }
L_E8A194:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_E8A19C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_E8A1A4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_E8A1AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_E8A1B4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_E8A1BC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_E8A1C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_E8A1D7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A1E0u)); goto L_dispatch; }
L_E8A1F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A1F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A204:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A218:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A230:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8A264;
    goto L_E8A240;
L_E8A240:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A258;
    goto L_E8A24B;
L_E8A24B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A258:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8A32Cu)); goto L_dispatch; }
L_E8A264:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E8A27C;
    goto L_E8A270;
L_E8A270:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xE8A280u)); goto L_dispatch; }
L_E8A27C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A290:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A258;
    goto L_E8A2A6;
L_E8A2A6:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A2B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A258;
    goto L_E8A2D0;
L_E8A2D0:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A2DC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8A258;
    goto L_E8A302;
L_E8A302:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A373:
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8CBCF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8CC9E;
    goto L_E8CBDD;
L_E8CBDD:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_E8CC4C;
    goto L_E8CBE7;
L_E8CBE7:
    goto L_E8CBEF;
L_E8CBEF:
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
    if (!f.zf) goto L_E8CBEF;
    goto L_E8CC4C;
L_E8CC4C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8CC99;
    goto L_E8CC50;
L_E8CC50:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E8CC70;
    goto L_E8CC59;
L_E8CC59:
    ebx = (uint32_t)((uint32_t)(ebx));
L_E8CC5F:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E8CC5F;
    goto L_E8CC70;
L_E8CC70:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_E8CC99;
    goto L_E8CC75;
L_E8CC75:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8CC89;
    goto L_E8CC7C;
L_E8CC7C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CC7C;
    goto L_E8CC89;
L_E8CC89:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8CC99;
    goto L_E8CC90;
L_E8CC90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CC90;
    goto L_E8CC99;
L_E8CC99:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8CC9E:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8CCBA;
    goto L_E8CCB1;
L_E8CCB1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CCB1;
    goto L_E8CCBA;
L_E8CCBA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8CCCC;
    goto L_E8CCBF;
L_E8CCBF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8CCBF;
    goto L_E8CCCC;
L_E8CCCC:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8CBDD;
L_dispatch:
    switch (jt_) { case 0xE8A070u: goto L_E8A070; case 0xE8A088u: goto L_E8A088; case 0xE8A090u: goto L_E8A090; case 0xE8A098u: goto L_E8A098; case 0xE8A0A1u: goto L_E8A0A1; case 0xE8A0AFu: goto L_E8A0AF; case 0xE8A0B4u: goto L_E8A0B4; case 0xE8A0BCu: goto L_E8A0BC; case 0xE8A0C7u: goto L_E8A0C7; case 0xE8A0D0u: goto L_E8A0D0; case 0xE8A0DCu: goto L_E8A0DC; case 0xE8A0E8u: goto L_E8A0E8; case 0xE8A0F0u: goto L_E8A0F0; case 0xE8A104u: goto L_E8A104; case 0xE8A124u: goto L_E8A124; case 0xE8A130u: goto L_E8A130; case 0xE8A14Au: goto L_E8A14A; case 0xE8A154u: goto L_E8A154; case 0xE8A168u: goto L_E8A168; case 0xE8A194u: goto L_E8A194; case 0xE8A19Cu: goto L_E8A19C; case 0xE8A1A4u: goto L_E8A1A4; case 0xE8A1ACu: goto L_E8A1AC; case 0xE8A1B4u: goto L_E8A1B4; case 0xE8A1BCu: goto L_E8A1BC; case 0xE8A1C4u: goto L_E8A1C4; case 0xE8A1D7u: goto L_E8A1D7; case 0xE8A1F0u: goto L_E8A1F0; case 0xE8A1F8u: goto L_E8A1F8; case 0xE8A204u: goto L_E8A204; case 0xE8A218u: goto L_E8A218; case 0xE8A230u: goto L_E8A230; case 0xE8A240u: goto L_E8A240; case 0xE8A24Bu: goto L_E8A24B; case 0xE8A258u: goto L_E8A258; case 0xE8A264u: goto L_E8A264; case 0xE8A270u: goto L_E8A270; case 0xE8A27Cu: goto L_E8A27C; case 0xE8A290u: goto L_E8A290; case 0xE8A2A6u: goto L_E8A2A6; case 0xE8A2B4u: goto L_E8A2B4; case 0xE8A2D0u: goto L_E8A2D0; case 0xE8A2DCu: goto L_E8A2DC; case 0xE8A302u: goto L_E8A302; case 0xE8A373u: goto L_E8A373; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; case 0xE8CBCFu: goto L_E8CBCF; case 0xE8CBDDu: goto L_E8CBDD; case 0xE8CBE7u: goto L_E8CBE7; case 0xE8CBEFu: goto L_E8CBEF; case 0xE8CC4Cu: goto L_E8CC4C; case 0xE8CC50u: goto L_E8CC50; case 0xE8CC59u: goto L_E8CC59; case 0xE8CC5Fu: goto L_E8CC5F; case 0xE8CC70u: goto L_E8CC70; case 0xE8CC75u: goto L_E8CC75; case 0xE8CC7Cu: goto L_E8CC7C; case 0xE8CC89u: goto L_E8CC89; case 0xE8CC90u: goto L_E8CC90; case 0xE8CC99u: goto L_E8CC99; case 0xE8CC9Eu: goto L_E8CC9E; case 0xE8CCB1u: goto L_E8CCB1; case 0xE8CCBAu: goto L_E8CCBA; case 0xE8CCBFu: goto L_E8CCBF; case 0xE8CCCCu: goto L_E8CCCC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A338(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A338:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A338u: goto L_E8A338; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A340:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A340u: goto L_E8A340; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A348(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A348:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A348u: goto L_E8A348; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A350:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A350u: goto L_E8A350; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A358(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A358:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A358u: goto L_E8A358; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A360:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8A37Cu)); goto L_dispatch; }
L_E8A38C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A394:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8A3B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8A360u: goto L_E8A360; case 0xE8A38Cu: goto L_E8A38C; case 0xE8A394u: goto L_E8A394; case 0xE8A3A4u: goto L_E8A3A4; case 0xE8A3B8u: goto L_E8A3B8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A3D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A3D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (!f.zf) goto L_E8A402;
    goto L_E8A3ED;
L_E8A3ED:
    esp -= 4; M32(esp) = 0xE8A3F2u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE8A3FDu; SPILL(); f_E8A64B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8A47A;
L_E8A402:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8A426;
    goto L_E8A40D;
L_E8A40D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E8A426;
    goto L_E8A411;
L_E8A411:
    esp -= 4; M32(esp) = 0xE8A416u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE8A421u; SPILL(); f_E8A64B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E8A479;
L_E8A426:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_E8A435;
    goto L_E8A432;
L_E8A432:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_E8A435:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE8A454u; SPILL(); f_E8CECB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8A479;
    goto L_E8A45D;
L_E8A45D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_E8A46A;
    goto L_E8A462;
L_E8A462:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_E8A477;
L_E8A46A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A475u; SPILL(); f_E8CCD2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8A477:
    eax = (uint32_t)(edi);
L_E8A479:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E8A47A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8A47D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A47D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A495u; SPILL(); f_E8A3D1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A49A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A49A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0xE9D834u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A4A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A4A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8A4CF;
    goto L_E8A4C8;
L_E8A4C8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A4CEu; SPILL(); f_E8DB5E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8A4CF:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A4E6u; SPILL(); f_E89EB0(c); RELOAD();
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
    { uint32_t t_ = TL32((uint32_t)(0xE950DCu)); esp -= 4; M32(esp) = 0xE8A599u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE950D8u)); esp -= 4; M32(esp) = 0xE8A5A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950D4u)); esp -= 4; M32(esp) = 0xE8A5B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A5C4;
    goto L_E8A5B4;
L_E8A5B4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8A5C4;
    goto L_E8A5B8;
L_E8A5B8:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8A5C4;
    goto L_E8A5BD;
L_E8A5BD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A5C3u; SPILL(); f_E8DB5E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8A5C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE8A5D0u; SPILL(); f_E89D64(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8A5D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A5D2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9D834u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950CCu)); esp -= 4; M32(esp) = 0xE8A5E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0xE950D0u)); esp -= 4; M32(esp) = 0xE8A5EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9D834u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A5F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A5F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xC0000417u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A60Bu; SPILL(); f_E8A4A9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950E4u)); esp -= 4; M32(esp) = 0xE8A615u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950E0u)); esp -= 4; M32(esp) = 0xE8A61Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E8A61C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A61C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A61E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A61E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = TL32((uint32_t)(0xE9D834u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950CCu)); esp -= 4; M32(esp) = 0xE8A62Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A636;
    goto L_E8A633;
L_E8A633:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_E8A636:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A64Au; SPILL(); f_E8A5F9(c); RELOAD();
    SPILL(); rt_int3(c, 0xE8A64Au);
    { SPILL(); f_E8A64B(c); return; }
L_dispatch:
    switch (jt_) { case 0xE8A61Eu: goto L_E8A61E; case 0xE8A633u: goto L_E8A633; case 0xE8A636u: goto L_E8A636; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E8A64B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A64B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A657u; SPILL(); f_E8A61E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_E8A65B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A65B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE98850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A667u; SPILL(); f_E8C9E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E8A6E9;
    goto L_E8A66F;
L_E8A66F:
    esp -= 4; M32(esp) = 0xE8A674u; SPILL(); f_E84E80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A67F;
    goto L_E8A678;
L_E8A678:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8A7B7;
L_E8A67F:
    esp -= 4; M32(esp) = 0xE8A684u; SPILL(); f_E8DECD(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A68F;
    goto L_E8A688;
L_E8A688:
    esp -= 4; M32(esp) = 0xE8A68Du; SPILL(); f_E84E90(c); RELOAD();
    goto L_E8A678;
L_E8A68F:
    esp -= 4; M32(esp) = 0xE8A694u; SPILL(); f_E8E6A8(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0xE95074u)); esp -= 4; M32(esp) = 0xE8A69Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xE9F640u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE8A6A4u; SPILL(); f_E8E611(c); RELOAD();
    TS32((uint32_t)(0xE9D83Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE8A6AEu; SPILL(); f_E8E048(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_E8A6B9;
    goto L_E8A6B2;
L_E8A6B2:
    esp -= 4; M32(esp) = 0xE8A6B7u; SPILL(); f_E8DBAC(c); RELOAD();
    goto L_E8A688;
L_E8A6B9:
    esp -= 4; M32(esp) = 0xE8A6BEu; SPILL(); f_E8E556(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E8A6E2;
    goto L_E8A6C2;
L_E8A6C2:
    esp -= 4; M32(esp) = 0xE8A6C7u; SPILL(); f_E8E2E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E8A6E2;
    goto L_E8A6CB;
L_E8A6CB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A6D2u; SPILL(); f_E8C7BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A6E2;
    goto L_E8A6D7;
L_E8A6D7:
    TS32((uint32_t)(0xE9D838u), (uint32_t)(inc32(TL32((uint32_t)(0xE9D838u)), &f)));
    goto L_E8A7B4;
L_E8A6E2:
    esp -= 4; M32(esp) = 0xE8A6E7u; SPILL(); f_E8E28D(c); RELOAD();
    goto L_E8A6B2;
L_E8A6E9:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_E8A74A;
    goto L_E8A6EF;
L_E8A6EF:
    (void)sub32(TL32((uint32_t)(0xE9D838u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8A678;
    goto L_E8A6F7;
L_E8A6F7:
    TS32((uint32_t)(0xE9D838u), (uint32_t)(dec32(TL32((uint32_t)(0xE9D838u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0xE9E1D8u)), edi, &f);
    if (!f.zf) goto L_E8A70D;
    goto L_E8A708;
L_E8A708:
    esp -= 4; M32(esp) = 0xE8A70Du; SPILL(); f_E8C9AC(c); RELOAD();
L_E8A70D:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_E8A721;
    goto L_E8A712;
L_E8A712:
    esp -= 4; M32(esp) = 0xE8A717u; SPILL(); f_E8E28D(c); RELOAD();
    esp -= 4; M32(esp) = 0xE8A71Cu; SPILL(); f_E8DBAC(c); RELOAD();
    esp -= 4; M32(esp) = 0xE8A721u; SPILL(); f_E84E90(c); RELOAD();
L_E8A721:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE8A72Du; SPILL(); f_E8A734(c); RELOAD();
    goto L_E8A7B4;
L_E8A74A:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E8A7A8;
    goto L_E8A74F;
L_E8A74F:
    esp -= 4; M32(esp) = 0xE8A754u; SPILL(); f_E8DB78(c); RELOAD();
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A760u; SPILL(); f_E84E10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_E8A678;
    goto L_E8A76C;
L_E8A76C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9AC68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0xE9E1E8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950CCu)); esp -= 4; M32(esp) = 0xE8A77Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8A781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A79C;
    goto L_E8A785;
L_E8A785:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A78Cu; SPILL(); f_E8DBE9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0xE950BCu)); esp -= 4; M32(esp) = 0xE8A794u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_E8A7B4;
L_E8A79C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A7A2u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8A678;
L_E8A7A8:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E8A7B4;
    goto L_E8A7AD;
L_E8A7AD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A7B3u; SPILL(); f_E8DE5F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8A7B4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E8A7B7:
    esp -= 4; M32(esp) = 0xE8A7BCu; SPILL(); f_E8CA25(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_E8A732(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A732:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_E8A747;
    goto L_E8A739;
L_E8A739:
    (void)sub32(TL32((uint32_t)(0xE9AC68u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8A747;
    goto L_E8A742;
L_E8A742:
    esp -= 4; M32(esp) = 0xE8A747u; SPILL(); f_E8DBAC(c); RELOAD();
L_E8A747:
    esp += 4; SPILL(); return;
}

void f_E8A734(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A734:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_E8A747;
    goto L_E8A739;
L_E8A739:
    (void)sub32(TL32((uint32_t)(0xE9AC68u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E8A747;
    goto L_E8A742;
L_E8A742:
    esp -= 4; M32(esp) = 0xE8A747u; SPILL(); f_E8DBAC(c); RELOAD();
L_E8A747:
    esp += 4; SPILL(); return;
}

void f_E8A748(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A748:
    goto L_E8A7B4;
L_E8A7B4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp -= 4; M32(esp) = 0xE8A7BCu; SPILL(); f_E8CA25(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_E8A7BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A7BF:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE98870u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A7CBu; SPILL(); f_E8C9E0(c); RELOAD();
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E8A7E8;
    goto L_E8A7DC;
L_E8A7DC:
    (void)sub32(TL32((uint32_t)(0xE9D838u)), edx, &f);
    if (f.zf) goto L_E8A8AD;
    goto L_E8A7E8;
L_E8A7E8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_E8A7F5;
    goto L_E8A7F0;
L_E8A7F0:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E8A823;
    goto L_E8A7F5;
L_E8A7F5:
    eax = (uint32_t)(TL32((uint32_t)(0xE96050u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A806;
    goto L_E8A7FE;
L_E8A7FE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8A803u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_E8A806:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8A8A6;
    goto L_E8A810;
L_E8A810:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A818u; SPILL(); f_E8A65B(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A8A6;
    goto L_E8A823;
L_E8A823:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A82Bu; SPILL(); f_E8E85E(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E8A857;
    goto L_E8A833;
L_E8A833:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A857;
    goto L_E8A837;
L_E8A837:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A83Fu; SPILL(); f_E8E85E(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A848u; SPILL(); f_E8A65B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE96050u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A857;
    goto L_E8A851;
L_E8A851:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8A857u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8A857:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8A860;
    goto L_E8A85B;
L_E8A85B:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E8A886;
    goto L_E8A860;
L_E8A860:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A868u; SPILL(); f_E8A65B(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8A86F;
    goto L_E8A86C;
L_E8A86C:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & eax), &f)));
L_E8A86F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8A886;
    goto L_E8A875;
L_E8A875:
    eax = (uint32_t)(TL32((uint32_t)(0xE96050u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8A886;
    goto L_E8A87E;
L_E8A87E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE8A883u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_E8A886:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_E8A8AF;
L_E8A8A6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_E8A8AD:
    eax = (uint32_t)(logic32(0, &f));
L_E8A8AF:
    esp -= 4; M32(esp) = 0xE8A8B4u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8A892(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A892:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8A8A0u; SPILL(); f_E8E83E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A8A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A8A3:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xE8A8B4u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8A8B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8A8B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E8A8C5;
    goto L_E8A8C0;
L_E8A8C0:
    esp -= 4; M32(esp) = 0xE8A8C5u; SPILL(); f_E8E864(c); RELOAD();
L_E8A8C5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0xE8A8D3u; SPILL(); f_E8A7BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E8A8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E8A8F0;
L_E8A8E0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A8F0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_E8A91D;
    goto L_E8A908;
L_E8A908:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A8E0;
    goto L_E8A911;
L_E8A911:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E8A966;
    goto L_E8A915;
L_E8A915:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8A908;
    goto L_E8A91D;
L_E8A91D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_E8A928:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_E8A96A;
    goto L_E8A94E;
L_E8A94E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_E8A928;
    goto L_E8A955;
L_E8A955:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_E8A964;
    goto L_E8A95C;
L_E8A95C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_E8A928;
    goto L_E8A964;
L_E8A964:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E8A966:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_E8A96A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A9A7;
    goto L_E8A971;
L_E8A971:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A975;
L_E8A975:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A9A0;
    goto L_E8A979;
L_E8A979:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A97D;
L_E8A97D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A999;
    goto L_E8A984;
L_E8A984:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A988;
L_E8A988:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A992;
    goto L_E8A98C;
L_E8A98C:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A990;
L_E8A990:
    goto L_E8A928;
L_E8A992:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A999:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A9A0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A9A7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8A9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_E8A9B0;
L_E8A8E0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A8F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_E8A91D;
    goto L_E8A908;
L_E8A908:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A8E0;
    goto L_E8A911;
L_E8A911:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E8A966;
    goto L_E8A915;
L_E8A915:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8A908;
    goto L_E8A91D;
L_E8A91D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_E8A928:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_E8A96A;
    goto L_E8A94E;
L_E8A94E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_E8A928;
    goto L_E8A955;
L_E8A955:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_E8A964;
    goto L_E8A95C;
L_E8A95C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_E8A928;
    goto L_E8A964;
L_E8A964:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_E8A966:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_E8A96A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A9A7;
    goto L_E8A971;
L_E8A971:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A975;
L_E8A975:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A9A0;
    goto L_E8A979;
L_E8A979:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A97D;
L_E8A97D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A999;
    goto L_E8A984;
L_E8A984:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A988;
L_E8A988:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8A992;
    goto L_E8A98C;
L_E8A98C:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8A964;
    goto L_E8A990;
L_E8A990:
    goto L_E8A928;
L_E8A992:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A999:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A9A0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A9A7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8A9B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_E8AA30;
    goto L_E8A9C1;
L_E8A9C1:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_E8AA1D;
    goto L_E8A9C8;
L_E8A9C8:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_E8A9EE;
    goto L_E8A9D7;
L_E8A9D7:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8A9E8;
    goto L_E8A9DB;
L_E8A9DB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_E8A9E0:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_E8A9EE;
    goto L_E8A9E4;
L_E8A9E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E8A9DB;
    goto L_E8A9E8;
L_E8A9E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_E8A9EE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_E8A9E0;
    goto L_E8A9F7;
L_E8A9F7:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_E8A9FA:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8AA29;
    goto L_E8AA01;
L_E8AA01:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_E8A9C8;
    goto L_E8AA0A;
L_E8AA0A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8AA29;
    goto L_E8AA11;
L_E8AA11:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_E8A9FA;
    goto L_E8AA1B;
L_E8AA1B:
    goto L_E8A9C8;
L_E8AA1D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_E8A8F6;
L_E8AA29:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8AA30:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8AA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8AA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_E8AA60;
    goto L_E8AA58;
L_E8AA58:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_E8AC00;
    goto L_E8AA60;
L_E8AA60:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_E8AA84;
    goto L_E8AA68;
L_E8AA68:
    (void)sub32(TL32((uint32_t)(0xE9F63Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8AA84;
    goto L_E8AA71;
L_E8AA71:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_E8AA84;
    goto L_E8AA7F;
L_E8AA7F:
    goto L_E8CBCF;
L_E8AA84:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8AAA0;
    goto L_E8AA8C;
L_E8AA8C:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AAC0;
    goto L_E8AA97;
L_E8AA97:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8ABB0u)); goto L_dispatch; }
L_E8AAA0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_E8AAB8;
    goto L_E8AAAC;
L_E8AAAC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xE8AAC4u)); goto L_dispatch; }
L_E8AAB8:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8ABC0u)); goto L_dispatch; }
L_E8AAC0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8AB44u)); goto L_dispatch; }
L_E8AAD4:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AAC0;
    goto L_E8AAF4;
L_E8AAF4:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8ABB0u)); goto L_dispatch; }
L_E8AB00:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AAC0;
    goto L_E8AB1A;
L_E8AB1A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8ABB0u)); goto L_dispatch; }
L_E8AB24:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AAC0;
    goto L_E8AB38;
L_E8AB38:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8ABB0u)); goto L_dispatch; }
L_E8AB64:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_E8AB6C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_E8AB74:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_E8AB7C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_E8AB84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_E8AB8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_E8AB94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_E8ABA7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8ABB0u)); goto L_dispatch; }
L_E8ABC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8ABC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8ABD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8ABE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8AC00:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8AC34;
    goto L_E8AC10;
L_E8AC10:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AC28;
    goto L_E8AC1B;
L_E8AC1B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8AC28:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8ACFCu)); goto L_dispatch; }
L_E8AC34:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_E8AC4C;
    goto L_E8AC40;
L_E8AC40:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xE8AC50u)); goto L_dispatch; }
L_E8AC4C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8AC60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AC28;
    goto L_E8AC76;
L_E8AC76:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8AC84:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AC28;
    goto L_E8ACA0;
L_E8ACA0:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8ACAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E8AC28;
    goto L_E8ACD2;
L_E8ACD2:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8AD43:
    { jt_ = TL32((uint32_t)(edx*4 + 0xE8AD4Cu)); goto L_dispatch; }
L_E8AD5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8AD64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8AD74:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8AD88:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_E8CBCF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8CC9E;
    goto L_E8CBDD;
L_E8CBDD:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_E8CC4C;
    goto L_E8CBE7;
L_E8CBE7:
    goto L_E8CBEF;
L_E8CBEF:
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
    if (!f.zf) goto L_E8CBEF;
    goto L_E8CC4C;
L_E8CC4C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E8CC99;
    goto L_E8CC50;
L_E8CC50:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E8CC70;
    goto L_E8CC59;
L_E8CC59:
    ebx = (uint32_t)((uint32_t)(ebx));
L_E8CC5F:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_E8CC5F;
    goto L_E8CC70;
L_E8CC70:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_E8CC99;
    goto L_E8CC75;
L_E8CC75:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8CC89;
    goto L_E8CC7C;
L_E8CC7C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CC7C;
    goto L_E8CC89;
L_E8CC89:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8CC99;
    goto L_E8CC90;
L_E8CC90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CC90;
    goto L_E8CC99;
L_E8CC99:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8CC9E:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_E8CCBA;
    goto L_E8CCB1;
L_E8CCB1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_E8CCB1;
    goto L_E8CCBA;
L_E8CCBA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_E8CCCC;
    goto L_E8CCBF;
L_E8CCBF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_E8CCBF;
    goto L_E8CCCC;
L_E8CCCC:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8CBDD;
L_dispatch:
    switch (jt_) { case 0xE8AA40u: goto L_E8AA40; case 0xE8AA58u: goto L_E8AA58; case 0xE8AA60u: goto L_E8AA60; case 0xE8AA68u: goto L_E8AA68; case 0xE8AA71u: goto L_E8AA71; case 0xE8AA7Fu: goto L_E8AA7F; case 0xE8AA84u: goto L_E8AA84; case 0xE8AA8Cu: goto L_E8AA8C; case 0xE8AA97u: goto L_E8AA97; case 0xE8AAA0u: goto L_E8AAA0; case 0xE8AAACu: goto L_E8AAAC; case 0xE8AAB8u: goto L_E8AAB8; case 0xE8AAC0u: goto L_E8AAC0; case 0xE8AAD4u: goto L_E8AAD4; case 0xE8AAF4u: goto L_E8AAF4; case 0xE8AB00u: goto L_E8AB00; case 0xE8AB1Au: goto L_E8AB1A; case 0xE8AB24u: goto L_E8AB24; case 0xE8AB38u: goto L_E8AB38; case 0xE8AB64u: goto L_E8AB64; case 0xE8AB6Cu: goto L_E8AB6C; case 0xE8AB74u: goto L_E8AB74; case 0xE8AB7Cu: goto L_E8AB7C; case 0xE8AB84u: goto L_E8AB84; case 0xE8AB8Cu: goto L_E8AB8C; case 0xE8AB94u: goto L_E8AB94; case 0xE8ABA7u: goto L_E8ABA7; case 0xE8ABC0u: goto L_E8ABC0; case 0xE8ABC8u: goto L_E8ABC8; case 0xE8ABD4u: goto L_E8ABD4; case 0xE8ABE8u: goto L_E8ABE8; case 0xE8AC00u: goto L_E8AC00; case 0xE8AC10u: goto L_E8AC10; case 0xE8AC1Bu: goto L_E8AC1B; case 0xE8AC28u: goto L_E8AC28; case 0xE8AC34u: goto L_E8AC34; case 0xE8AC40u: goto L_E8AC40; case 0xE8AC4Cu: goto L_E8AC4C; case 0xE8AC60u: goto L_E8AC60; case 0xE8AC76u: goto L_E8AC76; case 0xE8AC84u: goto L_E8AC84; case 0xE8ACA0u: goto L_E8ACA0; case 0xE8ACACu: goto L_E8ACAC; case 0xE8ACD2u: goto L_E8ACD2; case 0xE8AD43u: goto L_E8AD43; case 0xE8AD5Cu: goto L_E8AD5C; case 0xE8AD64u: goto L_E8AD64; case 0xE8AD74u: goto L_E8AD74; case 0xE8AD88u: goto L_E8AD88; case 0xE8CBCFu: goto L_E8CBCF; case 0xE8CBDDu: goto L_E8CBDD; case 0xE8CBE7u: goto L_E8CBE7; case 0xE8CBEFu: goto L_E8CBEF; case 0xE8CC4Cu: goto L_E8CC4C; case 0xE8CC50u: goto L_E8CC50; case 0xE8CC59u: goto L_E8CC59; case 0xE8CC5Fu: goto L_E8CC5F; case 0xE8CC70u: goto L_E8CC70; case 0xE8CC75u: goto L_E8CC75; case 0xE8CC7Cu: goto L_E8CC7C; case 0xE8CC89u: goto L_E8CC89; case 0xE8CC90u: goto L_E8CC90; case 0xE8CC99u: goto L_E8CC99; case 0xE8CC9Eu: goto L_E8CC9E; case 0xE8CCB1u: goto L_E8CCB1; case 0xE8CCBAu: goto L_E8CCBA; case 0xE8CCBFu: goto L_E8CCBF; case 0xE8CCCCu: goto L_E8CCCC; default: SPILL(); rt_call(c, jt_); return; }
}


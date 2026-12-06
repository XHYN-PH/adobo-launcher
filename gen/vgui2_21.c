#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_283ABEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283ABEB:
    edi = (uint32_t)(edi);
    esp = (uint32_t)(inc32(esp, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFFEu, &f)));
    TS8((uint32_t)(0xA6D00283u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFB9u, &f)));
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFC9u, &f)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x77u, &f)));
    TS8((uint32_t)(0xA6490283u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x32u, &f)));
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x42u, &f)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFEFu, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA5C10283u)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFABu, &f)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x9DBA0283u), &f);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x68u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA53A0283u)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x23u, &f)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x9D330283u), &f);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFE1u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0xA4B30283u)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFF9Cu, &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), M8((uint32_t)(esp + ebx*4 + 0xA05A0283u)), &f)) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x2Cu, &f)));
    M8(edi) = M8(esi); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x15u, &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), TL8((uint32_t)(0xD302839Cu)), &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFA5u, &f)));
    TS32((uint32_t)(0xA78E0283u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFFAEu, &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x4Cu, &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x1Eu, &f)));
    TS32((uint32_t)(0xA7060283u), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0xFFFFFF8Bu, &f)));
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFF8Bu)); esp -= 4; M32(esp) = 0x283AC71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_283AC6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283AC6D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_283AC96;
    goto L_283AC8B;
L_283AC8B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_283AC96:
    esi = (uint32_t)(TL32((uint32_t)(0x28431F4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283ACB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_283ACC3;
    goto L_283ACBF;
L_283ACBF:
    eax = (uint32_t)(logic32(0, &f));
    goto L_283AD42;
L_283ACC3:
    if ((f.zf || f.sf != f.of)) goto L_283AD01;
    goto L_283ACC5;
L_283ACC5:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_283AD01;
    goto L_283ACCD;
L_283ACCD:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_283ACEB;
    goto L_283ACD8;
L_283ACD8:
    esp -= 4; M32(esp) = 0x283ACDDu; SPILL(); f_282BAC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_283ACFF;
    goto L_283ACE3;
L_283ACE3:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_283ACFC;
L_283ACEB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283ACF1u; SPILL(); f_280A8B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_283ACFF;
    goto L_283ACF6;
L_283ACF6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_283ACFC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_283ACFF:
    ebx = (uint32_t)(eax);
L_283AD01:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283ACBF;
    goto L_283AD05;
L_283AD05:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283AD11u; SPILL(); f_282AC30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283AD23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283AD38;
    goto L_283AD27;
L_283AD27:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843198u)); esp -= 4; M32(esp) = 0x283AD35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_283AD38:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283AD3Eu; SPILL(); f_282BE3E(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283AD42:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x283AD52u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283AD54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283AD54:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x283AD67u; SPILL(); f_282B9C8(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283AD82u; SPILL(); f_283AC6D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283AD92;
    goto L_283AD8B;
L_283AD8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283AD92:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283ADA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283ADA0:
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
L_283ADB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_283ADC3;
    goto L_283ADBA;
L_283ADBA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_283ADB4;
L_283ADC3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_283ADC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_283ADDA;
    goto L_283ADCE;
L_283ADCE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_283ADC8;
    goto L_283ADD7;
L_283ADD7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_283ADDA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283ADF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283ADF9:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x284E610u));
    c->xmm[2].q[0] = M64((uint32_t)(0x284E620u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x284AD80u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x284AD80u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x284B190u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_283B147;
    goto L_283AE6C;
L_283AE6C:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_283AE76:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x284E668u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x284E610u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x284B9A0u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x284B9A0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x284BDB0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x284E620u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x284E668u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x284E670u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x284C5C0u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x284C5C0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x284CDD0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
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
    c->xmm[3].q[0] = M64((uint32_t)(0x284E668u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_283B4B8;
    goto L_283AFA1;
L_283AFA1:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_283B8AC;
    goto L_283AFC8;
L_283AFC8:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x284E668u));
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
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x284DDE0u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x284DDF0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283B630;
    goto L_283B04F;
L_283B04F:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x284E600u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x284E600u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x284DE00u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x284E640u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x284E660u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x284E650u)));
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
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_283B147:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x284E630u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_283B250;
    goto L_283B176;
L_283B176:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B59D;
    goto L_283B181;
L_283B181:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_283B28F;
    goto L_283B18A;
L_283B18A:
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
    if (!f.cf) goto L_283B378;
    goto L_283B1D5;
L_283B1D5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_283B471;
    goto L_283B1E5;
L_283B1E5:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x284E630u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x284E690u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_283B294;
    goto L_283B236;
L_283B236:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x284E610u));
    c->xmm[2].q[0] = M64((uint32_t)(0x284E620u));
    goto L_283AE76;
L_283B250:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_283B515;
    goto L_283B27B;
L_283B27B:
    if ((!f.cf && !f.zf)) goto L_283B45F;
    goto L_283B281;
L_283B281:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_283B45F;
    goto L_283B28A;
L_283B28A:
    goto L_283B515;
L_283B28F:
    ecx = (uint32_t)((uint32_t)0x0u);
L_283B294:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x284E610u));
    c->xmm[2].q[0] = M64((uint32_t)(0x284E620u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B31A;
    goto L_283B2C8;
L_283B2C8:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x284E630u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x284AD80u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x284AD80u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x284B190u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_283AE76;
L_283B31A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283B2C8;
    goto L_283B327;
L_283B327:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B367;
    goto L_283B336;
L_283B336:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x284E620u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_283B600;
L_283B367:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283B419;
    goto L_283B375;
L_283B375:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_283B378:
    c->xmm[3].q[0] = M64((uint32_t)(0x284E610u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_283B45F;
    goto L_283B3A2;
L_283B3A2:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B443;
    goto L_283B3B6;
L_283B3B6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_283B427;
    goto L_283B3C2;
L_283B3C2:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x284E630u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_283B427;
    goto L_283B404;
L_283B404:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B420;
    goto L_283B419;
L_283B419:
    fpush(c, MF64((uint32_t)(0x284E690u)));
    esp += 4; SPILL(); return;
L_283B420:
    fpush(c, MF64((uint32_t)(0x284E688u)));
    esp += 4; SPILL(); return;
L_283B427:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B587;
    goto L_283B440;
L_283B440:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_283B443:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B587;
    goto L_283B45C;
L_283B45C:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_283B45F:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_283B600;
L_283B471:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B31A;
    goto L_283B49A;
L_283B49A:
    c->xmm[1].q[0] = M64((uint32_t)(0x284E678u));
    c->xmm[0].q[0] = M64((uint32_t)(0x284E6B0u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_283B600;
L_283B4B8:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x284E610u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_283B58E;
    goto L_283B4EC;
L_283B4EC:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283B515;
    goto L_283B4F5;
L_283B4F5:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_283B5F3;
    goto L_283B50A;
L_283B50A:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_283B515;
    goto L_283B512;
L_283B512:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_283B515:
    c->xmm[3].q[0] = M64((uint32_t)(0x284E610u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_283B58E;
    goto L_283B539;
L_283B539:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B5F3;
    goto L_283B55A;
L_283B55A:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B573;
    goto L_283B55F;
L_283B55F:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_283B587;
    goto L_283B570;
L_283B570:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_283B573:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_283B587;
    goto L_283B584;
L_283B584:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_283B587:
    fpush(c, MF64((uint32_t)(0x284E680u)));
    esp += 4; SPILL(); return;
L_283B58E:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_283B600;
L_283B59D:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x284E620u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B600;
    goto L_283B5C6;
L_283B5C6:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_283B600;
    goto L_283B5DB;
L_283B5DB:
    if (f.cf) goto L_283B5E2;
    goto L_283B5DD;
L_283B5DD:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_283B600;
    goto L_283B5E2;
L_283B5E2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_283B5F3:
    c->xmm[0].q[0] = M64((uint32_t)(0x284AD80u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_283B600:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x283B628u; SPILL(); f_2837400(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_283B630:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283B65D;
    goto L_283B635;
L_283B635:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_283B87C;
    goto L_283B640;
L_283B640:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_283B683;
L_283B65D:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283B859;
    goto L_283B668;
L_283B668:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_283B683:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x284E600u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x284E600u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x284DE00u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x284E640u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x284E660u));
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1FF80u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[7].w[3] = (uint16_t)eax;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0x14u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x284E650u)));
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
    if ((!f.zf && f.sf == f.of)) goto L_283B80F;
    goto L_283B7C1;
L_283B7C1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_283B600;
    goto L_283B7F0;
L_283B7F0:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B600;
    goto L_283B7FE;
L_283B7FE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_283B80F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_283B600;
    goto L_283B83A;
L_283B83A:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B600;
    goto L_283B848;
L_283B848:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_283B859:
    c->xmm[0].q[0] = M64((uint32_t)(0x284E6A8u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_283B600;
L_283B87C:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_283B89B;
    goto L_283B886;
L_283B886:
    c->xmm[0].q[0] = M64((uint32_t)(0x284E698u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x284E6A0u));
    goto L_283B600;
L_283B89B:
    c->xmm[0].q[0] = M64((uint32_t)(0x284E6A0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_283B600;
L_283B8AC:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_283AFC8;
    goto L_283B8D9;
L_283B8D9:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_283B900;
    goto L_283B8E0;
L_283B8E0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_283B900:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283B859;
    goto L_283B92C;
L_283B92C:
    goto L_283B87C;
}

void f_283B940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B940:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_283B986;
    goto L_283B94B;
L_283B94B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_283B94D:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_283B95E;
L_283B95E:
    esp -= 4; M32(esp) = 0x283B963u; SPILL(); f_283BA8E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_283B974;
    goto L_283B970;
L_283B970:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_283B974:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_283B97B;
    goto L_283B979;
L_283B979:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_283B97B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_283B981;
    goto L_283B97F;
L_283B97F:
    ST(0) = -ST(0);
L_283B981:
    goto L_283BC38;
L_283B986:
    esp -= 4; M32(esp) = 0x283B98Bu; SPILL(); f_283BAD1(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_283B9A3;
    goto L_283B98F;
L_283B98F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_283B998;
    goto L_283B996;
L_283B996:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_283B998:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_283B94D;
L_283B9A3:
    goto L_283BCE6;
L_283BC38:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_283BCE6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283BD00;
    goto L_283BCF9;
L_283BCF9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BD00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_283B951(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B951:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283B963u; SPILL(); f_283BA8E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_283B974;
    goto L_283B970;
L_283B970:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_283B974:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_283B97B;
    goto L_283B979;
L_283B979:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_283B97B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_283B981;
    goto L_283B97F;
L_283B97F:
    ST(0) = -ST(0);
L_283B981:
    goto L_283BC38;
L_283BC38:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_283B9A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B9A8:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_283B9BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_283B9BA;
L_283B9A3:
    goto L_283BCE6;
L_283B9BA:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_283B9A3;
    goto L_283B9D1;
L_283B9D1:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_283BCE6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283BD00;
    goto L_283BCF9;
L_283BCF9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BD00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_283B9D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B9D4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E6CAu)));
    esp += 4; SPILL(); return;
}

void f_283B9E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B9E4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_283BA3B;
    goto L_283B9E8;
L_283B9E8:
    esp += 4; SPILL(); return;
L_283BA3B:
    goto L_283BCE8;
L_283BCE8:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283BD00;
    goto L_283BCF9;
L_283BCF9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BD00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_283B9E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_283B9E9;
L_283B9A3:
    goto L_283BCE6;
L_283B9E9:
    fpush(c, 0.301029995663981195214);
    goto L_283B9EF;
L_283B9EF:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_283B9A3;
    goto L_283B9F5;
L_283B9F5:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_283BCE6:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E720u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283BD00;
    goto L_283BCF9;
L_283BCF9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BD00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_283B9F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B9F8:
    goto L_283BC4B;
L_283BC4B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_283B9FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283B9FD:
    esp -= 4; M32(esp) = 0x283BA02u; SPILL(); f_283BAD1(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_283BA18;
    goto L_283BA0A;
L_283BA0A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283BA17;
    goto L_283BA11;
L_283BA11:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_283BA17;
    goto L_283BA15;
L_283BA15:
    ST(0) = -ST(0);
L_283BA17:
    esp += 4; SPILL(); return;
L_283BA18:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283BA17;
    goto L_283BA2A;
L_283BA2A:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_283BA17;
    goto L_283BA2E;
L_283BA2E:
    ST(0) = -ST(0);
    goto L_283BA17;
}

void f_283BA6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BA6F:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_283BA81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_283BA81;
L_283BA34:
    goto L_283BC46;
L_283BA81:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_283BA34;
    goto L_283BA85;
L_283BA85:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    esp += 4; SPILL(); return;
L_283BC46:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_283BA8E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_283BA8E;
L_283BA40:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_283BA63;
    goto L_283BA54;
L_283BA54:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x284E6C0u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_283BA62;
    goto L_283BA60;
L_283BA60:
    ST(0) = -ST(0);
L_283BA62:
    esp += 4; SPILL(); return;
L_283BA63:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_283BC46;
L_283BA8E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x284E6DEu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_283BA40;
    goto L_283BAAB;
L_283BAAB:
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
L_283BC46:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_283BAD1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BAD1:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_283BAF7;
    goto L_283BADD;
L_283BADD:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x284E6F2u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_283BAFE;
    goto L_283BAF1;
L_283BAF1:
    eax = (uint32_t)((uint32_t)0x1u);
L_283BAF6:
    esp += 4; SPILL(); return;
L_283BAF7:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_283BAF6;
L_283BAFE:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_283BAF6;
}

void f_283BB2A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BB2A:
    esi = (uint32_t)(M32((uint32_t)(esi + ebx*2 + 0xFFFFFF85u)));
    TS8((uint32_t)(ebp + eax + 0xFFFFFFE9u), (uint8_t)(shl8(TL8((uint32_t)(ebp + eax + 0xFFFFFFE9u)), (uint8_t)0xC3u, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    SPILL(); rt_int3(c, 0x283BB37u);
    { SPILL(); rt_call(c, 0x283BB38u); return; }
}

void f_283BB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BB40:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_283BB57;
    goto L_283BB46;
L_283BB46:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_283BB5B;
L_283BB57:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_283BB5B:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x284E73Cu);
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
    switch (jt_) { case 0x283BB40u: goto L_283BB40; case 0x283BB46u: goto L_283BB46; case 0x283BB57u: goto L_283BB57; case 0x283BB5Bu: goto L_283BB5B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_283BBA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BBA7:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_283BBBE;
    goto L_283BBAD;
L_283BBAD:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_283BBC2;
L_283BBBE:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_283BBC2:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x284E73Cu);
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
    switch (jt_) { case 0x283BBA7u: goto L_283BBA7; case 0x283BBADu: goto L_283BBAD; case 0x283BBBEu: goto L_283BBBE; case 0x283BBC2u: goto L_283BBC2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_283BC3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_283BC3D;
L_283BC3A:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_283BC3D:
    esp -= 4; M32(esp) = 0x283BC42u; SPILL(); f_283BCF9(c); RELOAD();
    goto L_283BC3A;
}

void f_283BC4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BC4D:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_283BC52(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BC52:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_283BC6F;
    goto L_283BC67;
L_283BC67:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_283BC6F:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x284E734u));
    esp += 4; SPILL(); return;
}

void f_283BC7D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BC7D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_283BC9D;
    goto L_283BC94;
L_283BC94:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_283BCA4;
L_283BC9D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BCA4:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_283BCA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BCA7:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_283BCDC;
    goto L_283BCBC;
L_283BCBC:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_283BCDC;
    goto L_283BCD3;
L_283BCD3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_283BCE3;
L_283BCDC:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_283BCE3:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_283BCF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BCF9:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_283BD03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD03:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_283BD09;
    goto L_283BD07;
L_283BD07:
    ST(0) = -ST(0);
L_283BD09:
    esp += 4; SPILL(); return;
}

void f_283BD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_283BD30;
L_283BD30:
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
    esp -= 4; M32(esp) = 0x283BD50u; SPILL(); f_284100A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BD61;
    goto L_283BD5E;
L_283BD5E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_283BD61:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283BD27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD27:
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
    esp -= 4; M32(esp) = 0x283BD50u; SPILL(); f_284100A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BD61;
    goto L_283BD5E;
L_283BD5E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_283BD61:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283BD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD70:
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

void f_283BD85(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD85:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_283BD9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BD9C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_283BDA9;
    goto L_283BDA3;
L_283BDA3:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_283BDA9:
    ST(0) = ST(0) + MF64((uint32_t)(0x284E750u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_283BDB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BDB5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_283BDC7;
    goto L_283BDC4;
L_283BDC4:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_283BDC7:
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

void f_283BDF8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BDF8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_283BE09;
    goto L_283BE08;
L_283BE08:
    esp += 4; SPILL(); return;
L_283BE09:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_283BE1B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BE1B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BE43;
    goto L_283BE25;
L_283BE25:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_283BE40;
    goto L_283BE2B;
L_283BE2B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_283BE40;
    goto L_283BE34;
L_283BE34:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x283BE3Eu; SPILL(); f_283BD27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BE40:
    c->fpu_cw = M16((uint32_t)(esp));
L_283BE43:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283BE45(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BE45:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_283BE6D;
L_283BE6D:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_283BED3;
    goto L_283BE74;
L_283BE74:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_283BEA8;
    goto L_283BE7E;
L_283BE7E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_283BEA5;
    goto L_283BE84;
L_283BE84:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_283BEA5;
    goto L_283BE8D;
L_283BE8D:
    eax = (uint32_t)((uint32_t)0x8u);
L_283BE92:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_283BE9E;
    goto L_283BE97;
L_283BE97:
    esp -= 4; M32(esp) = 0x283BE9Cu; SPILL(); f_283BD27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BE9E:
    esp -= 4; M32(esp) = 0x283BEA3u; SPILL(); f_283BD10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BEA5:
    c->fpu_cw = M16((uint32_t)(esp));
L_283BEA8:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283BED3:
    fpush(c, MF64((uint32_t)(0x284E774u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x284E764u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_283BE92;
    goto L_283BEF4;
L_283BEF4:
    ST(0) = ST(0) * MF64((uint32_t)(0x284E784u));
    goto L_283BE92;
}

void f_283BEFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BEFC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283BF10u; SPILL(); f_2841149(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_283BF62;
    goto L_283BF16;
L_283BF16:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283BF23u; SPILL(); f_2840A31(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_283BF62;
    goto L_283BF31;
L_283BF31:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x284E798u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283BF4Au; SPILL(); f_2840A31(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_283BF5D;
    goto L_283BF58;
L_283BF58:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283BF5D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283BF62:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283BF66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283BF66:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x7FF00000u);
    ST(0) = fabs(ST(0));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFF00000u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if (!f.zf) goto L_283BFBE;
    goto L_283BF84;
L_283BF84:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_283C003;
    goto L_283BF89;
L_283BF89:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_283BFA3;
    goto L_283BF94;
L_283BF94:
    ST(0) = ST(0); fpop(c);
L_283BF96:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x28564B0u)));
    goto L_283C087;
L_283BFA3:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_283C08A;
    goto L_283BFB5;
L_283BFB5:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_283C08A;
L_283BFBE:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_283C003;
    goto L_283BFC3;
L_283BFC3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_283C003;
    goto L_283BFC8;
L_283BFC8:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_283BFDE;
    goto L_283BFD3;
L_283BFD3:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_283C087;
L_283BFDE:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_283BFF5;
    goto L_283BFEA;
L_283BFEA:
    fpush(c, MF64((uint32_t)(0x28564B0u)));
    goto L_283C08A;
L_283BFF5:
    fpush(c, MF64((uint32_t)(0x28564B8u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_283C08A;
L_283C003:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_283C032;
    goto L_283C00A;
L_283C00A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_283C08C;
    goto L_283C00F;
L_283C00F:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_283BF96;
    goto L_283C01F;
L_283C01F:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_283C08A;
    goto L_283C02C;
L_283C02C:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_283C08A;
L_283C032:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_283C08C;
    goto L_283C037;
L_283C037:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_283C08C;
    goto L_283C03C;
L_283C03C:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x283C049u; SPILL(); f_283BEFC(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_283C06A;
    goto L_283C059;
L_283C059:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x28564B0u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283C087;
    goto L_283C066;
L_283C066:
    ST(0) = -ST(0);
    goto L_283C087;
L_283C06A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_283C083;
    goto L_283C074;
L_283C074:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283C087;
    goto L_283C079;
L_283C079:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x28564D0u)));
    goto L_283C087;
L_283C083:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_283C087:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_283C08A:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_283C08C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283C091(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C091:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x285BA50u), (uint32_t)(eax));
    TS32((uint32_t)(0x285BA54u), (uint32_t)(eax));
    TS32((uint32_t)(0x285BA58u), (uint32_t)(eax));
    TS32((uint32_t)(0x285BA5Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283C0AF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C0AF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2849CBCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_283C0BE:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_283C0D2;
    goto L_283C0C3;
L_283C0C3:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_283C0BE;
    goto L_283C0D2;
L_283C0D2:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_283C0E2;
    goto L_283C0DD;
L_283C0DD:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_283C0E4;
    goto L_283C0E2;
L_283C0E2:
    eax = (uint32_t)(logic32(0, &f));
L_283C0E4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283C0E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C0E6:
    { uint32_t v_ = TL32((uint32_t)(0x285BA58u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843154u)); esp -= 4; M32(esp) = 0x283C0F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_283C0F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C0F3:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C0FFu; SPILL(); f_2830730(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283C15A;
    goto L_283C10F;
L_283C10F:
    if (f.zf) goto L_283C126;
    goto L_283C111;
L_283C111:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_283C13C;
    goto L_283C11A;
L_283C11A:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_283C126;
    goto L_283C11E;
L_283C11E:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_283C17B;
    goto L_283C122;
L_283C122:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_283C169;
    goto L_283C126;
L_283C126:
    esp -= 4; M32(esp) = 0x283C12Bu; SPILL(); f_2835550(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283C148;
    goto L_283C134;
L_283C134:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_283C290;
L_283C13C:
    esi = (uint32_t)((uint32_t)0x285BA50u);
    eax = (uint32_t)(TL32((uint32_t)(0x285BA50u)));
    goto L_283C19D;
L_283C148:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x283C152u; SPILL(); f_283C0AF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_283C1AB;
L_283C15A:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_283C193;
    goto L_283C161;
L_283C161:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_283C187;
    goto L_283C166;
L_283C166:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_283C17B;
    goto L_283C169;
L_283C169:
    esp -= 4; M32(esp) = 0x283C16Eu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x283C179u; SPILL(); f_282B26E(c); RELOAD();
    goto L_283C134;
L_283C17B:
    esi = (uint32_t)((uint32_t)0x285BA58u);
    eax = (uint32_t)(TL32((uint32_t)(0x285BA58u)));
    goto L_283C19D;
L_283C187:
    esi = (uint32_t)((uint32_t)0x285BA54u);
    eax = (uint32_t)(TL32((uint32_t)(0x285BA54u)));
    goto L_283C19D;
L_283C193:
    esi = (uint32_t)((uint32_t)0x285BA5Cu);
    eax = (uint32_t)(TL32((uint32_t)(0x285BA5Cu)));
L_283C19D:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843154u)); esp -= 4; M32(esp) = 0x283C1ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_283C1AB:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_283C290;
    goto L_283C1BA;
L_283C1BA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_283C1C6;
    goto L_283C1BF;
L_283C1BF:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C1C6u; SPILL(); f_2830100(c); RELOAD();
L_283C1C6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_283C1D2;
    goto L_283C1CB;
L_283C1CB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C1D1u; SPILL(); f_28306F4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283C1D2:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_283C1E6;
    goto L_283C1DC;
L_283C1DC:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_283C1E6;
    goto L_283C1E1;
L_283C1E1:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_283C201;
    goto L_283C1E6;
L_283C1E6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_283C232;
    goto L_283C1F4;
L_283C1F4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_283C201:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_283C232;
    goto L_283C206;
L_283C206:
    ecx = (uint32_t)(TL32((uint32_t)(0x2849CB0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_283C20F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2849CB4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x2849CB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_283C239;
    goto L_283C220;
L_283C220:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_283C20F;
L_283C232:
    esp -= 4; M32(esp) = 0x283C237u; SPILL(); f_2835419(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_283C239:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x283C245u; SPILL(); f_283C25A(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_283C269;
    goto L_283C24A;
L_283C24A:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x283C251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_283C26D;
L_283C269:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x283C26Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_283C26D:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_283C27D;
    goto L_283C273;
L_283C273:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_283C27D;
    goto L_283C278;
L_283C278:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_283C28E;
    goto L_283C27D;
L_283C27D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_283C28E;
    goto L_283C288;
L_283C288:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_283C28E:
    eax = (uint32_t)(logic32(0, &f));
L_283C290:
    esp -= 4; M32(esp) = 0x283C295u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_283C254(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C254:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_283C268;
    goto L_283C260;
L_283C260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C267u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283C268:
    esp += 4; SPILL(); return;
}

void f_283C25A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C25A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_283C268;
    goto L_283C260;
L_283C260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C267u; SPILL(); f_283061B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283C268:
    esp += 4; SPILL(); return;
}

void f_283C296(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C296:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x283C2BCu; SPILL(); f_2835419(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x285BA64u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_283C349;
    goto L_283C2CC;
L_283C2CC:
    { uint32_t v_ = 0x284EF28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843120u)); esp -= 4; M32(esp) = 0x283C2D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283C3F1;
    goto L_283C2E1;
L_283C2E1:
    edi = (uint32_t)(TL32((uint32_t)(0x284322Cu)));
    { uint32_t v_ = 0x284EF1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C2EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C3F1;
    goto L_283C2F7;
L_283C2F7:
    esi = (uint32_t)(TL32((uint32_t)(0x2843230u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C300u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x284EF0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x285BA64u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C30Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C310u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x284EEF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x285BA68u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C31Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C320u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x284EEDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x285BA6Cu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C32Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C330u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285BA74u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C349;
    goto L_283C339;
L_283C339:
    { uint32_t v_ = 0x284EEC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C341u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C344u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285BA70u), (uint32_t)(eax));
L_283C349:
    eax = (uint32_t)(TL32((uint32_t)(0x285BA70u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2843154u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_283C3A2;
    goto L_283C35B;
L_283C35B:
    (void)sub32(TL32((uint32_t)(0x285BA74u)), ecx, &f);
    if (f.zf) goto L_283C3A2;
    goto L_283C363;
L_283C363:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C366u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x285BA74u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_283C3A2;
    goto L_283C376;
L_283C376:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283C3A2;
    goto L_283C37A;
L_283C37A:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C37Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C399;
    goto L_283C380;
L_283C380:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x283C38Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C399;
    goto L_283C393;
L_283C393:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_283C3A2;
    goto L_283C399;
L_283C399:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_283C3D5;
L_283C3A2:
    eax = (uint32_t)(TL32((uint32_t)(0x285BA68u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_283C3D5;
    goto L_283C3AC;
L_283C3AC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C3AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C3D5;
    goto L_283C3B3;
L_283C3B3:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x283C3B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C3D5;
    goto L_283C3BC;
L_283C3BC:
    eax = (uint32_t)(TL32((uint32_t)(0x285BA6Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_283C3D5;
    goto L_283C3C6;
L_283C3C6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C3C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C3D5;
    goto L_283C3CD;
L_283C3CD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x283C3D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_283C3D5:
    { uint32_t v_ = TL32((uint32_t)(0x285BA64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283C3DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C3F1;
    goto L_283C3E1;
L_283C3E1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x283C3EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_283C3F3;
L_283C3F1:
    eax = (uint32_t)(logic32(0, &f));
L_283C3F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x283C400u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C402(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C402:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_283C417;
    goto L_283C410;
L_283C410:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283C42C;
    goto L_283C417;
L_283C417:
    esp -= 4; M32(esp) = 0x283C41Cu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_283C421:
    esp -= 4; M32(esp) = 0x283C426u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
L_283C428:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283C42C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_283C43A;
    goto L_283C433;
L_283C433:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_283C417;
L_283C43A:
    edx = (uint32_t)(esi);
L_283C43C:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_283C448;
    goto L_283C442;
L_283C442:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_283C43C;
    goto L_283C448;
L_283C448:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_283C433;
    goto L_283C44C;
L_283C44C:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_283C44E:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_283C460;
    goto L_283C45D;
L_283C45D:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_283C44E;
    goto L_283C460;
L_283C460:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283C428;
    goto L_283C466;
L_283C466:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x283C46Eu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_283C421;
}

void f_283C477(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C477:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_283C499;
    goto L_283C489;
L_283C489:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_283C49D;
    goto L_283C48D;
L_283C48D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_283C4A4;
    goto L_283C492;
L_283C492:
    eax = (uint32_t)(logic32(0, &f));
L_283C494:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283C499:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_283C4A4;
    goto L_283C49D;
L_283C49D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283C4B7;
    goto L_283C4A4;
L_283C4A4:
    esp -= 4; M32(esp) = 0x283C4A9u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_283C4AE:
    esp -= 4; M32(esp) = 0x283C4B3u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_283C494;
L_283C4B7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_283C4C2;
    goto L_283C4BB;
L_283C4BB:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_283C492;
L_283C4C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_283C4D0;
    goto L_283C4C9;
L_283C4C9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_283C4A4;
L_283C4D0:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_283C4EF;
    goto L_283C4D7;
L_283C4D7:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_283C4DB:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_283C511;
    goto L_283C4EA;
L_283C4EA:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_283C4DB;
    goto L_283C4ED;
L_283C4ED:
    goto L_283C511;
L_283C4EF:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_283C4F3:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_283C508;
    goto L_283C502;
L_283C502:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_283C508;
    goto L_283C505;
L_283C505:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_283C4F3;
    goto L_283C508;
L_283C508:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_283C511;
    goto L_283C50C;
L_283C50C:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_283C511:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_283C492;
    goto L_283C519;
L_283C519:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_283C530;
    goto L_283C520;
L_283C520:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_283C494;
L_283C530:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x283C538u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_283C4AE;
}

void f_283C544(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C544:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_283C56E;
    goto L_283C550;
L_283C550:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283C561;
    goto L_283C555;
L_283C555:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_283C56E;
    goto L_283C55A;
L_283C55A:
    eax = (uint32_t)(TL32((uint32_t)(0x285ADE0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283C561:
    eax = (uint32_t)(TL32((uint32_t)(0x285ADE0u)));
    TS32((uint32_t)(0x285ADE0u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283C56E:
    esp -= 4; M32(esp) = 0x283C573u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x283C57Eu; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283C583(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C583:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x284316Cu)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C5B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_283C5C5;
    goto L_283C5BE;
L_283C5BE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_283C64B;
L_283C5C5:
    if ((f.zf || f.sf != f.of)) goto L_283C60C;
    goto L_283C5C7;
L_283C5C7:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_283C60C;
    goto L_283C5D3;
L_283C5D3:
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_283C5F4;
    goto L_283C5DE;
L_283C5DE:
    esp -= 4; M32(esp) = 0x283C5E3u; SPILL(); f_282BAC0(c); RELOAD();
    ebx = (uint32_t)(esp);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_283C5BE;
    goto L_283C5E9;
L_283C5E9:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xCCCCu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    goto L_283C60E;
L_283C5F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C5FAu; SPILL(); f_280A8B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_283C608;
    goto L_283C5FF;
L_283C5FF:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_283C608:
    ebx = (uint32_t)(eax);
    goto L_283C60E;
L_283C60C:
    ebx = (uint32_t)(logic32(0, &f));
L_283C60E:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_283C5BE;
    goto L_283C612;
L_283C612:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x283C61Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283C642;
    goto L_283C622;
L_283C622:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if (!f.zf) goto L_283C62D;
    goto L_283C629;
L_283C629:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_283C633;
L_283C62D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
L_283C633:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431F8u)); esp -= 4; M32(esp) = 0x283C640u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
L_283C642:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C648u; SPILL(); f_282BE3E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
L_283C64B:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x283C65Bu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C65D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C65D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x283C670u; SPILL(); f_282B9C8(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C685u; SPILL(); f_283C583(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283C695;
    goto L_283C68E;
L_283C68E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C695:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C697(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C697:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x283C6BDu; SPILL(); f_282B9C8(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C6D5u; SPILL(); f_2836D23(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C6E2u; SPILL(); f_283F6A5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_283C716;
    goto L_283C6EB;
L_283C6EB:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283C701;
    goto L_283C6F0;
L_283C6F0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C6FC;
    goto L_283C6F5;
L_283C6F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C6FC:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_283C6FE:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_283C730;
L_283C701:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_283C722;
    goto L_283C706;
L_283C706:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C712;
    goto L_283C70B;
L_283C70B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C712:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_283C6FE;
L_283C716:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_283C706;
    goto L_283C71C;
L_283C71C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_283C6F0;
    goto L_283C722;
L_283C722:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C72E;
    goto L_283C727;
L_283C727:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C72E:
    eax = (uint32_t)(logic32(0, &f));
L_283C730:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x283C73Du; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C73F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C73F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x283C765u; SPILL(); f_282B9C8(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C77Du; SPILL(); f_2836D23(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C78Au; SPILL(); f_283FBF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_283C7BE;
    goto L_283C793;
L_283C793:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_283C7A9;
    goto L_283C798;
L_283C798:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C7A4;
    goto L_283C79D;
L_283C79D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C7A4:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_283C7A6:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_283C7D8;
L_283C7A9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_283C7CA;
    goto L_283C7AE;
L_283C7AE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C7BA;
    goto L_283C7B3;
L_283C7B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C7BA:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_283C7A6;
L_283C7BE:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_283C7AE;
    goto L_283C7C4;
L_283C7C4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_283C798;
    goto L_283C7CA;
L_283C7CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283C7D6;
    goto L_283C7CF;
L_283C7CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283C7D6:
    eax = (uint32_t)(logic32(0, &f));
L_283C7D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x283C7E5u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C7E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C7E7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_283C813;
    goto L_283C7FD;
L_283C7FD:
    esp -= 4; M32(esp) = 0x283C802u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_283C807:
    esp -= 4; M32(esp) = 0x283C80Cu; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_283C896;
L_283C813:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_283C7FD;
    goto L_283C818;
L_283C818:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_283C823;
    goto L_283C821;
L_283C821:
    eax = (uint32_t)(edx);
L_283C823:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_283C837;
    goto L_283C829;
L_283C829:
    esp -= 4; M32(esp) = 0x283C82Eu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_283C807;
L_283C837:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_283C85E;
    goto L_283C844;
L_283C844:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_283C850;
    goto L_283C84A;
L_283C84A:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_283C853;
L_283C850:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283C853:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_283C844;
    goto L_283C85B;
L_283C85B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_283C85E:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_283C877;
    goto L_283C865;
L_283C865:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_283C877;
    goto L_283C86A;
L_283C86A:
    goto L_283C86F;
L_283C86C:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_283C86F:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_283C86C;
    goto L_283C875;
L_283C875:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_283C877:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_283C881;
    goto L_283C87C;
L_283C87C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_283C893;
L_283C881:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C887u; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C890u; SPILL(); f_282A360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_283C893:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_283C896:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283C89A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C89A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x7FFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_283C8EA;
    goto L_283C8D7;
L_283C8D7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_283C8E3;
    goto L_283C8DB;
L_283C8DB:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_283C90B;
L_283C8E3:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_283C90E;
L_283C8EA:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_283C902;
    goto L_283C8F0;
L_283C8F0:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_283C902;
    goto L_283C8F4;
L_283C8F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_283C944;
L_283C902:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_283C90B:
    edi = (uint32_t)(((uint16_t)ebx));
L_283C90E:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_283C936;
L_283C923:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_283C936:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_283C923;
    goto L_283C93F;
L_283C93F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_283C944:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_283C94D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C94D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C978u; SPILL(); f_283C89A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(esp);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    esp -= 4; M32(esp) = 0x283C993u; SPILL(); f_28411E6(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C9B3u; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283C9CE;
    goto L_283C9BA;
L_283C9BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x283C9CCu; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283C9CE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283C9DAu; SPILL(); f_282B21C(c); RELOAD();
    SPILL(); rt_int3(c, 0x283C9DAu);
    { SPILL(); rt_call(c, 0x283C9DBu); return; }
}

void f_283C9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283C9E0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_283CA04;
    goto L_283C9EF;
L_283C9EF:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_283CA04:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_283CA20;
    goto L_283CA0C;
L_283CA0C:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_283CA20:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_283CA4C;
    goto L_283CA24;
L_283CA24:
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
    goto L_283CA93;
L_283CA4C:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_283CA5A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_283CA5A;
    goto L_283CA66;
L_283CA66:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_283CA88;
    goto L_283CA7A;
L_283CA7A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_283CA88;
    goto L_283CA80;
L_283CA80:
    if (f.cf) goto L_283CA91;
    goto L_283CA82;
L_283CA82:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_283CA91;
    goto L_283CA88;
L_283CA88:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_283CA91:
    ebx = (uint32_t)(logic32(0, &f));
L_283CA93:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_283CAA5;
    goto L_283CA9E;
L_283CA9E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_283CAA5:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_283CAB9;
    goto L_283CAB2;
L_283CAB2:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_283CAB9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_283CAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CAC0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_283CADA;
    goto L_283CAC5;
L_283CAC5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_283CAD0;
    goto L_283CACA;
L_283CACA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_283CAD0:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_283CADA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_283CADF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CADF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CAE6u; SPILL(); f_2830125(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CAE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CAE8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF7FFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_283CB2A;
    goto L_283CB06;
L_283CB06:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_283CB17;
    goto L_283CB0A;
L_283CB0A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CB13u; SPILL(); f_2841C0C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_283CB17:
    esp -= 4; M32(esp) = 0x283CB1Cu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x283CB26u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_283CB44;
L_283CB2A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_283CB3B;
    goto L_283CB32;
L_283CB32:
    esp -= 4; M32(esp) = 0x283CB37u; SPILL(); f_2841C0C(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_283CB40;
L_283CB3B:
    esp -= 4; M32(esp) = 0x283CB40u; SPILL(); f_2841C0C(c); RELOAD();
L_283CB40:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_283CB44:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CB47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CB47:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_283CBCA;
    goto L_283CB5B;
L_283CB5B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CB61u; SPILL(); f_2831BF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2855758u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_283CB86;
    goto L_283CB6B;
L_283CB6B:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_283CB86;
    goto L_283CB70;
L_283CB70:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x285BB80u)), &f));
    goto L_283CB88;
L_283CB86:
    ecx = (uint32_t)(edx);
L_283CB88:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_283CBB3;
    goto L_283CB8E;
L_283CB8E:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_283CBAB;
    goto L_283CB92;
L_283CB92:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_283CBAB;
    goto L_283CB97;
L_283CB97:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x285BB80u)), &f));
    goto L_283CBAD;
L_283CBAB:
    eax = (uint32_t)(edx);
L_283CBAD:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_283CBCA;
    goto L_283CBB3;
L_283CBB3:
    esp -= 4; M32(esp) = 0x283CBB8u; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x283CBC3u; SPILL(); f_282B26E(c); RELOAD();
L_283CBC3:
    eax = (uint32_t)(edi);
L_283CBC5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283CBCA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_283CBC3;
    goto L_283CBD1;
L_283CBD1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_283CBE0;
    goto L_283CBD8;
L_283CBD8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_283CBC3;
    goto L_283CBDC;
L_283CBDC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_283CBC3;
    goto L_283CBE0;
L_283CBE0:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283CBED;
    goto L_283CBE6;
L_283CBE6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CBECu; SPILL(); f_283DD12(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283CBED:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_283CBFD;
    goto L_283CBF4;
L_283CBF4:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283CBC3;
    goto L_283CBFA;
L_283CBFA:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_283CBFD:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_283CC10;
    goto L_283CC07;
L_283CC07:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283CC12;
    goto L_283CC0B;
L_283CC0B:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_283CBC3;
L_283CC10:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_283CC12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    goto L_283CBC5;
}

void f_283CC2A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CC2A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_283CC52;
    goto L_283CC3D;
L_283CC3D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_283CC52;
    goto L_283CC42;
L_283CC42:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_283CC58;
    goto L_283CC46;
L_283CC46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_283CC52;
    goto L_283CC4D;
L_283CC4D:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_283CC52:
    eax = (uint32_t)(logic32(0, &f));
L_283CC54:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283CC58:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x283CC63u; SPILL(); f_282B9C8(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_283CC89;
    goto L_283CC6B;
L_283CC6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_283CC78;
    goto L_283CC72;
L_283CC72:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_283CC78:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283CC84;
    goto L_283CC7D;
L_283CC7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283CC84:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_283CC54;
L_283CC89:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CC96u; SPILL(); f_282BA4F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283CD19;
    goto L_283CC9C;
L_283CC9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_283CCCF;
    goto L_283CCAA;
L_283CCAA:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_283CCCF;
    goto L_283CCAF;
L_283CCAF:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431F4u)); esp -= 4; M32(esp) = 0x283CCC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_283CCDF;
    goto L_283CCCF;
L_283CCCF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_283CCFA;
    goto L_283CCDA;
L_283CCDA:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283CCFA;
    goto L_283CCDF;
L_283CCDF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283CC54;
    goto L_283CCEE;
L_283CCEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_283CC54;
L_283CCFA:
    esp -= 4; M32(esp) = 0x283CCFFu; SPILL(); f_282ED5D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_283CD11;
    goto L_283CD0A;
L_283CD0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_283CD11:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_283CC54;
L_283CD19:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431F4u)); esp -= 4; M32(esp) = 0x283CD36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283CC78;
    goto L_283CD3E;
L_283CD3E:
    goto L_283CCFA;
}

void f_283CD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CD40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CD55u; SPILL(); f_283CC2A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CD5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CD5A:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850240u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CD66u; SPILL(); f_2830730(c); RELOAD();
    esp -= 4; M32(esp) = 0x283CD6Bu; SPILL(); f_28355C9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283CD88;
    goto L_283CD72;
L_283CD72:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x283CD78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_283CD81;
L_283CD81:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_283CD88:
    esp -= 4; M32(esp) = 0x283CD8Du; SPILL(); f_282DC48(c); RELOAD();
    esp -= 4; M32(esp) = 0x283CD92u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_283CD7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CD7A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_283CD7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CD7E:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x283CD8Du; SPILL(); f_282DC48(c); RELOAD();
    esp -= 4; M32(esp) = 0x283CD92u; SPILL(); f_2830775(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_283CD93(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CD93:
    { uint32_t v_ = 0x283CD5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843230u)); esp -= 4; M32(esp) = 0x283CD9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x285BA7Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_283CDA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CDA4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x285BA80u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CDB3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CDB3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x285BA84u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CDD0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_283CDE6;
    goto L_283CDE2;
L_283CDE2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_283CDE6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_283CDE2;
    goto L_283CDF3;
L_283CDF3:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CE10:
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
    if (f.zf) goto L_283CE4D;
    goto L_283CE32;
L_283CE32:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_283CE35:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_283CE45;
    goto L_283CE3C;
L_283CE3C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_283CE4F;
    goto L_283CE45;
L_283CE45:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_283CE35;
    goto L_283CE4D;
L_283CE4D:
    eax = (uint32_t)(logic32(0, &f));
L_283CE4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283CE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CE60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2850260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2830790u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x2800000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CEA6u; SPILL(); f_283CDD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283CF01;
    goto L_283CEAD;
L_283CEAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2800000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2800000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283CEC0u; SPILL(); f_283CE10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283CF01;
    goto L_283CEC7;
L_283CEC7:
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
L_283CF01:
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

void f_283CEEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CEEB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_283CEFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CEFE:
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

void f_283CF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CF20:
    { uint32_t v_ = 0x2830790u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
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

void f_283CF68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CF68:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x283CF72u; SPILL(); f_2829FB5(c); RELOAD();
    { SPILL(); f_2830775(c); return; }
}

void f_283CF77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283CF77:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_283CFDD;
    goto L_283CF9E;
L_283CF9E:
    ecx = (uint32_t)(edi);
L_283CFA0:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283CFAE;
    goto L_283CFA6;
L_283CFA6:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_283CFA0;
    goto L_283CFAB;
L_283CFAB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_283CFAE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_283CFB8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_283CFE9;
    goto L_283CFBF;
L_283CFBF:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edx);
L_283CFC3:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283CFD1;
    goto L_283CFC9;
L_283CFC9:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_283CFC3;
    goto L_283CFCE;
L_283CFCE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_283CFD1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(esi);
    goto L_283CFEE;
L_283CFDD:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_283CFB8;
    goto L_283CFE2;
L_283CFE2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_283D1D3;
L_283CFE9:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_283CFE2;
    goto L_283CFEE;
L_283CFEE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283D000;
    goto L_283CFF8;
L_283CFF8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_283D000:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_283D00C;
    goto L_283D004;
L_283D004:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_283D0A8;
    goto L_283D00C;
L_283D00C:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_283D018;
    goto L_283D010;
L_283D010:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_283D012:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_283D1D3;
L_283D018:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_283D026;
    goto L_283D01F;
L_283D01F:
    eax = (uint32_t)(ebx);
    goto L_283D1D3;
L_283D026:
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_283D02E;
    goto L_283D02A;
L_283D02A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_283D012;
L_283D02E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843124u)); esp -= 4; M32(esp) = 0x283D03Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283CFE2;
    goto L_283D03F;
L_283D03F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_283D070;
    goto L_283D043;
L_283D043:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_283D02A;
    goto L_283D049;
L_283D049:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_283D02A;
    goto L_283D052;
L_283D052:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_283D02A;
    goto L_283D059;
L_283D059:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_283D066;
    goto L_283D062;
L_283D062:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_283D010;
    goto L_283D066;
L_283D066:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_283D052;
    goto L_283D06E;
L_283D06E:
    goto L_283D02A;
L_283D070:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_283D0A8;
    goto L_283D074;
L_283D074:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_283D01F;
    goto L_283D07A;
L_283D07A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_283D01F;
    goto L_283D083;
L_283D083:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_283D01F;
    goto L_283D08A;
L_283D08A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (f.cf) goto L_283D09B;
    goto L_283D093;
L_283D093:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_283D010;
    goto L_283D09B;
L_283D09B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_283D083;
    goto L_283D0A3;
L_283D0A3:
    goto L_283D01F;
L_283D0A8:
    esi = (uint32_t)(TL32((uint32_t)(0x28431F4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283D0BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283CFE2;
    goto L_283D0CA;
L_283D0CA:
    edi = (uint32_t)((uint32_t)0x400u);
    if ((f.zf || f.sf != f.of)) goto L_283D111;
    goto L_283D0D1;
L_283D0D1:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_283D111;
    goto L_283D0DD;
L_283D0DD:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_283D0F8;
    goto L_283D0E5;
L_283D0E5:
    esp -= 4; M32(esp) = 0x283D0EAu; SPILL(); f_282BAC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D10C;
    goto L_283D0F0;
L_283D0F0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_283D109;
L_283D0F8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283D0FEu; SPILL(); f_280A8B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D10C;
    goto L_283D103;
L_283D103:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_283D109:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_283D10C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_283D115;
L_283D111:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
L_283D115:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_283CFE2;
    goto L_283D11F;
L_283D11F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283D130u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D1C7;
    goto L_283D138;
L_283D138:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283D149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283D1C7;
    goto L_283D14F;
L_283D14F:
    if ((f.zf || f.sf != f.of)) goto L_283D190;
    goto L_283D151;
L_283D151:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_283D190;
    goto L_283D15D;
L_283D15D:
    eax = (uint32_t)((uint32_t)(ebx + ebx + 0x8u));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_283D178;
    goto L_283D165;
L_283D165:
    esp -= 4; M32(esp) = 0x283D16Au; SPILL(); f_282BAC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D18C;
    goto L_283D170;
L_283D170:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_283D189;
L_283D178:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283D17Eu; SPILL(); f_280A8B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D18C;
    goto L_283D183;
L_283D183:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_283D189:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_283D18C:
    edi = (uint32_t)(eax);
    goto L_283D192;
L_283D190:
    edi = (uint32_t)(logic32(0, &f));
L_283D192:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_283D1C7;
    goto L_283D196;
L_283D196:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x283D1A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283D1C0;
    goto L_283D1A9;
L_283D1A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284319Cu)); esp -= 4; M32(esp) = 0x283D1BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_283D1C0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283D1C6u; SPILL(); f_282BE3E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283D1C7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283D1CFu; SPILL(); f_282BE3E(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283D1D3:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x283D1E3u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

